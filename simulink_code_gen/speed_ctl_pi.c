/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: speed_ctl_pi.c
 *
 * Code generated for Simulink model 'speed_ctl_pi'.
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

#include "speed_ctl_pi.h"
#include "rtwtypes.h"
#include <math.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetspeed_ctl_pi_InstP_ref
#define rtmGetspeed_ctl_pi_InstP_ref(rtm) ((rtm)->speed_ctl_pi_InstP_ref)
#endif

#ifndef rtmSetspeed_ctl_pi_InstP_ref
#define rtmSetspeed_ctl_pi_InstP_ref(rtm, val) ((rtm)->speed_ctl_pi_InstP_ref = (val))
#endif

/* Output and update for referenced model: 'speed_ctl_pi' */
void speed_ctl_piTID0(void)
{
}

/* Output and update for referenced model: 'speed_ctl_pi' */
void speed_ctl_piTID1(speed_ctl_pi_RT_MODEL * const speed_ctl_pi_rt_M, const
                      real32_T *rtu_speed_tar_rad_s, const real32_T
                      *rtu_speed_now_rad_s, const real32_T *rtu_iq_max_A,
                      real32_T *rty_iq_tar_A, speed_ctl_pi_DW_f *localDW)
{
    speed_ctl_pi_InstP *speed_ctl_pi_InstP_arg =
        speed_ctl_pi_rt_M->speed_ctl_pi_InstP_ref;
    real32_T rtb_Add;
    real32_T rtb_Add_l;
    real32_T rtb_Gain1;
    real32_T rtb_Gain2;
    boolean_T rtb_LowerRelop1_o;

    /* Outputs for Atomic SubSystem: '<Root>/speed_ctl_pi' */
    /* Sum: '<S1>/Add' */
    rtb_Add = *rtu_speed_tar_rad_s - *rtu_speed_now_rad_s;

    /* Gain: '<S2>/Gain2' incorporates:
     *  Gain: '<S2>/kp'
     */
    rtb_Gain2 = speed_ctl_pi_InstP_arg->wn * speed_ctl_pi_InstP_arg->j /
        speed_ctl_pi_InstP_arg->kt * rtb_Add * (1.0F /
        speed_ctl_pi_InstP_arg->delta);

    /* Sum: '<S2>/Add' incorporates:
     *  Delay: '<S2>/Delay'
     *  Gain: '<S2>/Gain'
     *  Gain: '<S2>/Gain3'
     *  Gain: '<S2>/ki'
     */
    rtb_Add_l = 1.0F / (speed_ctl_pi_InstP_arg->delta *
                        speed_ctl_pi_InstP_arg->delta) *
        (speed_ctl_pi_InstP_arg->wn * rtb_Gain2) * 0.0001F +
        localDW->Delay_DSTATE;

    /* Sum: '<S2>/Add1' incorporates:
     *  Delay: '<S2>/Delay1'
     */
    rtb_Add = *rtu_iq_max_A - localDW->Delay1_DSTATE;

    /* MinMax: '<S2>/Max' incorporates:
     *  Constant: '<S2>/Constant'
     */
    rtb_Add = fmaxf(rtb_Add, 0.0F);

    /* Gain: '<S2>/Gain1' */
    rtb_Gain1 = -*rtu_iq_max_A;

    /* Switch: '<S3>/Switch2' incorporates:
     *  RelationalOperator: '<S3>/LowerRelop1'
     */
    if (rtb_Add_l <= rtb_Add)
    {
        /* MinMax: '<S2>/Max1' incorporates:
         *  Constant: '<S2>/Constant1'
         *  Delay: '<S2>/Delay1'
         *  Sum: '<S2>/Add2'
         */
        rtb_Add = fminf(rtb_Gain1 - localDW->Delay1_DSTATE, 0.0F);

        /* Switch: '<S3>/Switch' incorporates:
         *  RelationalOperator: '<S3>/UpperRelop'
         */
        if (rtb_Add_l >= rtb_Add)
        {
            rtb_Add = rtb_Add_l;
        }

        /* End of Switch: '<S3>/Switch' */
    }

    /* End of Switch: '<S3>/Switch2' */

    /* Sum: '<S2>/Add3' */
    rtb_Gain2 += rtb_Add;

    /* RelationalOperator: '<S4>/LowerRelop1' */
    rtb_LowerRelop1_o = (rtb_Gain2 > *rtu_iq_max_A);

    /* Switch: '<S4>/Switch2' incorporates:
     *  RelationalOperator: '<S4>/UpperRelop'
     *  Switch: '<S4>/Switch'
     */
    if (rtb_LowerRelop1_o)
    {
        *rty_iq_tar_A = *rtu_iq_max_A;
    }
    else if (rtb_Gain2 < rtb_Gain1)
    {
        /* Switch: '<S4>/Switch' */
        *rty_iq_tar_A = rtb_Gain1;
    }
    else
    {
        *rty_iq_tar_A = rtb_Gain2;
    }

    /* End of Switch: '<S4>/Switch2' */

    /* Update for Delay: '<S2>/Delay' */
    localDW->Delay_DSTATE = rtb_Add;

    /* Update for Delay: '<S2>/Delay1' */
    localDW->Delay1_DSTATE = *rty_iq_tar_A;

    /* End of Outputs for SubSystem: '<Root>/speed_ctl_pi' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
