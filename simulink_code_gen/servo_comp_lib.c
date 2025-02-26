/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: servo_comp_lib.c
 *
 * Code generated for Simulink model 'servo_comp_lib'.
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

#include "servo_comp_lib.h"
#include "servo_hub_database_type.h"
#include "rtwtypes.h"
#include "servo_hub_database_define.h"
#include "elec_id_sin.h"
#include "mec_id_chirp.h"
#include "pos_speed_ctl_loop.h"
#include "notch_filter.h"
#include "speed_obs_pll.h"
#include "input_shaping_ei.h"

/* instance parameters */
InstP _rt_InstP =
{
    {
        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:x_pulse_last_init
         */
        (0LL),

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:aff
         */
        1.0F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:enc_line_inv_p_n
         */
        7.62939453E-6F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:enc_line_p_n
         */
        131072.0F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:j_kt
         */
        0.00026666667F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:ki_s
         */
        1.0F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:kp_p
         */
        1.0F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:kp_s
         */
        1.0F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:speed_max_rad_s
         */
        300.0F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:speed_obs_bw_hz
         */
        400.0F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:tp
         */
        0.0001F,

        /*
         * servo_comp_lib/pos_speed_ctl_loop
         *   pos_speed_ctl_loop:vff
         */
        1.0F
    },

    {
        /*
         * servo_comp_lib/speed_osb_pll
         *   speed_obs_pll:enc_line_inv_p_n
         */
        0.0001F,

        /*
         * servo_comp_lib/speed_osb_pll
         *   speed_obs_pll:tp
         */
        0.0001F,

        /*
         * servo_comp_lib/speed_osb_pll
         *   speed_obs_pll:wn_Hz
         */
        400.0F
    }
};

/* Block signals and states (default storage) */
DW _rt_DW;

/* External inputs (root inport signals with default storage) */
ExtU _rt_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY _rt_Y;

/* Model step function for TID1 */
void elec_id_sin_step(void)            /* Explicit Task: elec_id_sin_step */
{
    /* RootInportFunctionCallGenerator generated from: '<Root>/elec_id_sin_step' */

    /* ModelReference generated from: '<Root>/elec_id_sin' incorporates:
     *  Inport: '<Root>/elec_id_sin_config'
     *  Inport: '<Root>/elec_id_sin_in'
     */
    elec_id_sin(&kElecIdSinInput, &kElecIdSinConfig, &kElecIdSinOutput,
                &(_rt_DW.elec_id_sin_InstanceData.rtdw),
                &(_rt_DW.elec_id_sin_InstanceData.rtzce));

    /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/elec_id_sin_step' */
}

/* Model step function for TID2 */
void mec_chirp_step(void)              /* Explicit Task: mec_chirp_step */
{
    /* RootInportFunctionCallGenerator generated from: '<Root>/mec_chirp_step' */

    /* ModelReference generated from: '<Root>/mec_id_chirp' incorporates:
     *  Inport: '<Root>/mec_id_chirp_config'
     */
    mec_id_chirp(&kMecIdConfig, &kMecIdOutput,
                 &(_rt_DW.mec_id_chirp_InstanceData.rtdw));

    /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/mec_chirp_step' */
}

/* Model step function for TID3 */
void pos_speed_ctl_step(void)          /* Explicit Task: pos_speed_ctl_step */
{
    /* RootInportFunctionCallGenerator generated from: '<Root>/pos_speed_ctl_step' */

    /* ModelReference generated from: '<Root>/pos_speed_ctl_loop' incorporates:
     *  Inport: '<Root>/acc_tar_p_ss'
     *  Inport: '<Root>/iq_max_A'
     *  Inport: '<Root>/pos_now_p'
     *  Inport: '<Root>/pos_tar_p'
     *  Inport: '<Root>/speed_tar_p_s'
     *  Outport: '<Root>/iq_tar_A'
     */
    pos_speed_ctl_loop(&(_rt_DW.pos_speed_ctl_loop_InstanceData.rtm),
                       &_rt_U.pos_tar_p, &_rt_U.pos_now_p, &_rt_U.iq_max_A,
                       &_rt_U.speed_tar_p_s, &_rt_U.acc_tar_p_ss,
                       &_rt_Y.iq_tar_A,
                       &(_rt_DW.pos_speed_ctl_loop_InstanceData.rtdw));

    /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/pos_speed_ctl_step' */
}

