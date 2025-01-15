/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: pmsm_pid_ctl.c
 *
 * Code generated for Simulink model 'pmsm_pid_ctl'.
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

#include "pmsm_pid_ctl.h"
#include "rtwtypes.h"
#include "current_ctl_pi.h"
#include "speed_ctl_pi.h"
#include "speed_obs_pll.h"
#include "deadband_comp.h"

/* instance parameters */
InstP _rt_InstP =
{
    {
        /*
         * pmsm_pid_ctl/current_loop_ctl
         *   current_ctl_pi:bw
         */
        100.0F,

        /*
         * pmsm_pid_ctl/current_loop_ctl
         *   current_ctl_pi:dt
         */
        5.0E-5F,

        /*
         * pmsm_pid_ctl/current_loop_ctl
         *   current_ctl_pi:fs
         */
        20000.0F,

        /*
         * pmsm_pid_ctl/current_loop_ctl
         *   current_ctl_pi:ld
         */
        0.00059F,

        /*
         * pmsm_pid_ctl/current_loop_ctl
         *   current_ctl_pi:ld_inv
         */
        1694.91528F,

        /*
         * pmsm_pid_ctl/current_loop_ctl
         *   current_ctl_pi:lq
         */
        0.00059F,

        /*
         * pmsm_pid_ctl/current_loop_ctl
         *   current_ctl_pi:lq_inv
         */
        1694.91528F,

        /*
         * pmsm_pid_ctl/current_loop_ctl
         *   current_ctl_pi:r
         */
        1.02F
    },

    {
        /*
         * pmsm_pid_ctl/speed_ctl_loop
         *   speed_ctl_pi:delta
         */
        6.0F,

        /*
         * pmsm_pid_ctl/speed_ctl_loop
         *   speed_ctl_pi:j
         */
        4.0E-6F,

        /*
         * pmsm_pid_ctl/speed_ctl_loop
         *   speed_ctl_pi:kt
         */
        0.05F,

        /*
         * pmsm_pid_ctl/speed_ctl_loop
         *   speed_ctl_pi:wn
         */
        6666.7F
    },

    {
        /*
         * pmsm_pid_ctl/speed_obs
         *   speed_obs_pll:enc_line_inv_p_n
         */
        0.00025F,

        /*
         * pmsm_pid_ctl/speed_obs
         *   speed_obs_pll:tp
         */
        0.0001F,

        /*
         * pmsm_pid_ctl/speed_obs
         *   speed_obs_pll:wn_Hz
         */
        800.0F
    },

    /* Variable: enc_line_init_pos
     * Referenced by: '<Root>/Constant3'
     */
    (0LL),

    /* Variable: iq_max
     * Referenced by: '<Root>/Constant1'
     */
    10.0F,

    /* Variable: enc_line
     * Referenced by: '<Root>/Constant6'
     */
    4000U
};

/* Block signals and states (default storage) */
DW _rt_DW;

/* External inputs (root inport signals with default storage) */
ExtU _rt_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY _rt_Y;

/* Real-time model */
static RT_MODEL _rt_M_;
RT_MODEL *const _rt_M = &_rt_M_;

/* Model step function for TID0 */
void pmsm_pid_ctl_step0(void)          /* Sample time: [1.0E-5s, 0.0s] */
{
    /* ModelReference: '<Root>/current_loop_ctl' */
    current_ctl_piTID0();

    /* ModelReference: '<Root>/speed_ctl_loop' */
    speed_ctl_piTID0();

    /* ModelReference: '<Root>/speed_obs' */
    speed_obs_pllTID0();

    /* ModelReference: '<Root>/ua_comp' */
    deadband_compTID0();

    /* ModelReference: '<Root>/ub_comp' */
    deadband_compTID0();

    /* ModelReference: '<Root>/uc_comp' */
    deadband_compTID0();
}

