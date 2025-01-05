/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: elec_id_sin.c
 *
 * Code generated for Simulink model 'elec_id_sin'.
 *
 * Model version                  : 2.703
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Sun Jan  5 16:32:01 2025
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
    /* SystemInitialize for Atomic SubSystem: '<Root>/elec_id_sin' */
    /* InitializeConditions for DiscreteIntegrator: '<S3>/Accumulator' */
    localDW->Accumulator_PrevResetState = 2;

    /* InitializeConditions for Delay: '<S4>/Delay' */
    localDW->Delay_DSTATE_n = true;

    /* SystemInitialize for Triggered SubSystem: '<S3>/Function-Call Subsystem' */
    /* SystemInitialize for MATLAB Function: '<S5>/MATLAB Function' */
    /* '<S11>:1:18' u_tar = single(u_tar_init); */
    localDW->u_tar = 0.01F;

    /* End of SystemInitialize for SubSystem: '<S3>/Function-Call Subsystem' */

    /* Outputs for Atomic SubSystem: '<S1>/Initialize Function' */
    /* StateWriter: '<S2>/State Writer3' incorporates:
     *  Constant: '<S2>/Constant1'
     */
    /* '<S11>:1:24' state = int8(0); */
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
    /* End of SystemInitialize for SubSystem: '<Root>/elec_id_sin' */
}

/* Output and update for referenced model: 'elec_id_sin' */
void elec_id_sinTID0(void)
{
}

