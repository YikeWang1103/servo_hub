/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: elec_id_sin.c
 *
 * Code generated for Simulink model 'elec_id_sin'.
 *
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. Traceability
 * Validation result: Not run
 */

#include "elec_id_sin.h"
#include "servo_hub_database_type.h"
#include "arm_math.h"
#include <math.h>
#include "rtwtypes.h"
#include "zero_crossing_types.h"

/* System initialize for referenced model: 'elec_id_sin' */
void elec_id_sin_Init(elec_id_sin_DW_f *localDW)
{
    /* InitializeConditions for DiscreteIntegrator: '<S3>/Accumulator' */
    localDW->Accumulator_PrevResetState = 2;

    /* InitializeConditions for Delay: '<S6>/Delay' */
    localDW->Delay_DSTATE_n = true;

    /* SystemInitialize for Triggered SubSystem: '<S3>/Function-Call Subsystem' */
    /* SystemInitialize for MATLAB Function: '<S7>/MATLAB Function' */
    /* '<S14>:1:18' u_tar = single(u_tar_init); */
    localDW->u_tar = 0.01F;

    /* End of SystemInitialize for SubSystem: '<S3>/Function-Call Subsystem' */

    /* Outputs for Atomic SubSystem: '<S1>/Initialize Function' */
    /* StateWriter: '<S2>/State Writer3' incorporates:
     *  Constant: '<S2>/Constant1'
     */
    /* '<S14>:1:24' state = int8(0); */
    localDW->init_flag_delay = 0U;

    /* StateWriter: '<S2>/State Writer1' incorporates:
     *  Constant: '<S2>/Constant2'
     */
    localDW->Delay_DSTATE = false;

    /* StateWriter: '<S2>/State Writer2' incorporates:
     *  Constant: '<S2>/Constant3'
     */
    localDW->i_now_delay = 0.0F;

    /* StateWriter: '<S2>/State Writer4' incorporates:
     *  Constant: '<S2>/Constant4'
     */
    localDW->u_tar_V = 0.01F;

    /* End of Outputs for SubSystem: '<S1>/Initialize Function' */
}

