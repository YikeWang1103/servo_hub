/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: servo_comp_lib.c
 *
 * Code generated for Simulink model 'servo_comp_lib'.
 *
 * Model version                  : 1.120
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Mon Jan  6 19:27:25 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. Traceability
 * Validation result: Not run
 */

#include "servo_comp_lib.h"
#include "rtwtypes.h"
#include "elec_id_sin.h"

/* instance parameters */
InstP _rt_InstP =
{
    {
        /*
         * servo_comp_lib/Model
         *   elec_id_sin:dt_s
         */
        0.0001F,

        /*
         * servo_comp_lib/Model
         *   elec_id_sin:end_fs_Hz
         */
        1.0F,

        /*
         * servo_comp_lib/Model
         *   elec_id_sin:i_max_A
         */
        3.0F,

        /*
         * servo_comp_lib/Model
         *   elec_id_sin:init_fs_Hz
         */
        500.0F,

        /*
         * servo_comp_lib/Model
         *   elec_id_sin:target_time_s
         */
        0.4F,

        /*
         * servo_comp_lib/Model
         *   elec_id_sin:u_max_V
         */
        12.0F,

        /*
         * servo_comp_lib/Model
         *   elec_id_sin:wait_time_s
         */
        0.2F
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

    /* ModelReference generated from: '<Root>/Model' incorporates:
     *  Inport: '<Root>/i_abc_now_A'
     *  Outport: '<Root>/i_alpha_A'
     *  Outport: '<Root>/state_now'
     *  Outport: '<Root>/u_abc_V'
     *  Outport: '<Root>/u_alpha_V'
     */
    elec_id_sin(&(_rt_DW.Model_InstanceData.rtm), &_rt_U.i_abc_now_A[0],
                &_rt_Y.u_abc_V, &_rt_Y.state_now[0], &_rt_Y.u_alpha_V,
                &_rt_Y.i_alpha_A, &(_rt_DW.Model_InstanceData.rtdw),
                &(_rt_DW.Model_InstanceData.rtzce));

    /* End of Outputs for RootInportFunctionCallGenerator generated from: '<Root>/elec_id_sin_step' */
}

/* Model initialize function */
void servo_comp_lib_initialize(void)
{
    /* Assign pointer for instance parameters, Block: '<Root>/Model' */
    _rt_DW.Model_InstanceData.rtm.elec_id_sin_InstP_ref =
        &_rt_InstP.servo_comp_lib_rt_Model;

    /* Model Initialize function for ModelReference Block: '<Root>/Model' */
    elec_id_sin_initialize(&(_rt_DW.Model_InstanceData.rtzce));

    /* SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/elec_id_sin_step' */

    /* SystemInitialize for ModelReference generated from: '<Root>/Model' */
    elec_id_sin_Init(&(_rt_DW.Model_InstanceData.rtdw));

    /* End of SystemInitialize for RootInportFunctionCallGenerator generated from: '<Root>/elec_id_sin_step' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
