/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: speed_obs_pll.c
 *
 * Code generated for Simulink model 'speed_obs_pll'.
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

#include "speed_obs_pll.h"
#include "rtwtypes.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetspeed_obs_pll_InstP_ref
#define rtmGetspeed_obs_pll_InstP_ref(rtm) ((rtm)->speed_obs_pll_InstP_ref)
#endif

#ifndef rtmSetspeed_obs_pll_InstP_ref
#define rtmSetspeed_obs_pll_InstP_ref(rtm, val) ((rtm)->speed_obs_pll_InstP_ref = (val))
#endif

/* Output and update for referenced model: 'speed_obs_pll' */
void speed_obs_pllTID0(void)
{
}

/* Output and update for referenced model: 'speed_obs_pll' */
void speed_obs_pllTID1(speed_obs_pll_RT_MODEL * const speed_obs_pll_rt_M, const
                       int64_T *rtu_x_pulse, real32_T *rty_ev_rad_s,
                       speed_obs_pll_DW_f *localDW)
{
    speed_obs_pll_InstP *speed_obs_pll_InstP_arg =
        speed_obs_pll_rt_M->speed_obs_pll_InstP_ref;
    real32_T rtb_Delay;
    real32_T rtb_pos_err_now;

    /* Outputs for Atomic SubSystem: '<Root>/pll' */
    /* Sum: '<S1>/Add3' incorporates:
     *  DataTypeConversion: '<S1>/Data Type Conversion'
     *  Delay: '<S1>/Delay1'
     *  Delay: '<S1>/Delay2'
     *  Gain: '<S2>/Gain'
     *  Gain: '<S2>/Gain1'
     *  Sum: '<S1>/Add'
     */
    rtb_pos_err_now = (real32_T)(*rtu_x_pulse - localDW->x_pulse_last) *
        6.28318548F * speed_obs_pll_InstP_arg->enc_line_inv_p_n +
        localDW->pos_err_last;

    /* Gain: '<S1>/Gain' incorporates:
     *  Constant: '<S1>/Constant'
     */
    rtb_Delay = 6.28318548F * speed_obs_pll_InstP_arg->wn_Hz;

    /* Sum: '<S1>/Add4' incorporates:
     *  Delay: '<S1>/Delay'
     *  Gain: '<S1>/Gain2'
     *  Product: '<S1>/Product2'
     *  Product: '<S1>/Product3'
     */
    *rty_ev_rad_s = speed_obs_pll_InstP_arg->tp * rtb_Delay * rtb_Delay *
        rtb_pos_err_now + localDW->ev_rad_s_last;

    /* Update for Delay: '<S1>/Delay1' */
    localDW->x_pulse_last = *rtu_x_pulse;

    /* Update for Delay: '<S1>/Delay2' incorporates:
     *  Constant: '<S1>/cos_45_2'
     *  Gain: '<S1>/Gain1'
     *  Product: '<S1>/Product'
     *  Product: '<S1>/Product1'
     *  Sum: '<S1>/Add1'
     *  Sum: '<S1>/Add2'
     */
    localDW->pos_err_last = rtb_pos_err_now - (rtb_Delay * 1.414F *
        rtb_pos_err_now + *rty_ev_rad_s) * speed_obs_pll_InstP_arg->tp;

    /* Update for Delay: '<S1>/Delay' */
    localDW->ev_rad_s_last = *rty_ev_rad_s;

    /* End of Outputs for SubSystem: '<Root>/pll' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