/* Output and update for referenced model: 'elec_id_sin' */
void elec_id_sin(const ElecIdSinInput *rtu_input, const ElecIdSinConfig
                 *rtu_config, ElecIdSinOutput *rty_output, elec_id_sin_DW_f
                 *localDW, elec_id_sin_ZCE *localZCE)
{
    real32_T f;
    real32_T rtb_Gain1_idx_0;
    real32_T time;
    boolean_T rtb_Delay_n;
    boolean_T rtb_LogicalConverter;
    boolean_T rtb_RelationalOperator1;
    boolean_T rtb_RelationalOperator2;

    /* Gain: '<S4>/Gain1' incorporates:
     *  Fcn: '<S4>/d'
     */
    rtb_Gain1_idx_0 = ((-0.5F * rtu_input->i_abc_now_A[1] +
                        rtu_input->i_abc_now_A[0]) + -0.500000179F *
                       rtu_input->i_abc_now_A[2]) * 0.666666687F;

    /* Delay: '<S3>/Delay' */
    rtb_Delay_n = localDW->Delay_DSTATE;

    /* DiscreteIntegrator: '<S3>/Accumulator' incorporates:
     *  Delay: '<S3>/Delay'
     */
    if (localDW->Delay_DSTATE && (localDW->Accumulator_PrevResetState <= 0))
    {
        localDW->timer_s = 0.0F;
    }

    /* DiscreteIntegrator: '<S3>/Accumulator' */
    time = localDW->timer_s + rtu_config->dt_s;

    /* RelationalOperator: '<S3>/Relational Operator1' incorporates:
     *  Sum: '<S3>/Add'
     */
    rtb_RelationalOperator1 = (rtu_config->target_time_s +
        rtu_config->wait_time_s <= time);

    /* Logic: '<S6>/Logical Operator1' incorporates:
     *  Delay: '<S6>/Delay'
     *  Logic: '<S6>/Logical Operator'
     */
    rtb_RelationalOperator2 = (rtb_RelationalOperator1 &&
        (!localDW->Delay_DSTATE_n));

    /* S-Function (sdspboolconv): '<S6>/Logical Converter' */
    rtb_LogicalConverter = rtb_RelationalOperator2;

    /* Outputs for Triggered SubSystem: '<S3>/Function-Call Subsystem' incorporates:
     *  TriggerPort: '<S7>/function'
     */
    if (rtb_RelationalOperator2 && (localZCE->FunctionCallSubsystem_Trig_ZCE !=
            POS_ZCSIG))
    {
        real32_T k;

        /* MATLAB Function: '<S7>/MATLAB Function' incorporates:
         *  Delay: '<S3>/Delay1'
         *  Delay: '<S7>/Delay'
         */
        /*  对信号幅值进行调整，先调幅  再调频 */
        /* MATLAB Function 'elec_id_sin/Subsystem/Function-Call Subsystem/MATLAB Function': '<S14>:1' */
        /*  超参变量定义 */
        /* '<S14>:1:5' u_tar_init = single(0.01); */
        /* 初始激励电压幅值 */
        /* '<S14>:1:6' frq_adjust_u_error = single(0.1); */
        /* 调整频率的电压误差条件 */
        /* '<S14>:1:7' frq_adjust_k = single(0.7); */
        /* 调整频率逼近系数 */
        /* '<S14>:1:8' amp_adjust_k = single(0.7); */
        /* 调整幅值逼近系数 */
        /* '<S14>:1:9' i_error_range = 0.1; */
        /* 用于判断激励信号状态标志位 */
        /*  静态变量定义 */
        /* '<S14>:1:17' if isempty(u_tar) */
        /* '<S14>:1:20' if isempty(fs_tar) */
        if (!localDW->fs_tar_not_empty)
        {
            /* '<S14>:1:21' fs_tar = single(init_fs); */
            localDW->fs_tar = rtu_config->init_fs_Hz;
            localDW->fs_tar_not_empty = true;
        }

        /* '<S14>:1:23' if isempty(state) */
        /* '<S14>:1:27' if init_flag == uint8(0) */
        if (localDW->init_flag_delay == 0)
        {
            /* '<S14>:1:28' u_tar = single(u_tar_init); */
            localDW->u_tar = 0.01F;

            /* '<S14>:1:29' fs_tar = single(init_fs); */
            localDW->fs_tar = rtu_config->init_fs_Hz;

            /* '<S14>:1:30' state = int8(0); */
            localDW->state = 0;

            /* 初始状态为0 空闲状态 */
        }

        /* '<S14>:1:33' init_flag_out = uint8(1); */
        /* 初始化完成 */
        /*  调频 达到设定的电压限制值 尝试调频 */
        /* '<S14>:1:37' if abs(u_max_V - u_tar) <= frq_adjust_u_error */
        if (fabsf(rtu_config->u_max_V - localDW->u_tar) <= 0.1F)
        {
            /* '<S14>:1:39' f = single(0); */
            f = 0.0F;

            /* '<S14>:1:40' if i_max_A > 0 */
            if (rtu_config->i_max_A > 0.0F)
            {
                /* '<S14>:1:41' f = i_now_A / i_max_A; */
                f = localDW->i_now_delay / rtu_config->i_max_A;

                /* 电流相差倍数 */
            }

            /* '<S14>:1:44' df = (single(1) - f) * fs_tar * frq_adjust_k; */
            /* '<S14>:1:46' if i_now_A < i_max_A */
            if (localDW->i_now_delay < rtu_config->i_max_A)
            {
                /* '<S14>:1:47' fs_tar = fs_tar - df; */
                localDW->fs_tar -= (1.0F - f) * localDW->fs_tar * 0.7F;
            }

            /*  搜索频率限制 */
            /* '<S14>:1:51' if fs_tar <= end_fs */
            if (localDW->fs_tar <= rtu_config->end_fs_Hz)
            {
                /* '<S14>:1:52' fs_tar = end_fs; */
                localDW->fs_tar = rtu_config->end_fs_Hz;

                /* '<S14>:1:53' state = int8(-1); */
                localDW->state = -1;

                /* 直接报错 */
            }
        }

        /*  调幅 未达到设定的最大电流 则进行调幅 */
        /* '<S14>:1:58' i_err_A = i_max_A - i_now_A; */
        f = rtu_config->i_max_A - localDW->i_now_delay;

        /* '<S14>:1:59' k = single(0); */
        k = 0.0F;

        /* '<S14>:1:60' if i_now_A > 0 */
        if (localDW->i_now_delay > 0.0F)
        {
            /* '<S14>:1:61' k = u_tar / i_now_A; */
            k = localDW->u_tar / localDW->i_now_delay;
        }

        /* '<S14>:1:64' du = k * i_err_A * amp_adjust_k; */
        /* '<S14>:1:66' u_tar = u_tar + du; */
        localDW->u_tar += k * f * 0.7F;

        /* u_tar_V 限制幅值 */
        /* '<S14>:1:69' if u_tar > u_max_V */
        if (localDW->u_tar > rtu_config->u_max_V)
        {
            /* '<S14>:1:70' u_tar = u_max_V; */
            localDW->u_tar = rtu_config->u_max_V;
        }

        /*  激励信号状态判断 */
        /* 任何时刻 超过设定辨识最大电流 i_max_A 的 1.2倍都报错 */
        /* '<S14>:1:76' if i_now_A >= i_max_A*single(1.2) */
        if (localDW->i_now_delay >= rtu_config->i_max_A * 1.2F)
        {
            /* '<S14>:1:77' state = int8(-2); */
            localDW->state = -2;
        }

        /* '<S14>:1:80' switch state */
        switch (localDW->state)
        {
          case -2:
            /* '<S14>:1:81' case -2 */
            /* 辨识过程中过流 */
            /* '<S14>:1:82' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          case -1:
            /* '<S14>:1:83' case -1 */
            /* 搜索错误状态 达到终止搜索频率 1Hz（默认被设置为1Hz），电流依然无法达到设定值 */
            /* '<S14>:1:84' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          case 0:
            /* '<S14>:1:85' case 0 */
            /* 空闲阶段 */
            /* '<S14>:1:86' if abs(i_err_A) > single(i_error_range) */
            if (fabsf(f) > 0.1F)
            {
                /* '<S14>:1:87' state = int8(1); */
                localDW->state = 1;
            }
            break;

          case 1:
            /* '<S14>:1:89' case 1 */
            /* 信号搜索阶段 */
            /* '<S14>:1:90' if abs(i_err_A) <= single(i_error_range) */
            if (fabsf(f) <= 0.1F)
            {
                /* '<S14>:1:91' state = int8(2); */
                localDW->state = 2;
            }
            break;

          case 2:
            /* '<S14>:1:93' case 2 */
            /* 信号稳定阶段 执行一次信号激励后结束信号 */
            /* '<S14>:1:94' state = int8(3); */
            localDW->state = 3;
            break;

          case 3:
            /* '<S14>:1:95' case 3 */
            /* 信号结束 一直输出3状态 输出电压为0 */
            /* '<S14>:1:96' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          default:
            /* '<S14>:1:97' otherwise */
            break;
        }

        /* '<S14>:1:101' state_now = state; */
        localDW->state_now = localDW->state;

        /* '<S14>:1:102' u_tar_V = u_tar; */
        localDW->u_tar_V = localDW->u_tar;

        /* '<S14>:1:103' fs_tar_Hz = fs_tar; */
        localDW->fs_tar_Hz = localDW->fs_tar;

        /* Update for Delay: '<S7>/Delay' incorporates:
         *  MATLAB Function: '<S7>/MATLAB Function'
         */
        localDW->init_flag_delay = 1U;
    }

    localZCE->FunctionCallSubsystem_Trig_ZCE = rtb_RelationalOperator2;

    /* End of S-Function (sdspboolconv): '<S6>/Logical Converter' */
    /* End of Outputs for SubSystem: '<S3>/Function-Call Subsystem' */

    /* RelationalOperator: '<S3>/Relational Operator2' incorporates:
     *  Delay: '<S3>/Delay1'
     *  Gain: '<S3>/Gain'
     */
    rtb_RelationalOperator2 = (localDW->i_now_delay <= 1.2F *
        rtu_config->i_max_A);

    /* Switch: '<S3>/Switch2' incorporates:
     *  Constant: '<S3>/Constant10'
     */
    if (rtb_RelationalOperator2)
    {
        f = localDW->u_tar_V;
    }
    else
    {
        f = 0.0F;
    }

    /* Product: '<S3>/Product2' incorporates:
     *  Gain: '<S10>/Gain'
     *  Gain: '<S10>/Gain1'
     *  Gain: '<S10>/Gain2'
     *  Gain: '<S3>/Gain2'
     *  Product: '<S10>/Product'
     *  Product: '<S10>/Product1'
     *  Product: '<S10>/Product2'
     *  Product: '<S3>/Product1'
     *  RelationalOperator: '<S3>/Relational Operator'
     *  Sum: '<S10>/Add'
     *  Sum: '<S10>/Sum'
     *  Switch: '<S3>/Switch2'
     *  Trigonometry: '<S10>/Output'
     */
    f *= arm_cos_f32(((2.0F * localDW->fs_tar_Hz - localDW->fs_tar_Hz) *
                      6.28318548F / rtu_config->target_time_s * 0.5F * time +
                      6.28318548F * localDW->fs_tar_Hz) * time) * (real32_T)
        (rtu_config->target_time_s > time);

    /* Switch: '<S9>/Switch2' incorporates:
     *  Gain: '<S3>/Gain1'
     *  RelationalOperator: '<S9>/LowerRelop1'
     *  RelationalOperator: '<S9>/UpperRelop'
     *  Switch: '<S9>/Switch'
     */
    if (f > rtu_config->u_max_V)
    {
        f = rtu_config->u_max_V;
    }
    else if (f < -rtu_config->u_max_V)
    {
        /* Switch: '<S9>/Switch' incorporates:
         *  Gain: '<S3>/Gain1'
         */
        f = -rtu_config->u_max_V;
    }

    /* End of Switch: '<S9>/Switch2' */

    /* Switch: '<S3>/Switch1' incorporates:
     *  Constant: '<S3>/Constant9'
     */
    if (rtb_RelationalOperator2)
    {
        rty_output->state_now = localDW->state_now;
    }
    else
    {
        rty_output->state_now = -2;
    }

    /* End of Switch: '<S3>/Switch1' */

    /* BusCreator: '<S1>/Bus Creator' incorporates:
     *  Fcn: '<S5>/a'
     *  Fcn: '<S5>/b'
     *  Fcn: '<S5>/c'
     */
    rty_output->u_abc_tar_V[0] = f;
    rty_output->u_abc_tar_V[1] = -0.5F * f;
    rty_output->u_abc_tar_V[2] = -0.500000179F * f;
    rty_output->u_alpha_now_V = f;
    rty_output->i_alpha_now_A = rtb_Gain1_idx_0;

    /* Switch: '<S15>/Reset' incorporates:
     *  Abs: '<S3>/Abs'
     *  Constant: '<S15>/Initial Condition'
     *  Memory: '<S15>/Memory'
     *  MinMax: '<S8>/MinMax'
     */
    if (rtb_LogicalConverter)
    {
        f = 0.0F;
    }
    else
    {
        f = fmaxf(fabsf(rtb_Gain1_idx_0), localDW->Memory_PreviousInput);
    }

    /* End of Switch: '<S15>/Reset' */

    /* Update for Delay: '<S3>/Delay1' */
    localDW->i_now_delay = f;

    /* Update for Delay: '<S3>/Delay' */
    localDW->Delay_DSTATE = rtb_LogicalConverter;

    /* Update for DiscreteIntegrator: '<S3>/Accumulator' */
    localDW->timer_s = time;
    localDW->Accumulator_PrevResetState = (int8_T)rtb_Delay_n;

    /* Update for Delay: '<S6>/Delay' */
    localDW->Delay_DSTATE_n = rtb_RelationalOperator1;

    /* Update for Memory: '<S15>/Memory' */
    localDW->Memory_PreviousInput = f;
}

/* Model initialize function */
void elec_id_sin_initialize(elec_id_sin_ZCE *localZCE)
{
    localZCE->FunctionCallSubsystem_Trig_ZCE = POS_ZCSIG;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
