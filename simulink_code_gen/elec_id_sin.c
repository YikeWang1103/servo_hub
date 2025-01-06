/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: elec_id_sin.c
 *
 * Code generated for Simulink model 'elec_id_sin'.
 *
 * Model version                  : 2.716
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Mon Jan  6 09:44:48 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. Traceability
 * Validation result: Not run
 */

#include "elec_id_sin.h"
#include <math.h>
#include "arm_math.h"
#include "rtwtypes.h"
#include "zero_crossing_types.h"

/* instance parameters */
InstP _rt_InstP =
{
    /* Variable: dt_s
     * Referenced by: '<S3>/Constant'
     */
    0.0001F,

    /* Variable: end_fs_Hz
     * Referenced by: '<S3>/Constant8'
     */
    1.0F,

    /* Variable: i_max_A
     * Referenced by: '<S1>/Constant'
     */
    3.0F,

    /* Variable: init_fs_Hz
     * Referenced by: '<S3>/Constant7'
     */
    500.0F,

    /* Variable: target_time_s
     * Referenced by:
     *   '<S3>/Constant2'
     *   '<S3>/Constant5'
     */
    0.4F,

    /* Variable: u_max_V
     * Referenced by: '<S1>/Constant1'
     */
    12.0F,

    /* Variable: wait_time_s
     * Referenced by: '<S3>/Constant6'
     */
    0.2F
};

/* Block signals and states (default storage) */
DW _rt_DW;

/* Previous zero-crossings (trigger) states */
PrevZCX _rt_PrevZCX;

/* External inputs (root inport signals with default storage) */
ExtU _rt_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY _rt_Y;

/* Real-time model */
static RT_MODEL _rt_M_;
RT_MODEL *const _rt_M = &_rt_M_;

/* Model step function for TID0 */
void elec_id_sin_step0(void)           /* Sample time: [1.0E-5s, 0.0s] */
{
    /* (no output/update code required) */
}

