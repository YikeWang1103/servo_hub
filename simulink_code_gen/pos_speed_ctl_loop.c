/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: pos_speed_ctl_loop.c
 *
 * Code generated for Simulink model 'pos_speed_ctl_loop'.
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

#include "pos_speed_ctl_loop.h"
#include "rtwtypes.h"
#include <math.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetpos_speed_ctl_loop_InstP_ref
#define rtmGetpos_speed_ctl_loop_InstP_ref(rtm) ((rtm)->pos_speed_ctl_loop_InstP_ref)
#endif

#ifndef rtmSetpos_speed_ctl_loop_InstP_ref
#define rtmSetpos_speed_ctl_loop_InstP_ref(rtm, val) ((rtm)->pos_speed_ctl_loop_InstP_ref = (val))
#endif

/* System initialize for referenced model: 'pos_speed_ctl_loop' */
void pos_speed_ctl_loop_Init(pos_speed_ctl_loop_RT_MODEL * const
    pos_speed_ctl_loop_rt_M, pos_speed_ctl_loop_DW_f *localDW)
{
    pos_speed_ctl_loop_InstP *pos_speed_ctl_loop_InstP_arg =
        pos_speed_ctl_loop_rt_M->pos_speed_ctl_loop_InstP_ref;

    /* Outputs for Atomic SubSystem: '<S1>/Initialize Function' */
    /* DataStoreWrite: '<S2>/Data Store Write' incorporates:
     *  Constant: '<S2>/init_flag'
     */
    localDW->init_flag = 1U;

    /* StateWriter: '<S2>/State Writer1' incorporates:
     *  Constant: '<S2>/Constant1'
     */
    localDW->ev_rad_s_last = 0.0F;

    /* StateWriter: '<S2>/State Writer2' incorporates:
     *  Constant: '<S2>/Constant2'
     */
    localDW->pos_err_last = 0.0F;

    /* StateWriter: '<S2>/State Writer3' incorporates:
     *  Constant: '<S2>/Constant3'
     */
    localDW->x_pulse_last = pos_speed_ctl_loop_InstP_arg->x_pulse_last_init;

    /* End of Outputs for SubSystem: '<S1>/Initialize Function' */
}