/* Model step function for TID1 */
void pmsm_pid_ctl_step1(void)          /* Sample time: [5.0E-5s, 0.0s] */
{
    /* Update the flag to indicate when data transfers from
     *  Sample time: [5.0E-5s, 0.0s] to Sample time: [0.0001s, 0.0s]  */
    _rt_M->Timing.RateInteraction.b_TID1_2 =
        (_rt_M->Timing.RateInteraction.TID1_2 == 0);
    (_rt_M->Timing.RateInteraction.TID1_2)++;
    if ((_rt_M->Timing.RateInteraction.TID1_2) > 1)
    {
        _rt_M->Timing.RateInteraction.TID1_2 = 0;
    }

    /* RateTransition: '<Root>/RT' */
    if (_rt_M->Timing.RateInteraction.TID1_2 == 1)
    {
        /* RateTransition: '<Root>/RT' */
        _rt_DW.RT_j = _rt_DW.RT_Buffer0;
    }

    /* End of RateTransition: '<Root>/RT' */

    /* SignalConversion generated from: '<Root>/current_loop_ctl' incorporates:
     *  Inport: '<Root>/id_tar_A'
     */
    _rt_DW.TmpSignalConversionAtcurrent_lo[0] = _rt_U.id_tar_A;
    _rt_DW.TmpSignalConversionAtcurrent_lo[1] = _rt_DW.RT_j;

    /* MATLAB Function: '<Root>/mod2pi_fun' incorporates:
     *  Inport: '<Root>/elec_theta_rad'
     */
    _rt_DW.n_ang = _rt_U.elec_theta_rad;

    /*  将角度限制在0到2π范围内 */
    /* MATLAB Function 'fast_math/mod2pi_fun': '<S2>:1' */
    /* '<S2>:1:3' TWO_PI = single(2*pi); */
    /* '<S2>:1:4' n_ang = single(ang); */
    /* '<S2>:1:5' while n_ang < 0 */
    while (_rt_DW.n_ang < 0.0F)
    {
        /* '<S2>:1:6' n_ang = n_ang + TWO_PI; */
        _rt_DW.n_ang += 6.28318548F;
    }

    /* '<S2>:1:8' while n_ang >= TWO_PI */
    while (_rt_DW.n_ang >= 6.28318548F)
    {
        /* '<S2>:1:9' n_ang = n_ang - TWO_PI; */
        _rt_DW.n_ang -= 6.28318548F;
    }

    /* End of MATLAB Function: '<Root>/mod2pi_fun' */

    /* ModelReference: '<Root>/current_loop_ctl' incorporates:
     *  Inport: '<Root>/dc_bus_now_V'
     *  Inport: '<Root>/iabc_now_A'
     *  Outport: '<Root>/idq_now_A'
     */
    current_ctl_piTID1(&(_rt_DW.current_loop_ctl_InstanceData.rtm),
                       &_rt_DW.TmpSignalConversionAtcurrent_lo[0],
                       &_rt_U.iabc_now_A[0], &_rt_DW.n_ang, &_rt_U.dc_bus_now_V,
                       &_rt_DW.sv_uabc[0], &_rt_Y.idq_now_A[0],
                       &(_rt_DW.current_loop_ctl_InstanceData.rtdw));

    /* ModelReference: '<Root>/ua_comp' incorporates:
     *  Inport: '<Root>/comp_du_V'
     *  Inport: '<Root>/i_noise_A'
     *  Inport: '<Root>/iabc_now_A'
     */
    deadband_compTID1(&_rt_DW.sv_uabc[0], &_rt_U.iabc_now_A[0], &_rt_U.i_noise_A,
                      &_rt_U.comp_du_V, &_rt_DW.u_tar_comp);

    /* ModelReference: '<Root>/ub_comp' incorporates:
     *  Inport: '<Root>/comp_du_V'
     *  Inport: '<Root>/i_noise_A'
     *  Inport: '<Root>/iabc_now_A'
     */
    deadband_compTID1(&_rt_DW.sv_uabc[1], &_rt_U.iabc_now_A[1], &_rt_U.i_noise_A,
                      &_rt_U.comp_du_V, &_rt_DW.u_tar_comp_o);

    /* ModelReference: '<Root>/uc_comp' incorporates:
     *  Inport: '<Root>/comp_du_V'
     *  Inport: '<Root>/i_noise_A'
     *  Inport: '<Root>/iabc_now_A'
     */
    deadband_compTID1(&_rt_DW.sv_uabc[2], &_rt_U.iabc_now_A[2], &_rt_U.i_noise_A,
                      &_rt_U.comp_du_V, &_rt_DW.u_tar_comp_n);

    /* Outport: '<Root>/uabc_tar_comp_V' */
    _rt_Y.uabc_tar_comp_V[0] = _rt_DW.u_tar_comp;
    _rt_Y.uabc_tar_comp_V[1] = _rt_DW.u_tar_comp_o;
    _rt_Y.uabc_tar_comp_V[2] = _rt_DW.u_tar_comp_n;
}