/* Model step function for TID1 */
void elec_id_sin_step1(void)           /* Sample time: [0.0001s, 0.0s] */
{
    real32_T f;
    real32_T k;
    real32_T rtb_Gain1_idx_0;
    real32_T rtb_Reset;
    real32_T time;
    boolean_T rtb_Delay_n;
    boolean_T rtb_RelationalOperator1;
    boolean_T rtb_RelationalOperator2;

    /* Outputs for Atomic SubSystem: '<Root>/elec_id_sin' */
    /* Gain: '<S4>/Gain1' incorporates:
     *  Fcn: '<S4>/d'
     *  Inport: '<Root>/i_abc_now_A'
     */
    rtb_Gain1_idx_0 = ((-0.5F * _rt_U.i_abc_now_A[1] + _rt_U.i_abc_now_A[0]) +
                       -0.500000179F * _rt_U.i_abc_now_A[2]) * 0.666666687F;

    /* Delay: '<S3>/Delay' */
    rtb_Delay_n = _rt_DW.Delay_DSTATE;

    /* DiscreteIntegrator: '<S3>/Accumulator' incorporates:
     *  Delay: '<S3>/Delay'
     */
    if (_rt_DW.Delay_DSTATE && (_rt_DW.Accumulator_PrevResetState <= 0))
    {
        _rt_DW.timer_s = 0.0F;
    }

    /* DiscreteIntegrator: '<S3>/Accumulator' incorporates:
     *  Constant: '<S3>/Constant'
     */
    time = _rt_DW.timer_s + _rt_InstP.dt_s;

    /* RelationalOperator: '<S3>/Relational Operator1' incorporates:
     *  Constant: '<S3>/Constant5'
     *  Constant: '<S3>/Constant6'
     *  Sum: '<S3>/Add'
     */
    rtb_RelationalOperator1 = (_rt_InstP.target_time_s + _rt_InstP.wait_time_s <=
        time);

    /* Logic: '<S6>/Logical Operator1' incorporates:
     *  Delay: '<S6>/Delay'
     *  Logic: '<S6>/Logical Operator'
     */
    rtb_RelationalOperator2 = (rtb_RelationalOperator1 &&
        (!_rt_DW.Delay_DSTATE_n));

    /* Update for Delay: '<S3>/Delay' incorporates:
     *  S-Function (sdspboolconv): '<S6>/Logical Converter'
     */
    _rt_DW.Delay_DSTATE = rtb_RelationalOperator2;

    /* Switch: '<S14>/Reset' incorporates:
     *  Abs: '<S3>/Abs'
     *  Constant: '<S14>/Initial Condition'
     *  Memory: '<S14>/Memory'
     *  MinMax: '<S8>/MinMax'
     *  S-Function (sdspboolconv): '<S6>/Logical Converter'
     */
    if (rtb_RelationalOperator2)
    {
        rtb_Reset = 0.0F;
    }
    else
    {
        rtb_Reset = fmaxf(fabsf(rtb_Gain1_idx_0), _rt_DW.Memory_PreviousInput);
    }

    /* End of Switch: '<S14>/Reset' */

    /* Outputs for Triggered SubSystem: '<S3>/Function-Call Subsystem' incorporates:
     *  TriggerPort: '<S7>/function'
     */
    /* S-Function (sdspboolconv): '<S6>/Logical Converter' */
    if (rtb_RelationalOperator2 && (_rt_PrevZCX.FunctionCallSubsystem_Trig_ZCE
            != POS_ZCSIG))
    {
        /* MATLAB Function: '<S7>/MATLAB Function' incorporates:
         *  Constant: '<S1>/Constant'
         *  Constant: '<S1>/Constant1'
         *  Constant: '<S3>/Constant7'
         *  Constant: '<S3>/Constant8'
         *  Delay: '<S3>/Delay1'
         *  Delay: '<S7>/Delay'
         */
        /*  对信号幅值进行调整，先调幅  再调频 */
        /* MATLAB Function 'elec_id_sin/Subsystem/Function-Call Subsystem/MATLAB Function': '<S13>:1' */
        /*  超参变量定义 */
        /* '<S13>:1:5' u_tar_init = single(0.01); */
        /* 初始激励电压幅值 */
        /* '<S13>:1:6' frq_adjust_u_error = single(0.1); */
        /* 调整频率的电压误差条件 */
        /* '<S13>:1:7' frq_adjust_k = single(0.7); */
        /* 调整频率逼近系数 */
        /* '<S13>:1:8' amp_adjust_k = single(0.7); */
        /* 调整幅值逼近系数 */
        /* '<S13>:1:9' i_error_range = 0.1; */
        /* 用于判断激励信号状态标志位 */
        /*  静态变量定义 */
        /* '<S13>:1:17' if isempty(u_tar) */
        /* '<S13>:1:20' if isempty(fs_tar) */
        if (!_rt_DW.fs_tar_not_empty)
        {
            /* '<S13>:1:21' fs_tar = single(init_fs); */
            _rt_DW.fs_tar = _rt_InstP.init_fs_Hz;
            _rt_DW.fs_tar_not_empty = true;
        }

        /* '<S13>:1:23' if isempty(state) */
        /* '<S13>:1:27' if init_flag == uint8(0) */
        if (_rt_DW.init_flag_delay == 0)
        {
            /* '<S13>:1:28' u_tar = single(u_tar_init); */
            _rt_DW.u_tar = 0.01F;

            /* '<S13>:1:29' fs_tar = single(init_fs); */
            _rt_DW.fs_tar = _rt_InstP.init_fs_Hz;

            /* '<S13>:1:30' state = int8(0); */
            _rt_DW.state = 0;

            /* 初始状态为0 空闲状态 */
        }

        /* '<S13>:1:33' init_flag_out = uint8(1); */
        /* 初始化完成 */
        /*  调频 达到设定的电压限制值 尝试调频 */
        /* '<S13>:1:37' if abs(u_max_V - u_tar) <= frq_adjust_u_error */
        if (fabsf(_rt_InstP.u_max_V - _rt_DW.u_tar) <= 0.1F)
        {
            /* '<S13>:1:39' f = single(0); */
            f = 0.0F;

            /* '<S13>:1:40' if i_max_A > 0 */
            if (_rt_InstP.i_max_A > 0.0F)
            {
                /* '<S13>:1:41' f = i_now_A / i_max_A; */
                f = _rt_DW.i_now_delay / _rt_InstP.i_max_A;

                /* 电流相差倍数 */
            }

            /* '<S13>:1:44' df = (single(1) - f) * fs_tar * frq_adjust_k; */
            /* '<S13>:1:46' if i_now_A < i_max_A */
            if (_rt_DW.i_now_delay < _rt_InstP.i_max_A)
            {
                /* '<S13>:1:47' fs_tar = fs_tar - df; */
                _rt_DW.fs_tar -= (1.0F - f) * _rt_DW.fs_tar * 0.7F;
            }

            /*  搜索频率限制 */
            /* '<S13>:1:51' if fs_tar <= end_fs */
            if (_rt_DW.fs_tar <= _rt_InstP.end_fs_Hz)
            {
                /* '<S13>:1:52' fs_tar = end_fs; */
                _rt_DW.fs_tar = _rt_InstP.end_fs_Hz;

                /* '<S13>:1:53' state = int8(-1); */
                _rt_DW.state = -1;

                /* 直接报错 */
            }
        }

        /*  调幅 未达到设定的最大电流 则进行调幅 */
        /* '<S13>:1:58' i_err_A = i_max_A - i_now_A; */
        f = _rt_InstP.i_max_A - _rt_DW.i_now_delay;

        /* '<S13>:1:59' k = single(0); */
        k = 0.0F;

        /* '<S13>:1:60' if i_now_A > 0 */
        if (_rt_DW.i_now_delay > 0.0F)
        {
            /* '<S13>:1:61' k = u_tar / i_now_A; */
            k = _rt_DW.u_tar / _rt_DW.i_now_delay;
        }

        /* '<S13>:1:64' du = k * i_err_A * amp_adjust_k; */
        /* '<S13>:1:66' u_tar = u_tar + du; */
        _rt_DW.u_tar += k * f * 0.7F;

        /* u_tar_V 限制幅值 */
        /* '<S13>:1:69' if u_tar > u_max_V */
        if (_rt_DW.u_tar > _rt_InstP.u_max_V)
        {
            /* '<S13>:1:70' u_tar = u_max_V; */
            _rt_DW.u_tar = _rt_InstP.u_max_V;
        }

        /*  激励信号状态判断 */
        /* 任何时刻 超过设定辨识最大电流 i_max_A 的 1.2倍都报错 */
        /* '<S13>:1:76' if i_now_A >= i_max_A*single(1.2) */
        if (_rt_DW.i_now_delay >= _rt_InstP.i_max_A * 1.2F)
        {
            /* '<S13>:1:77' state = int8(-2); */
            _rt_DW.state = -2;
        }

        /* '<S13>:1:80' switch state */
        switch (_rt_DW.state)
        {
          case -2:
            /* '<S13>:1:81' case -2 */
            /* 辨识过程中过流 */
            /* '<S13>:1:82' u_tar = single(0); */
            _rt_DW.u_tar = 0.0F;
            break;

          case -1:
            /* '<S13>:1:83' case -1 */
            /* 搜索错误状态 达到终止搜索频率 1Hz（默认被设置为1Hz），电流依然无法达到设定值 */
            /* '<S13>:1:84' u_tar = single(0); */
            _rt_DW.u_tar = 0.0F;
            break;

          case 0:
            /* '<S13>:1:85' case 0 */
            /* 空闲阶段 */
            /* '<S13>:1:86' if abs(i_err_A) > single(i_error_range) */
            if (fabsf(f) > 0.1F)
            {
                /* '<S13>:1:87' state = int8(1); */
                _rt_DW.state = 1;
            }
            break;

          case 1:
            /* '<S13>:1:89' case 1 */
            /* 信号搜索阶段 */
            /* '<S13>:1:90' if abs(i_err_A) <= single(i_error_range) */
            if (fabsf(f) <= 0.1F)
            {
                /* '<S13>:1:91' state = int8(2); */
                _rt_DW.state = 2;
            }
            break;

          case 2:
            /* '<S13>:1:93' case 2 */
            /* 信号稳定阶段 执行一次信号激励后结束信号 */
            /* '<S13>:1:94' state = int8(3); */
            _rt_DW.state = 3;
            break;

          case 3:
            /* '<S13>:1:95' case 3 */
            /* 信号结束 一直输出3状态 输出电压为0 */
            /* '<S13>:1:96' u_tar = single(0); */
            _rt_DW.u_tar = 0.0F;
            break;

          default:
            /* '<S13>:1:97' otherwise */
            break;
        }

        /* '<S13>:1:101' state_now = state; */
        _rt_DW.state_now = _rt_DW.state;

        /* '<S13>:1:102' u_tar_V = u_tar; */
        _rt_DW.u_tar_V = _rt_DW.u_tar;

        /* '<S13>:1:103' fs_tar_Hz = fs_tar; */
        _rt_DW.fs_tar_Hz = _rt_DW.fs_tar;

        /* Update for Delay: '<S7>/Delay' incorporates:
         *  MATLAB Function: '<S7>/MATLAB Function'
         */
        _rt_DW.init_flag_delay = 1U;
    }

    _rt_PrevZCX.FunctionCallSubsystem_Trig_ZCE = rtb_RelationalOperator2;

    /* End of Outputs for SubSystem: '<S3>/Function-Call Subsystem' */

    /* RelationalOperator: '<S3>/Relational Operator2' incorporates:
     *  Constant: '<S1>/Constant'
     *  Delay: '<S3>/Delay1'
     *  Gain: '<S3>/Gain'
     */
    rtb_RelationalOperator2 = (_rt_DW.i_now_delay <= 1.2F * _rt_InstP.i_max_A);

    /* Switch: '<S3>/Switch2' incorporates:
     *  Constant: '<S3>/Constant10'
     */
    if (rtb_RelationalOperator2)
    {
        f = _rt_DW.u_tar_V;
    }
    else
    {
        f = 0.0F;
    }

    /* Product: '<S3>/Product2' incorporates:
     *  Constant: '<S3>/Constant1'
     *  Constant: '<S3>/Constant2'
     *  Product: '<S3>/Product'
     *  Product: '<S3>/Product1'
     *  Product: '<S3>/Product3'
     *  RelationalOperator: '<S3>/Relational Operator'
     *  Switch: '<S3>/Switch2'
     *  Trigonometry: '<S3>/Output'
     */
    f *= arm_cos_f32(6.28318548F * _rt_DW.fs_tar_Hz * time) * (real32_T)
        (_rt_InstP.target_time_s > time);

    /* Switch: '<S9>/Switch2' incorporates:
     *  Constant: '<S1>/Constant1'
     *  Gain: '<S3>/Gain1'
     *  RelationalOperator: '<S9>/LowerRelop1'
     *  RelationalOperator: '<S9>/UpperRelop'
     *  Switch: '<S9>/Switch'
     */
    if (f > _rt_InstP.u_max_V)
    {
        f = _rt_InstP.u_max_V;
    }
    else if (f < -_rt_InstP.u_max_V)
    {
        /* Switch: '<S9>/Switch' incorporates:
         *  Gain: '<S3>/Gain1'
         */
        f = -_rt_InstP.u_max_V;
    }

    /* End of Switch: '<S9>/Switch2' */

    /* Update for Memory: '<S14>/Memory' */
    _rt_DW.Memory_PreviousInput = rtb_Reset;

    /* Update for DiscreteIntegrator: '<S3>/Accumulator' */
    _rt_DW.timer_s = time;
    _rt_DW.Accumulator_PrevResetState = (int8_T)rtb_Delay_n;

    /* Update for Delay: '<S6>/Delay' */
    _rt_DW.Delay_DSTATE_n = rtb_RelationalOperator1;

    /* Update for Delay: '<S3>/Delay1' */
    _rt_DW.i_now_delay = rtb_Reset;

    /* Outport: '<Root>/u_abc_V' incorporates:
     *  Fcn: '<S5>/a'
     *  Fcn: '<S5>/b'
     *  Fcn: '<S5>/c'
     */
    _rt_Y.u_abc_V[0] = f;
    _rt_Y.u_abc_V[1] = -0.5F * f;
    _rt_Y.u_abc_V[2] = -0.500000179F * f;

    /* Switch: '<S3>/Switch1' */
    if (rtb_RelationalOperator2)
    {
        /* Outport: '<Root>/state_now' */
        _rt_Y.state_now = _rt_DW.state_now;
    }
    else
    {
        /* Outport: '<Root>/state_now' incorporates:
         *  Constant: '<S3>/Constant9'
         */
        _rt_Y.state_now = -2;
    }

    /* End of Switch: '<S3>/Switch1' */
    /* End of Outputs for SubSystem: '<Root>/elec_id_sin' */

    /* Outport: '<Root>/u_alpha_V' */
    _rt_Y.u_alpha_V = f;

    /* Outport: '<Root>/i_alpha_A' */
    _rt_Y.i_alpha_A = rtb_Gain1_idx_0;
}