/* Output and update for referenced model: 'pos_speed_ctl_loop' */
void pos_speed_ctl_loop(pos_speed_ctl_loop_RT_MODEL * const
                        pos_speed_ctl_loop_rt_M, const int64_T *rtu_pos_tar_p,
                        const int64_T *rtu_pos_now_p, const real32_T
                        *rtu_iq_max_A, const real32_T *rtu_speed_tar_p_s, const
                        real32_T *rtu_acc_tar_p_ss, real32_T *rty_iq_tar_A,
                        pos_speed_ctl_loop_DW_f *localDW)
{
    pos_speed_ctl_loop_InstP *pos_speed_ctl_loop_InstP_arg =
        pos_speed_ctl_loop_rt_M->pos_speed_ctl_loop_InstP_ref;
    int64_T rtb_ex_err;
    real32_T rtb_Add;
    real32_T rtb_Add4;
    real32_T rtb_Gain1;
    real32_T rtb_Gain1_g;
    real32_T rtb_Gain1_l;
    real32_T rtb_Gain1_tmp;
    real32_T rtb_Max;
    real32_T rtb_pos_err_now;
    real32_T rtb_wn_rad;
    boolean_T rtb_LowerRelop1_d;

    /* Gain: '<S7>/Gain1' */
    rtb_Gain1 = 6.28318548F * *rtu_speed_tar_p_s;

    /* Sum: '<S1>/Add1' incorporates:
     *  Sum: '<S4>/Add'
     */
    rtb_ex_err = *rtu_pos_tar_p - *rtu_pos_now_p;

    /* Gain: '<S6>/Gain1' incorporates:
     *  DataTypeConversion: '<S1>/Data Type Conversion1'
     *  Sum: '<S4>/Add'
     */
    rtb_Gain1_g = 6.28318548F * (real32_T)rtb_ex_err;

    /* Gain: '<S4>/Gain' incorporates:
     *  Constant: '<S1>/speed_obs_bw'
     */
    rtb_wn_rad = 6.28318548F * pos_speed_ctl_loop_InstP_arg->speed_obs_bw_hz;

    /* Sum: '<S4>/Add' incorporates:
     *  Delay: '<S4>/x_pulse_last'
     */
    rtb_ex_err = *rtu_pos_now_p - localDW->x_pulse_last;

    /* Sum: '<S4>/Add3' incorporates:
     *  DataTypeConversion: '<S4>/Data Type Conversion'
     *  Delay: '<S4>/pos_err_last'
     *  Gain: '<S10>/Gain'
     *  Gain: '<S10>/Gain1'
     *  Sum: '<S4>/Add'
     */
    rtb_pos_err_now = 6.28318548F * (real32_T)rtb_ex_err *
        pos_speed_ctl_loop_InstP_arg->enc_line_inv_p_n + localDW->pos_err_last;

    /* Sum: '<S4>/Add4' incorporates:
     *  Delay: '<S4>/ev_rad_s_last'
     *  Gain: '<S4>/Gain2'
     *  Product: '<S4>/Product2'
     *  Product: '<S4>/Product3'
     */
    rtb_Add4 = pos_speed_ctl_loop_InstP_arg->tp * rtb_wn_rad * rtb_wn_rad *
        rtb_pos_err_now + localDW->ev_rad_s_last;

    /* Gain: '<S8>/Gain1' */
    rtb_Gain1_l = 6.28318548F * *rtu_acc_tar_p_ss;

    /* Sum: '<S9>/Add1' incorporates:
     *  Delay: '<S9>/Delay1'
     */
    rtb_Max = *rtu_iq_max_A - localDW->Delay1_DSTATE;

    /* MinMax: '<S9>/Max' incorporates:
     *  Constant: '<S9>/Constant'
     */
    rtb_Max = fmaxf(rtb_Max, 0.0F);

    /* Sum: '<S1>/Add' incorporates:
     *  Constant: '<S7>/Constant'
     *  Gain: '<S1>/vff'
     *  Gain: '<S5>/kp_p'
     *  Gain: '<S6>/Gain'
     *  Product: '<S7>/Divide'
     */
    rtb_Gain1_g = (rtb_Gain1 / pos_speed_ctl_loop_InstP_arg->enc_line_p_n *
                   pos_speed_ctl_loop_InstP_arg->vff +
                   pos_speed_ctl_loop_InstP_arg->enc_line_inv_p_n * rtb_Gain1_g *
                   pos_speed_ctl_loop_InstP_arg->kp_p) - rtb_Add4;

    /* Saturate: '<S1>/Saturation' */
    if (rtb_Gain1_g > pos_speed_ctl_loop_InstP_arg->speed_max_rad_s)
    {
        rtb_Gain1_g = pos_speed_ctl_loop_InstP_arg->speed_max_rad_s;
    }
    else if (rtb_Gain1_g < -pos_speed_ctl_loop_InstP_arg->speed_max_rad_s)
    {
        rtb_Gain1_g = -pos_speed_ctl_loop_InstP_arg->speed_max_rad_s;
    }

    /* End of Saturate: '<S1>/Saturation' */

    /* Sum: '<S9>/Add' incorporates:
     *  Delay: '<S9>/Delay'
     *  Gain: '<S9>/Gain'
     *  Gain: '<S9>/ki'
     */
    rtb_Add = pos_speed_ctl_loop_InstP_arg->ki_s * rtb_Gain1_g *
        pos_speed_ctl_loop_InstP_arg->tp + localDW->Delay_DSTATE;

    /* Gain: '<S9>/Gain1' incorporates:
     *  Gain: '<S1>/Gain'
     *  Switch: '<S3>/Switch2'
     */
    rtb_Gain1_tmp = -*rtu_iq_max_A;
    rtb_Gain1 = rtb_Gain1_tmp;

    /* Switch: '<S11>/Switch2' incorporates:
     *  RelationalOperator: '<S11>/LowerRelop1'
     */
    if (rtb_Add <= rtb_Max)
    {
        /* MinMax: '<S9>/Max1' incorporates:
         *  Constant: '<S9>/Constant1'
         *  Delay: '<S9>/Delay1'
         *  Gain: '<S9>/Gain1'
         *  Sum: '<S9>/Add2'
         */
        rtb_Max = fminf(rtb_Gain1_tmp - localDW->Delay1_DSTATE, 0.0F);

        /* Switch: '<S11>/Switch' incorporates:
         *  RelationalOperator: '<S11>/UpperRelop'
         */
        if (rtb_Add >= rtb_Max)
        {
            rtb_Max = rtb_Add;
        }

        /* End of Switch: '<S11>/Switch' */
    }

    /* End of Switch: '<S11>/Switch2' */

    /* Sum: '<S9>/Add3' incorporates:
     *  Gain: '<S9>/kp'
     */
    rtb_Gain1_g = pos_speed_ctl_loop_InstP_arg->kp_s * rtb_Gain1_g + rtb_Max;

    /* RelationalOperator: '<S12>/LowerRelop1' */
    rtb_LowerRelop1_d = (rtb_Gain1_g > *rtu_iq_max_A);

    /* Switch: '<S12>/Switch2' incorporates:
     *  Gain: '<S9>/Gain1'
     *  RelationalOperator: '<S12>/UpperRelop'
     *  Switch: '<S12>/Switch'
     */
    if (rtb_LowerRelop1_d)
    {
        rtb_Gain1 = *rtu_iq_max_A;
    }
    else if (rtb_Gain1_g >= rtb_Gain1_tmp)
    {
        rtb_Gain1 = rtb_Gain1_g;
    }

    /* End of Switch: '<S12>/Switch2' */

    /* Sum: '<S1>/Add2' incorporates:
     *  Constant: '<S8>/Constant'
     *  Gain: '<S1>/aff'
     *  Gain: '<S1>/j_kt'
     *  Product: '<S8>/Divide'
     */
    rtb_Gain1_l = rtb_Gain1_l / pos_speed_ctl_loop_InstP_arg->enc_line_p_n *
        pos_speed_ctl_loop_InstP_arg->aff * pos_speed_ctl_loop_InstP_arg->j_kt +
        rtb_Gain1;

    /* RelationalOperator: '<S3>/LowerRelop1' */
    rtb_LowerRelop1_d = (rtb_Gain1_l > *rtu_iq_max_A);

    /* Switch: '<S3>/Switch2' incorporates:
     *  RelationalOperator: '<S3>/UpperRelop'
     *  Switch: '<S3>/Switch'
     */
    if (rtb_LowerRelop1_d)
    {
        *rty_iq_tar_A = *rtu_iq_max_A;
    }
    else if (rtb_Gain1_l < rtb_Gain1_tmp)
    {
        /* Switch: '<S3>/Switch' */
        *rty_iq_tar_A = rtb_Gain1_tmp;
    }
    else
    {
        *rty_iq_tar_A = rtb_Gain1_l;
    }

    /* Update for Delay: '<S4>/x_pulse_last' */
    localDW->x_pulse_last = *rtu_pos_now_p;

    /* Update for Delay: '<S4>/pos_err_last' incorporates:
     *  Constant: '<S4>/cos_45_2'
     *  Gain: '<S4>/Gain1'
     *  Product: '<S4>/Product'
     *  Product: '<S4>/Product1'
     *  Sum: '<S4>/Add1'
     *  Sum: '<S4>/Add2'
     */
    localDW->pos_err_last = rtb_pos_err_now - (rtb_wn_rad * 1.414F *
        rtb_pos_err_now + rtb_Add4) * pos_speed_ctl_loop_InstP_arg->tp;

    /* Update for Delay: '<S4>/ev_rad_s_last' */
    localDW->ev_rad_s_last = rtb_Add4;

    /* Update for Delay: '<S9>/Delay1' */
    localDW->Delay1_DSTATE = rtb_Gain1;

    /* Update for Delay: '<S9>/Delay' */
    localDW->Delay_DSTATE = rtb_Max;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
