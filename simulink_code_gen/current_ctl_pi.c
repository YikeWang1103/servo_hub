/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: current_ctl_pi.c
 *
 * Code generated for Simulink model 'current_ctl_pi'.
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

#include "current_ctl_pi.h"
#include "rtwtypes.h"
#include "arm_math.h"
#include <math.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetcurrent_ctl_pi_InstP_ref
#define rtmGetcurrent_ctl_pi_InstP_ref(rtm) ((rtm)->current_ctl_pi_InstP_ref)
#endif

#ifndef rtmSetcurrent_ctl_pi_InstP_ref
#define rtmSetcurrent_ctl_pi_InstP_ref(rtm, val) ((rtm)->current_ctl_pi_InstP_ref = (val))
#endif

/* Output and update for referenced model: 'current_ctl_pi' */
void current_ctl_piTID0(void)
{
}

/* Output and update for referenced model: 'current_ctl_pi' */
void current_ctl_piTID1(current_ctl_pi_RT_MODEL * const current_ctl_pi_rt_M,
                        const real32_T rtu_idq_tar_A[2], const real32_T
                        rtu_iabc_now_A[3], const real32_T *rtu_elec_theta_rad,
                        const real32_T *rtu_dc_bus_now_V, real32_T
                        rty_sv_uabc_V[3], real32_T rty_idq_now_A[2],
                        current_ctl_pi_DW_f *localDW)
{
    current_ctl_pi_InstP *current_ctl_pi_InstP_arg =
        current_ctl_pi_rt_M->current_ctl_pi_InstP_ref;
    real32_T b_vmax;
    real32_T b_vmin;
    real32_T rtb_Add3;
    real32_T rtb_Delay;
    real32_T rtb_Delay_tmp;
    real32_T rtb_Gain1_idx_0;
    real32_T rtb_Gain1_idx_1;
    real32_T rtb_Gain_g_tmp;
    real32_T rtb_Gain_i;
    real32_T rtb_Switch2_o;
    real32_T rtb_TmpSignalConversionAtSFun_0;
    real32_T rtb_TmpSignalConversionAtSFun_1;
    real32_T rtb_TmpSignalConversionAtSFun_2;
    real32_T rtb_kp;
    real32_T rtb_kp_tmp;

    /* Outputs for Atomic SubSystem: '<Root>/current_ctl_pi' */
    /* Fcn: '<S2>/d' incorporates:
     *  Fcn: '<S4>/a'
     *  Fcn: '<S4>/b'
     *  Fcn: '<S4>/c'
     */
    b_vmax = arm_sin_f32(*rtu_elec_theta_rad + 1.57079637F);
    b_vmin = arm_sin_f32((*rtu_elec_theta_rad + 1.57079637F) - 2.09439516F);
    rtb_TmpSignalConversionAtSFun_2 = arm_sin_f32((*rtu_elec_theta_rad +
        1.57079637F) + 2.09439516F);
    rtb_kp = (b_vmax * rtu_iabc_now_A[0] + b_vmin * rtu_iabc_now_A[1]) +
        rtb_TmpSignalConversionAtSFun_2 * rtu_iabc_now_A[2];

    /* Fcn: '<S2>/q' incorporates:
     *  Fcn: '<S4>/a'
     *  Fcn: '<S4>/b'
     *  Fcn: '<S4>/c'
     */
    rtb_TmpSignalConversionAtSFun_0 = arm_cos_f32(*rtu_elec_theta_rad +
        1.57079637F);
    rtb_TmpSignalConversionAtSFun_1 = arm_cos_f32((*rtu_elec_theta_rad +
        1.57079637F) - 2.09439516F);
    rtb_Gain_g_tmp = arm_cos_f32((*rtu_elec_theta_rad + 1.57079637F) +
        2.09439516F);
    rtb_Gain_i = (rtb_TmpSignalConversionAtSFun_0 * rtu_iabc_now_A[0] +
                  rtb_TmpSignalConversionAtSFun_1 * rtu_iabc_now_A[1]) +
        rtb_Gain_g_tmp * rtu_iabc_now_A[2];

    /* Gain: '<S2>/Gain1' */
    rtb_Gain1_idx_0 = 0.666666687F * rtb_kp;
    rtb_Gain1_idx_1 = 0.666666687F * rtb_Gain_i;

    /* Gain: '<S3>/Gain' */
    rtb_Gain_i = 0.5F * *rtu_dc_bus_now_V;

    /* Sum: '<S3>/Add' */
    rtb_kp = rtu_idq_tar_A[0] - rtb_Gain1_idx_0;

    /* Gain: '<S9>/current_ctl_bw_rad_s' incorporates:
     *  Gain: '<S10>/current_ctl_bw_rad_s'
     */
    rtb_kp_tmp = current_ctl_pi_InstP_arg->fs * 0.333333F * 0.5F;

    /* Gain: '<S9>/kp' incorporates:
     *  Gain: '<S9>/Gain'
     *  Gain: '<S9>/Gain1'
     *  Gain: '<S9>/current_ctl_bw_rad_s'
     */
    rtb_kp = current_ctl_pi_InstP_arg->bw * rtb_kp * 0.01F * rtb_kp_tmp *
        current_ctl_pi_InstP_arg->ld;

    /* Gain: '<S9>/ki' incorporates:
     *  Gain: '<S10>/ki'
     */
    rtb_Delay_tmp = current_ctl_pi_InstP_arg->r *
        current_ctl_pi_InstP_arg->ld_inv;

    /* Sum: '<S9>/Add' incorporates:
     *  Delay: '<S9>/Delay'
     *  Gain: '<S9>/Gain2'
     *  Gain: '<S9>/ki'
     */
    rtb_Delay = rtb_Delay_tmp * rtb_kp * current_ctl_pi_InstP_arg->dt +
        localDW->id_ki_int;

    /* Switch: '<S11>/Switch2' incorporates:
     *  Gain: '<S3>/Gain1'
     *  RelationalOperator: '<S11>/LowerRelop1'
     *  RelationalOperator: '<S11>/UpperRelop'
     *  Switch: '<S11>/Switch'
     */
    if (rtb_Delay > rtb_Gain_i)
    {
        rtb_Delay = rtb_Gain_i;
    }
    else if (rtb_Delay < -rtb_Gain_i)
    {
        /* Switch: '<S11>/Switch' incorporates:
         *  Gain: '<S3>/Gain1'
         */
        rtb_Delay = -rtb_Gain_i;
    }

    /* End of Switch: '<S11>/Switch2' */

    /* Sum: '<S9>/Add3' */
    rtb_Add3 = rtb_Delay + rtb_kp;

    /* Switch: '<S7>/Switch2' incorporates:
     *  Gain: '<S3>/Gain1'
     *  RelationalOperator: '<S7>/LowerRelop1'
     *  RelationalOperator: '<S7>/UpperRelop'
     *  Switch: '<S7>/Switch'
     */
    if (rtb_Add3 > rtb_Gain_i)
    {
        rtb_Switch2_o = rtb_Gain_i;
    }
    else if (rtb_Add3 < -rtb_Gain_i)
    {
        /* Switch: '<S7>/Switch' incorporates:
         *  Gain: '<S3>/Gain1'
         */
        rtb_Switch2_o = -rtb_Gain_i;
    }
    else
    {
        rtb_Switch2_o = rtb_Add3;
    }

    /* End of Switch: '<S7>/Switch2' */

    /* Sum: '<S3>/Add1' */
    rtb_kp = rtu_idq_tar_A[1] - rtb_Gain1_idx_1;

    /* Gain: '<S10>/kp' incorporates:
     *  Gain: '<S10>/Gain'
     *  Gain: '<S10>/Gain1'
     *  Gain: '<S10>/current_ctl_bw_rad_s'
     */
    rtb_kp = current_ctl_pi_InstP_arg->bw * rtb_kp * 0.01F * rtb_kp_tmp *
        current_ctl_pi_InstP_arg->ld;

    /* Sum: '<S10>/Add' incorporates:
     *  Delay: '<S10>/Delay'
     *  Gain: '<S10>/Gain2'
     *  Gain: '<S10>/ki'
     */
    rtb_Add3 = rtb_Delay_tmp * rtb_kp * current_ctl_pi_InstP_arg->dt +
        localDW->id_ki_int_c;

    /* Switch: '<S12>/Switch2' incorporates:
     *  Gain: '<S3>/Gain1'
     *  RelationalOperator: '<S12>/LowerRelop1'
     *  RelationalOperator: '<S12>/UpperRelop'
     *  Switch: '<S12>/Switch'
     */
    if (rtb_Add3 > rtb_Gain_i)
    {
        rtb_Add3 = rtb_Gain_i;
    }
    else if (rtb_Add3 < -rtb_Gain_i)
    {
        /* Switch: '<S12>/Switch' incorporates:
         *  Gain: '<S3>/Gain1'
         */
        rtb_Add3 = -rtb_Gain_i;
    }

    /* End of Switch: '<S12>/Switch2' */

    /* Sum: '<S10>/Add3' */
    rtb_kp += rtb_Add3;

    /* Switch: '<S8>/Switch2' incorporates:
     *  RelationalOperator: '<S8>/LowerRelop1'
     */
    if (rtb_kp <= rtb_Gain_i)
    {
        /* Switch: '<S8>/Switch' incorporates:
         *  Gain: '<S3>/Gain1'
         *  RelationalOperator: '<S8>/UpperRelop'
         */
        if (rtb_kp < -rtb_Gain_i)
        {
            rtb_Gain_i = -rtb_Gain_i;
        }
        else
        {
            rtb_Gain_i = rtb_kp;
        }

        /* End of Switch: '<S8>/Switch' */
    }

    /* End of Switch: '<S8>/Switch2' */

    /* MATLAB Function: '<S3>/MATLAB Function' */
    /* MATLAB Function 'current_ctl_pi/current_ctl_pi/MATLAB Function': '<S6>:1' */
    /* '<S6>:1:3' uq_max = sqrt(v_out_limit^2-ud_tar^2); */
    rtb_kp = sqrtf(*rtu_dc_bus_now_V * *rtu_dc_bus_now_V - rtb_Switch2_o *
                   rtb_Switch2_o);

    /* '<S6>:1:5' if(uq_tar > uq_max) */
    if (rtb_Gain_i > rtb_kp)
    {
        /* '<S6>:1:6' uq_tar = uq_max; */
        rtb_Gain_i = rtb_kp;
    }
    else if (rtb_Gain_i < -rtb_kp)
    {
        /* '<S6>:1:7' elseif(uq_tar < -uq_max) */
        /* '<S6>:1:8' uq_tar = -uq_max; */
        rtb_Gain_i = -rtb_kp;
    }

    /* SignalConversion generated from: '<S5>/ SFunction ' incorporates:
     *  Fcn: '<S4>/a'
     *  Fcn: '<S4>/b'
     *  Fcn: '<S4>/c'
     *  MATLAB Function: '<S1>/svpwm '
     *  MATLAB Function: '<S3>/MATLAB Function'
     */
    /* '<S6>:1:10' uq = single(uq_tar); */
    /* '<S6>:1:11' ud = single(ud_tar); */
    rtb_TmpSignalConversionAtSFun_0 = b_vmax * rtb_Switch2_o +
        rtb_TmpSignalConversionAtSFun_0 * rtb_Gain_i;
    rtb_TmpSignalConversionAtSFun_1 = b_vmin * rtb_Switch2_o +
        rtb_TmpSignalConversionAtSFun_1 * rtb_Gain_i;
    rtb_TmpSignalConversionAtSFun_2 = rtb_TmpSignalConversionAtSFun_2 *
        rtb_Switch2_o + rtb_Gain_g_tmp * rtb_Gain_i;

    /* MATLAB Function: '<S1>/svpwm ' */
    /* 最大值最小值法 */
    /* MATLAB Function 'current_ctl_pi/svpwm ': '<S5>:1' */
    /* '<S5>:1:3' va = single(uabc(1)); */
    /* '<S5>:1:4' vb = single(uabc(2)); */
    /* '<S5>:1:5' vc = single(uabc(3)); */
    /* '<S5>:1:6' sv_uabc = single(zeros(1,3)); */
    /* '<S5>:1:8' if va>vb */
    if (rtb_TmpSignalConversionAtSFun_0 > rtb_TmpSignalConversionAtSFun_1)
    {
        /* '<S5>:1:9' vmax = va; */
        b_vmax = rtb_TmpSignalConversionAtSFun_0;

        /* '<S5>:1:10' vmin = vb; */
        b_vmin = rtb_TmpSignalConversionAtSFun_1;
    }
    else
    {
        /* '<S5>:1:11' else */
        /* '<S5>:1:12' vmax = vb; */
        b_vmax = rtb_TmpSignalConversionAtSFun_1;

        /* '<S5>:1:13' vmin = va; */
        b_vmin = rtb_TmpSignalConversionAtSFun_0;
    }

    /* '<S5>:1:16' if vc>vmax */
    if (rtb_TmpSignalConversionAtSFun_2 > b_vmax)
    {
        /* '<S5>:1:17' vmax = vc; */
        b_vmax = rtb_TmpSignalConversionAtSFun_2;
    }
    else if (rtb_TmpSignalConversionAtSFun_2 < b_vmin)
    {
        /* '<S5>:1:18' elseif vc<vmin */
        /* '<S5>:1:19' vmin = vc; */
        b_vmin = rtb_TmpSignalConversionAtSFun_2;
    }

    /* '<S5>:1:22' vcom = 0.5*(vmax+vmin); */
    b_vmax = (b_vmax + b_vmin) * 0.5F;

    /* '<S5>:1:24' ua = va-vcom; */
    rty_sv_uabc_V[0] = rtb_TmpSignalConversionAtSFun_0 - b_vmax;

    /* '<S5>:1:25' ub = vb-vcom; */
    rty_sv_uabc_V[1] = rtb_TmpSignalConversionAtSFun_1 - b_vmax;

    /* '<S5>:1:26' uc = vc-vcom; */
    rty_sv_uabc_V[2] = rtb_TmpSignalConversionAtSFun_2 - b_vmax;

    /* Update for Delay: '<S9>/Delay' */
    /* '<S5>:1:28' sv_uabc(1) = single(ua); */
    /* '<S5>:1:29' sv_uabc(2) = single(ub); */
    /* '<S5>:1:30' sv_uabc(3) = single(uc); */
    localDW->id_ki_int = rtb_Delay;

    /* Update for Delay: '<S10>/Delay' */
    localDW->id_ki_int_c = rtb_Add3;

    /* End of Outputs for SubSystem: '<Root>/current_ctl_pi' */

    /* SignalConversion generated from: '<Root>/idq_now_A' */
    rty_idq_now_A[0] = rtb_Gain1_idx_0;
    rty_idq_now_A[1] = rtb_Gain1_idx_1;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