/* Model initialize function */
void elec_id_sin_initialize(void)
{
    /* Registration code */

    /* Set task counter limit used by the static main program */
    (_rt_M)->Timing.TaskCounters.cLimit[0] = 1;
    (_rt_M)->Timing.TaskCounters.cLimit[1] = 10;
    _rt_PrevZCX.FunctionCallSubsystem_Trig_ZCE = POS_ZCSIG;

    /* SystemInitialize for Atomic SubSystem: '<Root>/elec_id_sin' */
    /* InitializeConditions for DiscreteIntegrator: '<S3>/Accumulator' */
    _rt_DW.Accumulator_PrevResetState = 2;

    /* InitializeConditions for Delay: '<S6>/Delay' */
    _rt_DW.Delay_DSTATE_n = true;

    /* SystemInitialize for Triggered SubSystem: '<S3>/Function-Call Subsystem' */
    /* SystemInitialize for MATLAB Function: '<S7>/MATLAB Function' */
    /* '<S13>:1:18' u_tar = single(u_tar_init); */
    _rt_DW.u_tar = 0.01F;

    /* End of SystemInitialize for SubSystem: '<S3>/Function-Call Subsystem' */

    /* Outputs for Atomic SubSystem: '<S1>/Initialize Function' */
    /* StateWriter: '<S2>/State Writer3' incorporates:
     *  Constant: '<S2>/Constant1'
     */
    /* '<S13>:1:24' state = int8(0); */
    _rt_DW.init_flag_delay = 0U;

    /* StateWriter: '<S2>/State Writer1' incorporates:
     *  Constant: '<S2>/Constant2'
     */
    _rt_DW.Delay_DSTATE = false;

    /* StateWriter: '<S2>/State Writer2' incorporates:
     *  Constant: '<S2>/Constant3'
     */
    _rt_DW.i_now_delay = 0.0F;

    /* StateWriter: '<S2>/State Writer4' incorporates:
     *  Constant: '<S2>/Constant4'
     */
    _rt_DW.u_tar_V = 0.01F;

    /* End of Outputs for SubSystem: '<S1>/Initialize Function' */
    /* End of SystemInitialize for SubSystem: '<Root>/elec_id_sin' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
