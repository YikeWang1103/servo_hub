/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: elec_id_sin.c
 *
 * Code generated for Simulink model 'elec_id_sin'.
 *
 * Model version                  : 2.722
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Mon Jan  6 19:27:22 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. Traceability
 * Validation result: Not run
 */

#include "elec_id_sin.h"
#include "rtwtypes.h"
#include "arm_math.h"
#include <math.h>
#include "zero_crossing_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetelec_id_sin_InstP_ref
#define rtmGetelec_id_sin_InstP_ref(rtm) ((rtm)->elec_id_sin_InstP_ref)
#endif

#ifndef rtmSetelec_id_sin_InstP_ref
#define rtmSetelec_id_sin_InstP_ref(rtm, val) ((rtm)->elec_id_sin_InstP_ref = (val))
#endif

/* System initialize for referenced model: 'elec_id_sin' */
void elec_id_sin_Init(elec_id_sin_DW_f *localDW)
{
    /* InitializeConditions for DiscreteIntegrator: '<S3>/Accumulator' */
    localDW->Accumulator_PrevResetState = 2;

    /* InitializeConditions for Delay: '<S6>/Delay' */
    localDW->Delay_DSTATE_n = true;

    /* SystemInitialize for Triggered SubSystem: '<S3>/Function-Call Subsystem' */
    /* SystemInitialize for MATLAB Function: '<S7>/MATLAB Function' */
    /* '<S13>:1:18' u_tar = single(u_tar_init); */
    localDW->u_tar = 0.01F;

    /* End of SystemInitialize for SubSystem: '<S3>/Function-Call Subsystem' */

    /* Outputs for Atomic SubSystem: '<S1>/Initialize Function' */
    /* StateWriter: '<S2>/State Writer3' incorporates:
     *  Constant: '<S2>/Constant1'
     */
    /* '<S13>:1:24' state = int8(0); */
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
void elec_id_sin(elec_id_sin_RT_MODEL * const elec_id_sin_rt_M, const real32_T
                 rtu_i_abc_now_A[3], int8_T *rty_state_now, real32_T
                 rty_u_abc_V[3], real32_T *rty_u_alpha_V, real32_T
                 *rty_i_alpha_A, elec_id_sin_DW_f *localDW, elec_id_sin_ZCE
                 *localZCE)
{
    elec_id_sin_InstP *elec_id_sin_InstP_arg =
        elec_id_sin_rt_M->elec_id_sin_InstP_ref;
    real32_T rtb_Gain1_idx_0;
    real32_T rtb_a;
    real32_T rtb_b;
    real32_T rtb_c;
    real32_T time;
    boolean_T rtb_Delay_n;
    boolean_T rtb_LogicalConverter;
    boolean_T rtb_RelationalOperator1;
    boolean_T rtb_RelationalOperator2;

    /* Fcn: '<S4>/d' */
    rtb_c = (-0.5F * rtu_i_abc_now_A[1] + rtu_i_abc_now_A[0]) + -0.500000179F *
        rtu_i_abc_now_A[2];

    /* Gain: '<S4>/Gain1' */
    rtb_Gain1_idx_0 = 0.666666687F * rtb_c;

    /* Delay: '<S3>/Delay' */
    rtb_Delay_n = localDW->Delay_DSTATE;

    /* DiscreteIntegrator: '<S3>/Accumulator' incorporates:
     *  Delay: '<S3>/Delay'
     */
    if (localDW->Delay_DSTATE && (localDW->Accumulator_PrevResetState <= 0))
    {
        localDW->timer_s = 0.0F;
    }

    /* DiscreteIntegrator: '<S3>/Accumulator' incorporates:
     *  Constant: '<S3>/Constant'
     */
    time = localDW->timer_s + elec_id_sin_InstP_arg->dt_s;

    /* RelationalOperator: '<S3>/Relational Operator1' incorporates:
     *  Constant: '<S3>/Constant5'
     *  Constant: '<S3>/Constant6'
     *  Sum: '<S3>/Add'
     */
    rtb_RelationalOperator1 = (elec_id_sin_InstP_arg->target_time_s +
        elec_id_sin_InstP_arg->wait_time_s <= time);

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
        if (!localDW->fs_tar_not_empty)
        {
            /* '<S13>:1:21' fs_tar = single(init_fs); */
            localDW->fs_tar = elec_id_sin_InstP_arg->init_fs_Hz;
            localDW->fs_tar_not_empty = true;
        }

        /* '<S13>:1:23' if isempty(state) */
        /* '<S13>:1:27' if init_flag == uint8(0) */
        if (localDW->init_flag_delay == 0)
        {
            /* '<S13>:1:28' u_tar = single(u_tar_init); */
            localDW->u_tar = 0.01F;

            /* '<S13>:1:29' fs_tar = single(init_fs); */
            localDW->fs_tar = elec_id_sin_InstP_arg->init_fs_Hz;

            /* '<S13>:1:30' state = int8(0); */
            localDW->state = 0;

            /* 初始状态为0 空闲状态 */
        }

        /* '<S13>:1:33' init_flag_out = uint8(1); */
        /* 初始化完成 */
        /*  调频 达到设定的电压限制值 尝试调频 */
        /* '<S13>:1:37' if abs(u_max_V - u_tar) <= frq_adjust_u_error */
        if (fabsf(elec_id_sin_InstP_arg->u_max_V - localDW->u_tar) <= 0.1F)
        {
            /* '<S13>:1:39' f = single(0); */
            rtb_c = 0.0F;

            /* '<S13>:1:40' if i_max_A > 0 */
            if (elec_id_sin_InstP_arg->i_max_A > 0.0F)
            {
                /* '<S13>:1:41' f = i_now_A / i_max_A; */
                rtb_c = localDW->i_now_delay / elec_id_sin_InstP_arg->i_max_A;

                /* 电流相差倍数 */
            }

            /* '<S13>:1:44' df = (single(1) - f) * fs_tar * frq_adjust_k; */
            /* '<S13>:1:46' if i_now_A < i_max_A */
            if (localDW->i_now_delay < elec_id_sin_InstP_arg->i_max_A)
            {
                /* '<S13>:1:47' fs_tar = fs_tar - df; */
                localDW->fs_tar -= (1.0F - rtb_c) * localDW->fs_tar * 0.7F;
            }

            /*  搜索频率限制 */
            /* '<S13>:1:51' if fs_tar <= end_fs */
            if (localDW->fs_tar <= elec_id_sin_InstP_arg->end_fs_Hz)
            {
                /* '<S13>:1:52' fs_tar = end_fs; */
                localDW->fs_tar = elec_id_sin_InstP_arg->end_fs_Hz;

                /* '<S13>:1:53' state = int8(-1); */
                localDW->state = -1;

                /* 直接报错 */
            }
        }

        /*  调幅 未达到设定的最大电流 则进行调幅 */
        /* '<S13>:1:58' i_err_A = i_max_A - i_now_A; */
        rtb_c = elec_id_sin_InstP_arg->i_max_A - localDW->i_now_delay;

        /* '<S13>:1:59' k = single(0); */
        rtb_b = 0.0F;

        /* '<S13>:1:60' if i_now_A > 0 */
        if (localDW->i_now_delay > 0.0F)
        {
            /* '<S13>:1:61' k = u_tar / i_now_A; */
            rtb_b = localDW->u_tar / localDW->i_now_delay;
        }

        /* '<S13>:1:64' du = k * i_err_A * amp_adjust_k; */
        /* '<S13>:1:66' u_tar = u_tar + du; */
        localDW->u_tar += rtb_b * rtb_c * 0.7F;

        /* u_tar_V 限制幅值 */
        /* '<S13>:1:69' if u_tar > u_max_V */
        if (localDW->u_tar > elec_id_sin_InstP_arg->u_max_V)
        {
            /* '<S13>:1:70' u_tar = u_max_V; */
            localDW->u_tar = elec_id_sin_InstP_arg->u_max_V;
        }

        /*  激励信号状态判断 */
        /* 任何时刻 超过设定辨识最大电流 i_max_A 的 1.2倍都报错 */
        /* '<S13>:1:76' if i_now_A >= i_max_A*single(1.2) */
        if (localDW->i_now_delay >= elec_id_sin_InstP_arg->i_max_A * 1.2F)
        {
            /* '<S13>:1:77' state = int8(-2); */
            localDW->state = -2;
        }

        /* '<S13>:1:80' switch state */
        switch (localDW->state)
        {
          case -2:
            /* '<S13>:1:81' case -2 */
            /* 辨识过程中过流 */
            /* '<S13>:1:82' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          case -1:
            /* '<S13>:1:83' case -1 */
            /* 搜索错误状态 达到终止搜索频率 1Hz（默认被设置为1Hz），电流依然无法达到设定值 */
            /* '<S13>:1:84' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          case 0:
            /* '<S13>:1:85' case 0 */
            /* 空闲阶段 */
            /* '<S13>:1:86' if abs(i_err_A) > single(i_error_range) */
            if (fabsf(rtb_c) > 0.1F)
            {
                /* '<S13>:1:87' state = int8(1); */
                localDW->state = 1;
            }
            break;

          case 1:
            /* '<S13>:1:89' case 1 */
            /* 信号搜索阶段 */
            /* '<S13>:1:90' if abs(i_err_A) <= single(i_error_range) */
            if (fabsf(rtb_c) <= 0.1F)
            {
                /* '<S13>:1:91' state = int8(2); */
                localDW->state = 2;
            }
            break;

          case 2:
            /* '<S13>:1:93' case 2 */
            /* 信号稳定阶段 执行一次信号激励后结束信号 */
            /* '<S13>:1:94' state = int8(3); */
            localDW->state = 3;
            break;

          case 3:
            /* '<S13>:1:95' case 3 */
            /* 信号结束 一直输出3状态 输出电压为0 */
            /* '<S13>:1:96' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          default:
            /* '<S13>:1:97' otherwise */
            break;
        }

        /* '<S13>:1:101' state_now = state; */
        localDW->state_now = localDW->state;

        /* '<S13>:1:102' u_tar_V = u_tar; */
        localDW->u_tar_V = localDW->u_tar;

        /* '<S13>:1:103' fs_tar_Hz = fs_tar; */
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
     *  Constant: '<S1>/Constant'
     *  Delay: '<S3>/Delay1'
     *  Gain: '<S3>/Gain'
     */
    rtb_RelationalOperator2 = (localDW->i_now_delay <= 1.2F *
        elec_id_sin_InstP_arg->i_max_A);

    /* Switch: '<S3>/Switch2' incorporates:
     *  Constant: '<S3>/Constant10'
     */
    if (rtb_RelationalOperator2)
    {
        rtb_c = localDW->u_tar_V;
    }
    else
    {
        rtb_c = 0.0F;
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
    rtb_c *= arm_cos_f32(6.28318548F * localDW->fs_tar_Hz * time) * (real32_T)
        (elec_id_sin_InstP_arg->target_time_s > time);

    /* Switch: '<S9>/Switch2' incorporates:
     *  Constant: '<S1>/Constant1'
     *  Gain: '<S3>/Gain1'
     *  RelationalOperator: '<S9>/LowerRelop1'
     *  RelationalOperator: '<S9>/UpperRelop'
     *  Switch: '<S9>/Switch'
     */
    if (rtb_c > elec_id_sin_InstP_arg->u_max_V)
    {
        *rty_u_alpha_V = elec_id_sin_InstP_arg->u_max_V;
    }
    else if (rtb_c < -elec_id_sin_InstP_arg->u_max_V)
    {
        /* Switch: '<S9>/Switch' incorporates:
         *  Gain: '<S3>/Gain1'
         */
        *rty_u_alpha_V = -elec_id_sin_InstP_arg->u_max_V;
    }
    else
    {
        *rty_u_alpha_V = rtb_c;
    }

    /* End of Switch: '<S9>/Switch2' */

    /* Fcn: '<S5>/a' */
    rtb_a = *rty_u_alpha_V;

    /* Fcn: '<S5>/b' */
    rtb_b = -0.5F * *rty_u_alpha_V;

    /* Fcn: '<S5>/c' */
    rtb_c = -0.500000179F * *rty_u_alpha_V;

    /* Gain: '<S5>/Gain1' */
    rty_u_abc_V[0] = rtb_a;
    rty_u_abc_V[1] = rtb_b;
    rty_u_abc_V[2] = rtb_c;

    /* Switch: '<S3>/Switch1' incorporates:
     *  Constant: '<S3>/Constant9'
     */
    if (rtb_RelationalOperator2)
    {
        *rty_state_now = localDW->state_now;
    }
    else
    {
        *rty_state_now = -2;
    }

    /* End of Switch: '<S3>/Switch1' */

    /* Switch: '<S14>/Reset' incorporates:
     *  Abs: '<S3>/Abs'
     *  Constant: '<S14>/Initial Condition'
     *  Memory: '<S14>/Memory'
     *  MinMax: '<S8>/MinMax'
     */
    if (rtb_LogicalConverter)
    {
        rtb_c = 0.0F;
    }
    else
    {
        rtb_c = fmaxf(fabsf(rtb_Gain1_idx_0), localDW->Memory_PreviousInput);
    }

    /* End of Switch: '<S14>/Reset' */

    /* SignalConversion generated from: '<Root>/i_alpha_A' */
    *rty_i_alpha_A = rtb_Gain1_idx_0;

    /* Update for Delay: '<S3>/Delay' */
    localDW->Delay_DSTATE = rtb_LogicalConverter;

    /* Update for DiscreteIntegrator: '<S3>/Accumulator' */
    localDW->timer_s = time;
    localDW->Accumulator_PrevResetState = (int8_T)rtb_Delay_n;

    /* Update for Delay: '<S3>/Delay1' */
    localDW->i_now_delay = rtb_c;

    /* Update for Delay: '<S6>/Delay' */
    localDW->Delay_DSTATE_n = rtb_RelationalOperator1;

    /* Update for Memory: '<S14>/Memory' */
    localDW->Memory_PreviousInput = rtb_c;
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