/* Output and update for referenced model: 'elec_id_sin' */
void elec_id_sinTID1(elec_id_sin_RT_MODEL * const elec_id_sin_rt_M, const
                     real32_T *rtu_current_now_A, real32_T *rty_target_voltage_V,
                     int8_T *rty_state_now, elec_id_sin_DW_f *localDW,
                     elec_id_sin_ZCE *localZCE)
{
    elec_id_sin_InstP *elec_id_sin_InstP_arg =
        elec_id_sin_rt_M->elec_id_sin_InstP_ref;
    real32_T f;
    real32_T k;
    real32_T time;
    boolean_T rtb_Delay_n;
    boolean_T rtb_LogicalOperator1;
    boolean_T rtb_RelationalOperator1;
    boolean_T rtb_RelationalOperator2;

    /* Outputs for Atomic SubSystem: '<Root>/elec_id_sin' */
    /* RelationalOperator: '<S3>/Relational Operator2' incorporates:
     *  Constant: '<S1>/Constant'
     *  Delay: '<S3>/Delay1'
     *  Gain: '<S3>/Gain'
     */
    rtb_RelationalOperator2 = (localDW->i_now_delay <= 1.2F *
        elec_id_sin_InstP_arg->i_max_A);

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

    /* Logic: '<S4>/Logical Operator1' incorporates:
     *  Delay: '<S4>/Delay'
     *  Logic: '<S4>/Logical Operator'
     */
    rtb_LogicalOperator1 = (rtb_RelationalOperator1 && (!localDW->Delay_DSTATE_n));

    /* Outputs for Triggered SubSystem: '<S3>/Function-Call Subsystem' incorporates:
     *  TriggerPort: '<S5>/function'
     */
    /* S-Function (sdspboolconv): '<S4>/Logical Converter' */
    if (rtb_LogicalOperator1 && (localZCE->FunctionCallSubsystem_Trig_ZCE !=
            POS_ZCSIG))
    {
        /* MATLAB Function: '<S5>/MATLAB Function' incorporates:
         *  Constant: '<S1>/Constant'
         *  Constant: '<S1>/Constant1'
         *  Constant: '<S3>/Constant7'
         *  Constant: '<S3>/Constant8'
         *  Delay: '<S3>/Delay1'
         *  Delay: '<S5>/Delay'
         */
        /*  对信号幅值进行调整，先调幅  再调频 */
        /* MATLAB Function 'elec_id_sin/Subsystem/Function-Call Subsystem/MATLAB Function': '<S11>:1' */
        /*  超参变量定义 */
        /* '<S11>:1:5' u_tar_init = single(0.01); */
        /* 初始激励电压幅值 */
        /* '<S11>:1:6' frq_adjust_u_error = single(0.1); */
        /* 调整频率的电压误差条件 */
        /* '<S11>:1:7' frq_adjust_k = single(0.7); */
        /* 调整频率逼近系数 */
        /* '<S11>:1:8' amp_adjust_k = single(0.7); */
        /* 调整幅值逼近系数 */
        /* '<S11>:1:9' i_error_range = 0.1; */
        /* 用于判断激励信号状态标志位 */
        /*  静态变量定义 */
        /* '<S11>:1:17' if isempty(u_tar) */
        /* '<S11>:1:20' if isempty(fs_tar) */
        if (!localDW->fs_tar_not_empty)
        {
            /* '<S11>:1:21' fs_tar = single(init_fs); */
            localDW->fs_tar = elec_id_sin_InstP_arg->init_fs_Hz;
            localDW->fs_tar_not_empty = true;
        }

        /* '<S11>:1:23' if isempty(state) */
        /* '<S11>:1:27' if init_flag == uint8(0) */
        if (localDW->init_flag_delay == 0)
        {
            /* '<S11>:1:28' u_tar = single(u_tar_init); */
            localDW->u_tar = 0.01F;

            /* '<S11>:1:29' fs_tar = single(init_fs); */
            localDW->fs_tar = elec_id_sin_InstP_arg->init_fs_Hz;

            /* '<S11>:1:30' state = int8(0); */
            localDW->state = 0;

            /* 初始状态为0 空闲状态 */
        }

        /* '<S11>:1:33' init_flag_out = uint8(1); */
        /* 初始化完成 */
        /*  调频 达到设定的电压限制值 尝试调频 */
        /* '<S11>:1:37' if abs(u_max_V - u_tar) <= frq_adjust_u_error */
        if (fabsf(elec_id_sin_InstP_arg->u_max_V - localDW->u_tar) <= 0.1F)
        {
            /* '<S11>:1:39' f = single(0); */
            f = 0.0F;

            /* '<S11>:1:40' if i_max_A > 0 */
            if (elec_id_sin_InstP_arg->i_max_A > 0.0F)
            {
                /* '<S11>:1:41' f = i_now_A / i_max_A; */
                f = localDW->i_now_delay / elec_id_sin_InstP_arg->i_max_A;

                /* 电流相差倍数 */
            }

            /* '<S11>:1:44' df = (single(1) - f) * fs_tar * frq_adjust_k; */
            /* '<S11>:1:46' if i_now_A < i_max_A */
            if (localDW->i_now_delay < elec_id_sin_InstP_arg->i_max_A)
            {
                /* '<S11>:1:47' fs_tar = fs_tar - df; */
                localDW->fs_tar -= (1.0F - f) * localDW->fs_tar * 0.7F;
            }

            /*  搜索频率限制 */
            /* '<S11>:1:51' if fs_tar <= end_fs */
            if (localDW->fs_tar <= elec_id_sin_InstP_arg->end_fs_Hz)
            {
                /* '<S11>:1:52' fs_tar = end_fs; */
                localDW->fs_tar = elec_id_sin_InstP_arg->end_fs_Hz;

                /* '<S11>:1:53' state = int8(-1); */
                localDW->state = -1;

                /* 直接报错 */
            }
        }

        /*  调幅 未达到设定的最大电流 则进行调幅 */
        /* '<S11>:1:58' i_err_A = i_max_A - i_now_A; */
        f = elec_id_sin_InstP_arg->i_max_A - localDW->i_now_delay;

        /* '<S11>:1:59' k = single(0); */
        k = 0.0F;

        /* '<S11>:1:60' if i_now_A > 0 */
        if (localDW->i_now_delay > 0.0F)
        {
            /* '<S11>:1:61' k = u_tar / i_now_A; */
            k = localDW->u_tar / localDW->i_now_delay;
        }

        /* '<S11>:1:64' du = k * i_err_A * amp_adjust_k; */
        /* '<S11>:1:66' u_tar = u_tar + du; */
        localDW->u_tar += k * f * 0.7F;

        /* u_tar_V 限制幅值 */
        /* '<S11>:1:69' if u_tar > u_max_V */
        if (localDW->u_tar > elec_id_sin_InstP_arg->u_max_V)
        {
            /* '<S11>:1:70' u_tar = u_max_V; */
            localDW->u_tar = elec_id_sin_InstP_arg->u_max_V;
        }

        /*  激励信号状态判断 */
        /* 任何时刻 超过设定辨识最大电流 i_max_A 的 1.2倍都报错 */
        /* '<S11>:1:76' if i_now_A >= i_max_A*single(1.2) */
        if (localDW->i_now_delay >= elec_id_sin_InstP_arg->i_max_A * 1.2F)
        {
            /* '<S11>:1:77' state = int8(-2); */
            localDW->state = -2;
        }

        /* '<S11>:1:80' switch state */
        switch (localDW->state)
        {
          case -2:
            /* '<S11>:1:81' case -2 */
            /* 辨识过程中过流 */
            /* '<S11>:1:82' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          case -1:
            /* '<S11>:1:83' case -1 */
            /* 搜索错误状态 达到终止搜索频率 1Hz（默认被设置为1Hz），电流依然无法达到设定值 */
            /* '<S11>:1:84' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          case 0:
            /* '<S11>:1:85' case 0 */
            /* 空闲阶段 */
            /* '<S11>:1:86' if abs(i_err_A) > single(i_error_range) */
            if (fabsf(f) > 0.1F)
            {
                /* '<S11>:1:87' state = int8(1); */
                localDW->state = 1;
            }
            break;

          case 1:
            /* '<S11>:1:89' case 1 */
            /* 信号搜索阶段 */
            /* '<S11>:1:90' if abs(i_err_A) <= single(i_error_range) */
            if (fabsf(f) <= 0.1F)
            {
                /* '<S11>:1:91' state = int8(2); */
                localDW->state = 2;
            }
            break;

          case 2:
            /* '<S11>:1:93' case 2 */
            /* 信号稳定阶段 执行一次信号激励后结束信号 */
            /* '<S11>:1:94' state = int8(3); */
            localDW->state = 3;
            break;

          case 3:
            /* '<S11>:1:95' case 3 */
            /* 信号结束 一直输出3状态 输出电压为0 */
            /* '<S11>:1:96' u_tar = single(0); */
            localDW->u_tar = 0.0F;
            break;

          default:
            /* '<S11>:1:97' otherwise */
            break;
        }

        /* '<S11>:1:101' state_now = state; */
        localDW->state_now = localDW->state;

        /* '<S11>:1:102' u_tar_V = u_tar; */
        localDW->u_tar_V = localDW->u_tar;

        /* '<S11>:1:103' fs_tar_Hz = fs_tar; */
        localDW->fs_tar_Hz = localDW->fs_tar;

        /* Update for Delay: '<S5>/Delay' incorporates:
         *  MATLAB Function: '<S5>/MATLAB Function'
         */
        localDW->init_flag_delay = 1U;
    }

    localZCE->FunctionCallSubsystem_Trig_ZCE = rtb_LogicalOperator1;

    /* End of Outputs for SubSystem: '<S3>/Function-Call Subsystem' */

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
     *  Constant: '<S3>/Constant1'
     *  Constant: '<S3>/Constant2'
     *  Product: '<S3>/Product'
     *  Product: '<S3>/Product1'
     *  Product: '<S3>/Product3'
     *  RelationalOperator: '<S3>/Relational Operator'
     *  Switch: '<S3>/Switch2'
     *  Trigonometry: '<S3>/Output'
     */
    f *= arm_cos_f32(6.28318548F * localDW->fs_tar_Hz * time) * (real32_T)
        (elec_id_sin_InstP_arg->target_time_s > time);

    /* Switch: '<S7>/Switch2' incorporates:
     *  Constant: '<S1>/Constant1'
     *  Gain: '<S3>/Gain1'
     *  RelationalOperator: '<S7>/LowerRelop1'
     *  RelationalOperator: '<S7>/UpperRelop'
     *  Switch: '<S7>/Switch'
     */
    if (f > elec_id_sin_InstP_arg->u_max_V)
    {
        *rty_target_voltage_V = elec_id_sin_InstP_arg->u_max_V;
    }
    else if (f < -elec_id_sin_InstP_arg->u_max_V)
    {
        /* Switch: '<S7>/Switch' incorporates:
         *  Gain: '<S3>/Gain1'
         */
        *rty_target_voltage_V = -elec_id_sin_InstP_arg->u_max_V;
    }
    else
    {
        *rty_target_voltage_V = f;
    }

    /* End of Switch: '<S7>/Switch2' */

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

    /* Switch: '<S12>/Reset' incorporates:
     *  Constant: '<S12>/Initial Condition'
     *  Memory: '<S12>/Memory'
     *  MinMax: '<S6>/MinMax'
     *  S-Function (sdspboolconv): '<S4>/Logical Converter'
     */
    if (rtb_LogicalOperator1)
    {
        f = 0.0F;
    }
    else
    {
        /* Abs: '<S3>/Abs' */
        f = fabsf(*rtu_current_now_A);
        f = fmaxf(f, localDW->Memory_PreviousInput);
    }

    /* End of Switch: '<S12>/Reset' */

    /* Update for Delay: '<S3>/Delay1' */
    localDW->i_now_delay = f;

    /* Update for Delay: '<S3>/Delay' incorporates:
     *  S-Function (sdspboolconv): '<S4>/Logical Converter'
     */
    localDW->Delay_DSTATE = rtb_LogicalOperator1;

    /* Update for DiscreteIntegrator: '<S3>/Accumulator' */
    localDW->timer_s = time;
    localDW->Accumulator_PrevResetState = (int8_T)rtb_Delay_n;

    /* Update for Delay: '<S4>/Delay' */
    localDW->Delay_DSTATE_n = rtb_RelationalOperator1;

    /* Update for Memory: '<S12>/Memory' */
    localDW->Memory_PreviousInput = f;

    /* End of Outputs for SubSystem: '<Root>/elec_id_sin' */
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
