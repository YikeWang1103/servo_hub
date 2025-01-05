/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: sys_id.c
 *
 * Code generated for Simulink model 'sys_id'.
 *
 * Model version                  : 2.601
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Sun Jan  5 16:32:04 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. Traceability
 * Validation result: Not run
 */

#include "sys_id.h"
#include "rtwtypes.h"
#include "elec_id_sin.h"

/* instance parameters */
InstP _rt_InstP =
{
    {
        /*
         * sys_id/Model
         *   elec_id_sin:dt_s
         */
        0.0001F,

        /*
         * sys_id/Model
         *   elec_id_sin:end_fs_Hz
         */
        1.0F,

        /*
         * sys_id/Model
         *   elec_id_sin:i_max_A
         */
        3.0F,

        /*
         * sys_id/Model
         *   elec_id_sin:init_fs_Hz
         */
        500.0F,

        /*
         * sys_id/Model
         *   elec_id_sin:target_time_s
         */
        0.4F,

        /*
         * sys_id/Model
         *   elec_id_sin:u_max_V
         */
        12.0F,

        /*
         * sys_id/Model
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

/* Real-time model */
static RT_MODEL _rt_M_;
RT_MODEL *const _rt_M = &_rt_M_;

/* Model step function for TID0 */
void sys_id_step0(void)                /* Sample time: [1.0E-5s, 0.0s] */
{
    /* ModelReference: '<Root>/Model' */
    elec_id_sinTID0();
}

/* Model step function for TID1 */
void sys_id_step1(void)                /* Sample time: [0.0001s, 0.0s] */
{
    /* ModelReference: '<Root>/Model' incorporates:
     *  Inport: '<Root>/current_now_A'
     *  Outport: '<Root>/state_now'
     *  Outport: '<Root>/target_voltage_V'
     */
    elec_id_sinTID1(&(_rt_DW.Model_InstanceData.rtm), &_rt_U.current_now_A,
                    &_rt_Y.target_voltage_V, &_rt_Y.state_now,
                    &(_rt_DW.Model_InstanceData.rtdw),
                    &(_rt_DW.Model_InstanceData.rtzce));
}

/* Model initialize function */
void sys_id_initialize(void)
{
    /* Registration code */

    /* Set task counter limit used by the static main program */
    (_rt_M)->Timing.TaskCounters.cLimit[0] = 1;
    (_rt_M)->Timing.TaskCounters.cLimit[1] = 10;

    /* Assign pointer for instance parameters, Block: '<Root>/Model' */
    _rt_DW.Model_InstanceData.rtm.elec_id_sin_InstP_ref =
        &_rt_InstP.sys_id_rt_Model;

    /* Model Initialize function for ModelReference Block: '<Root>/Model' */
    elec_id_sin_initialize(&(_rt_DW.Model_InstanceData.rtzce));

    /* SystemInitialize for ModelReference: '<Root>/Model' */
    elec_id_sin_Init(&(_rt_DW.Model_InstanceData.rtdw));
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