/* Model step function for TID2 */
void pmsm_pid_ctl_step2(void)          /* Sample time: [0.0001s, 0.0s] */
{
    int64_T add_pos;
    uint32_T z;

    /* Constant: '<Root>/Constant1' */
    _rt_DW.Constant1 = _rt_InstP.iq_max;

    /* MATLAB Function: '<Root>/abs_pos_sum' incorporates:
     *  Constant: '<Root>/Constant3'
     *  Constant: '<Root>/Constant6'
     *  Inport: '<Root>/enc_counts_now'
     */
    /* MATLAB Function 'abs_pos_sum': '<S1>:1' */
    /* '<S1>:1:4' if isempty(pos_single_last) */
    /* '<S1>:1:9' if isempty(pos_single_now) */
    /* '<S1>:1:14' if isempty(pos_sum) */
    /* '<S1>:1:19' if isempty(first_flag) */
    /* '<S1>:1:23' if first_flag == uint8(0) */
    if (_rt_DW.first_flag == 0)
    {
        /* '<S1>:1:24' first_flag = uint8(1); */
        _rt_DW.first_flag = 1U;

        /* '<S1>:1:25' pos_single_now = int64(enc_counts_now); */
        /* '<S1>:1:26' pos_single_last = int64(enc_counts_now); */
        _rt_DW.pos_single_last = _rt_U.enc_counts_now;

        /* '<S1>:1:27' pos_sum = init_pos; */
        _rt_DW.pos_sum = _rt_InstP.enc_line_init_pos;

        /* 从当前值开始累加 */
    }

    /* '<S1>:1:31' add_pos = int64(0); */
    /* '<S1>:1:33' enc_line_half = int64(enc_line / uint32(2)); */
    z = _rt_InstP.enc_line >> 1;
    if (_rt_InstP.enc_line - (z << 1) > 0U)
    {
        z++;
    }

    /* '<S1>:1:34' pos_single_now = int64(enc_counts_now); */
    /* '<S1>:1:35' add_enc_line = int64(enc_line); */
    /* '<S1>:1:37' add_pos = pos_single_now - pos_single_last; */
    if (_rt_DW.pos_single_last < _rt_U.enc_counts_now - MAX_int64_T)
    {
        add_pos = MAX_int64_T;
    }
    else
    {
        add_pos = _rt_U.enc_counts_now - _rt_DW.pos_single_last;
    }

    /* '<S1>:1:38' pos_single_last = pos_single_now; */
    _rt_DW.pos_single_last = _rt_U.enc_counts_now;

    /* 记录上一次值 */
    /* '<S1>:1:41' if add_pos > enc_line_half */
    if (add_pos > z)
    {
        /* 反向溢出 */
        /* '<S1>:1:42' add_pos = add_pos - add_enc_line; */
        if (add_pos < _rt_InstP.enc_line + MIN_int64_T)
        {
            add_pos = MIN_int64_T;
        }
        else
        {
            add_pos -= _rt_InstP.enc_line;
        }
    }
    else if (add_pos < -(int64_T)z)
    {
        /* '<S1>:1:43' elseif add_pos < -enc_line_half */
        /* 正向溢出 */
        /* '<S1>:1:44' add_pos = add_pos + add_enc_line; */
        if (add_pos > MAX_int64_T - _rt_InstP.enc_line)
        {
            add_pos = MAX_int64_T;
        }
        else
        {
            add_pos += _rt_InstP.enc_line;
        }
    }

    /* '<S1>:1:47' pos_sum = pos_sum + add_pos; */
    if ((_rt_DW.pos_sum < 0LL) && (add_pos < MIN_int64_T - _rt_DW.pos_sum))
    {
        _rt_DW.pos_sum = MIN_int64_T;
    }
    else if ((_rt_DW.pos_sum > 0LL) && (add_pos > MAX_int64_T - _rt_DW.pos_sum))
    {
        _rt_DW.pos_sum = MAX_int64_T;
    }
    else
    {
        _rt_DW.pos_sum += add_pos;
    }

    /* '<S1>:1:48' pos_out = pos_sum; */
    _rt_DW.pos_out = _rt_DW.pos_sum;

    /* End of MATLAB Function: '<Root>/abs_pos_sum' */

    /* ModelReference: '<Root>/speed_obs' */
    speed_obs_pllTID1(&(_rt_DW.speed_obs_InstanceData.rtm), &_rt_DW.pos_out,
                      &_rt_DW.speed_now_rad_s,
                      &(_rt_DW.speed_obs_InstanceData.rtdw));

    /* ModelReference: '<Root>/speed_ctl_loop' incorporates:
     *  Inport: '<Root>/speed_tar_rad_s'
     */
    speed_ctl_piTID1(&(_rt_DW.speed_ctl_loop_InstanceData.rtm),
                     &_rt_U.speed_tar_rad_s, &_rt_DW.speed_now_rad_s,
                     &_rt_DW.Constant1, &_rt_DW.speed_ctl_loop,
                     &(_rt_DW.speed_ctl_loop_InstanceData.rtdw));

    /* RateTransition: '<Root>/RT' */
    _rt_DW.RT_Buffer0 = _rt_DW.speed_ctl_loop;
}