/* Model step function for TID4 */
void notch_filter_step(void)           /* Explicit Task: notch_filter_step */
{
    /* RootInportFunctionCallGenerator generated from: '<Root>/notch_filter_step' */

    /* ModelReference generated from: '<Root>/notch_filter' incorporates:
     *  Inport: '<Root>/notch_filter_config'
     *  Inport: '<Root>/notch_filter_in'
     */
    notch_filter(&kNotchFilterInput, &kNotchFilterConfig, &kNotchFilterOutput,
                 &(_rt_DW.notch_filter_InstanceData.rtdw));

    /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/notch_filter_step' */
}

/* Model step function for TID5 */
void speed_obs_pll_step(void)          /* Explicit Task: speed_obs_pll_step */
{
    /* RootInportFunctionCallGenerator generated from: '<Root>/speed_obs_pll_step' */

    /* ModelReference generated from: '<Root>/speed_osb_pll' incorporates:
     *  Inport: '<Root>/x_pulse'
     *  Outport: '<Root>/ev_rad_s'
     */
    speed_obs_pll(&(_rt_DW.speed_osb_pll_InstanceData.rtm), &_rt_U.x_pulse,
                  &_rt_Y.ev_rad_s, &(_rt_DW.speed_osb_pll_InstanceData.rtdw));

    /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/speed_obs_pll_step' */
}

/* Model step function for TID6 */
void input_shaping_step(void)          /* Explicit Task: input_shaping_step */
{
    /* RootInportFunctionCallGenerator generated from: '<Root>/input_shaping_step' */

    /* ModelReference generated from: '<Root>/input_shaping' incorporates:
     *  Inport: '<Root>/input_shaping_config'
     *  Inport: '<Root>/input_shaping_in'
     */
    input_shaping_ei(&kInputShapingInput, &kInputShapingConfig,
                     &kInputShapingOutput,
                     &(_rt_DW.input_shaping_InstanceData.rtdw));

    /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/input_shaping_step' */
}

/* Model initialize function */
void servo_comp_lib_initialize(void)
{
    /* Assign pointer for instance parameters, Block: '<Root>/pos_speed_ctl_loop' */
    _rt_DW.pos_speed_ctl_loop_InstanceData.rtm.pos_speed_ctl_loop_InstP_ref =
        &_rt_InstP.servo_com_rt_pos_speed_ctl_loop;

    /* Assign pointer for instance parameters, Block: '<Root>/speed_osb_pll' */
    _rt_DW.speed_osb_pll_InstanceData.rtm.speed_obs_pll_InstP_ref =
        &_rt_InstP.servo_comp_lib_rt_speed_osb_pll;

    /* Model Initialize function for ModelReference Block: '<Root>/elec_id_sin' */
    elec_id_sin_initialize(&(_rt_DW.elec_id_sin_InstanceData.rtzce));

    /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/elec_id_sin_step' */

    /* SystemInitialize for ModelReference generated from: '<Root>/elec_id_sin' */
    elec_id_sin_Init(&(_rt_DW.elec_id_sin_InstanceData.rtdw));

    /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/elec_id_sin_step' */

    /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/mec_chirp_step' */

    /* SystemInitialize for ModelReference generated from: '<Root>/mec_id_chirp' */
    mec_id_chirp_Init(&(_rt_DW.mec_id_chirp_InstanceData.rtdw));

    /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/mec_chirp_step' */

    /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/pos_speed_ctl_step' */

    /* SystemInitialize for ModelReference generated from: '<Root>/pos_speed_ctl_loop' */
    pos_speed_ctl_loop_Init(&(_rt_DW.pos_speed_ctl_loop_InstanceData.rtm),
                            &(_rt_DW.pos_speed_ctl_loop_InstanceData.rtdw));

    /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/pos_speed_ctl_step' */

    /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/notch_filter_step' */

    /* SystemInitialize for ModelReference generated from: '<Root>/notch_filter' */
    notch_filter_Init(&(_rt_DW.notch_filter_InstanceData.rtdw));

    /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/notch_filter_step' */

    /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/input_shaping_step' */

    /* SystemInitialize for ModelReference generated from: '<Root>/input_shaping' */
    input_shaping_ei_Init(&(_rt_DW.input_shaping_InstanceData.rtdw));

    /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/input_shaping_step' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
