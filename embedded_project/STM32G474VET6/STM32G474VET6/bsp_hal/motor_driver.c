#include "motor_driver.h"
#include "pmsm_pid_ctl.h"
#include "arm_math.h"

//转换因子用户根据硬件定义
#define CURRENT_SAMP_ADC_K (0.0067138671875F)   // 电流采样 ADC 转化系数  12bit ADC 采样电阻  0.02Ω  放大系数 6倍   3.3/4096/(6*0.02)
#define pwm_FRQ (20000)     //PWM 频率 20KHz
#define PWM_ARR_HALF (2125) //PWM 占空比 50%  4250/2
#define PWM_K (177.0833f)   //PWM 占空比 和 实际电压转化系数  母线电压  24V  对应  PWM 占空比 4250  PWM_K = 4250 /  24V 

uint32_t kCurrentSampAdcMean[3] = {1495, 1495, 1495};  //ADC中心偏移值  可调可校准  在 PWM 使能状态 相间电压实际都为0V时候，校准该值
uint32_t kEncoderRes = 4000;  //编码器分辨率 一圈多少脉冲
float kEncoderResInv = 2.5000e-04f;  //编码器分辨率倒数
float kMotorPn = 4.0f;  //电机极对数

typedef struct 
{
    float vbus;                 //母线电压 V
    float iabc_now_A[3];        //三相实际电流 A
    float uabc_tar_V[3];        //三相目标电压 V 补偿之前
    float uabc_tar_com_V[3];    //死区补偿后的电压 V
    uint32_t encoder_cnt;       //编码器计数值 pulse
    int64_t encoder_sum;        //编码器累计值 pulse
    uint32_t hall_state;        //霍尔状态  0~7
    float elec_angle_bias;      // 电角度偏移值 0~2pi
    uint8_t elec_angle_bias_cal;  //电角度偏移值校准标志位 0未校准  1校准完成
}MotorDriver;

MotorDriver kMotorDriver;

//用户接口注册函数接口
//初始化
void MotorDriverInit(void)
{
    kMotorDriver.elec_angle_bias_cal = 0;  //校准完成 为 1
    kMotorDriver.elec_angle_bias = 0.0f;    
    pmsm_pid_ctl_initialize();
    _rt_U.i_noise_A = 0.0134f; //实测得到   
    _rt_U.comp_du_V = 0.08f;   //实测得到  
    _rt_InstP.enc_line = kEncoderRes;
    _rt_InstP.pmsm_pid_ctl_rt_speed_obs.enc_line_inv_p_n = 1.0f / (float)kEncoderRes;
    
}

//母线电压更新
void MotorDriverVbusUpdata(void)
{
     kMotorDriver.vbus = 24.0f;
}
//三相电流更新
void MotorDriverIabcUpdata(void)
{
    kMotorDriver.iabc_now_A[0] = (float)(int32_t)(hadc1.Instance->JDR1 - kCurrentSampAdcMean[0]) * CURRENT_SAMP_ADC_K;
    kMotorDriver.iabc_now_A[1] = (float)(int32_t)(hadc2.Instance->JDR1 - kCurrentSampAdcMean[1]) * CURRENT_SAMP_ADC_K;
    kMotorDriver.iabc_now_A[2] = - kMotorDriver.iabc_now_A[0] - kMotorDriver.iabc_now_A[1];
}
//编码器更新
void MotorDriverEncoderUpdata(void)
{
    kMotorDriver.encoder_cnt = htim3.Instance->CNT;
    
    //kMotorDriver.encoder_sum = 0;  TODO 计算编码器累计值
}
//霍尔状态更新
void MotorDriverHallStateUpdata(void)
{
    //hall_state   TODO
}

//三相电压输出
void MotorDriverUabcOutput(void)
{
		uint32_t uabc_tar[3] = {0};

        for (uint8_t i = 0; i < 3; i++)
        {
            uabc_tar[i] = kMotorDriver.uabc_tar_com_V[i] * PWM_K + PWM_ARR_HALF;
            if (uabc_tar[i] > htim1.Instance->ARR)
            {
                uabc_tar[i] = htim1.Instance->ARR;
            }
        }

		htim1.Instance->CCR1 = uabc_tar[0];   //更新目标电压
		htim1.Instance->CCR2 = uabc_tar[1];
		htim1.Instance->CCR3 = uabc_tar[2]; 

}

//中断处理函数
//电流环中断处理函数  ADC注入采集完成中断回调函数
void HAL_ADCEx_InjectedConvCpltCallback(ADC_HandleTypeDef *hadc)
{
    volatile static uint8_t adc1_jeoc_flag = 0;
    volatile static uint8_t adc2_jeoc_flag = 0;
    static uint32_t elec_angle_bias_cal_cnt = 0;
    static uint32_t speed_ctl_div = 0;

    if(hadc->Instance == ADC1) 
    {
         adc1_jeoc_flag++;
    }

    if(hadc->Instance == ADC2) 
    {
         adc2_jeoc_flag++;
    }
	
	if (adc1_jeoc_flag >= 1  && adc2_jeoc_flag >= 1)
    {
        if (adc1_jeoc_flag >= 2 || adc2_jeoc_flag >= 2)
        {
            /* code */ //中断执行错误
            __NOP();
            __NOP();
            __NOP();
        }
        
        adc1_jeoc_flag = 0;
        adc2_jeoc_flag = 0;

        MotorDriverVbusUpdata();
        MotorDriverIabcUpdata();
    	MotorDriverEncoderUpdata();
						
        //FOC step
		//input
		_rt_U.iabc_now_A[0] = kMotorDriver.iabc_now_A[0];
        _rt_U.iabc_now_A[1] = kMotorDriver.iabc_now_A[1];
        _rt_U.iabc_now_A[2] = kMotorDriver.iabc_now_A[2];
        _rt_U.enc_counts_now = kMotorDriver.encoder_cnt;

        _rt_U.dc_bus_now_V = kMotorDriver.vbus;
            
        
        if (kMotorDriver.elec_angle_bias_cal == 0)
        {
            _rt_U.id_tar_A = 3.0f;
            _rt_U.elec_theta_rad = 0.0f;  
            _rt_InstP.iq_max = 0.0f;
              //持续2s
            if (elec_angle_bias_cal_cnt++ >= 40000)
            {
                  //计算电角度偏移值
                kMotorDriver.elec_angle_bias = (float)(kMotorDriver.encoder_cnt) * kEncoderResInv * kMotorPn * 2.0f * PI;
  				_rt_U.id_tar_A = 0.0f;
                kMotorDriver.elec_angle_bias_cal = 1; //校准完成
            }
        }
        else
        {
            _rt_InstP.iq_max = 6.0f;  //恢复速度环输出限制
            _rt_U.elec_theta_rad = ((float)(kMotorDriver.encoder_cnt) * kEncoderResInv * kMotorPn * 2.0f * PI - kMotorDriver.elec_angle_bias);  // 1/4000*4
        }


        if (speed_ctl_div++ >= 1)
        {
            speed_ctl_div = 0;
            pmsm_pid_ctl_step2();  //位置速度环运行步骤
        } 

		pmsm_pid_ctl_step1();  //电流环运行步骤
		

		//output
        kMotorDriver.uabc_tar_com_V[0] = _rt_Y.uabc_tar_comp_V[0];
		kMotorDriver.uabc_tar_com_V[1] = _rt_Y.uabc_tar_comp_V[1];
        kMotorDriver.uabc_tar_com_V[2] = _rt_Y.uabc_tar_comp_V[2];
        MotorDriverUabcOutput();
    }  
}