/* Model initialize function */
void pmsm_pid_ctl_initialize(void)
{
    /* Registration code */

    /* Set task counter limit used by the static main program */
    (_rt_M)->Timing.TaskCounters.cLimit[0] = 1;
    (_rt_M)->Timing.TaskCounters.cLimit[1] = 5;
    (_rt_M)->Timing.TaskCounters.cLimit[2] = 10;

    /* Assign pointer for instance parameters, Block: '<Root>/current_loop_ctl' */
    _rt_DW.current_loop_ctl_InstanceData.rtm.current_ctl_pi_InstP_ref =
        &_rt_InstP.pmsm_pid_ct_rt_current_loop_ctl;

    /* Assign pointer for instance parameters, Block: '<Root>/speed_ctl_loop' */
    _rt_DW.speed_ctl_loop_InstanceData.rtm.speed_ctl_pi_InstP_ref =
        &_rt_InstP.pmsm_pid_ctl_rt_speed_ctl_loop;

    /* Assign pointer for instance parameters, Block: '<Root>/speed_obs' */
    _rt_DW.speed_obs_InstanceData.rtm.speed_obs_pll_InstP_ref =
        &_rt_InstP.pmsm_pid_ctl_rt_speed_obs;

    /* '<S1>:1:5' pos_single_last = int64(0); */
    /* 位置单圈值上一次值 */
    /* '<S1>:1:10' pos_single_now = int64(0); */
    /* 位置单圈值 */
    /* '<S1>:1:15' pos_sum = int64(0); */
    /* 位置单圈值 */
    /* '<S1>:1:20' first_flag = uint8(0); */
    /* 初始化赋值 */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
