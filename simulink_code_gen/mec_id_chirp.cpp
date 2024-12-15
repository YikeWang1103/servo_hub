/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: mec_id_chirp.c
 *
 * Code generated for Simulink model 'mec_id_chirp'.
 *
 * Model version                  : 2.589
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Sun Dec 15 21:14:47 2024
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. Traceability
 * Validation result: Not run
 */

#include "mec_id_chirp.h"
#include "arm_math.h"
#include "rtwtypes.h"

/* Block parameters (default storage) */
P _rt_P =
{
    /* Computed Parameter: Constant1_Value
     * Referenced by: '<S2>/Constant1'
     */
    0.0F,

    /* Computed Parameter: Constant4_Value
     * Referenced by: '<S1>/Constant4'
     */
    0.0F,

    /* Computed Parameter: Constant1_Value_l
     * Referenced by: '<S1>/Constant1'
     */
    1.0F,

    /* Computed Parameter: Accumulator_gainval
     * Referenced by: '<S1>/Accumulator'
     */
    1.0F,

    /* Computed Parameter: Accumulator_IC
     * Referenced by: '<S1>/Accumulator'
     */
    0.0F,

    /* Computed Parameter: Gain_Gain
     * Referenced by: '<S3>/Gain'
     */
    0.5F
};

/* instance parameters */
InstP _rt_InstP =
{
    /* Variable: dt
     * Referenced by: '<S1>/Constant'
     */
    0.0001F,

    /* Variable: end_fs
     * Referenced by: '<S3>/deltaFreq'
     */
    1000.0F,

    /* Variable: start_fs
     * Referenced by:
     *   '<S3>/deltaFreq'
     *   '<S3>/initialFreq'
     */
    100.0F,

    /* Variable: target_time
     * Referenced by:
     *   '<S1>/Constant2'
     *   '<S3>/targetTime'
     */
    0.4F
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
void mec_id_chirp_step0(void)          /* Sample time: [1.0E-5s, 0.0s] */
{
    /* (no output/update code required) */
}

/* Model step function for TID1 */
void mec_id_chirp_step1(void)          /* Sample time: [0.0001s, 0.0s] */
{
    real32_T Accumulator;
    real32_T tmp;

    /* Outputs for Atomic SubSystem: '<Root>/mec_id_chirp' */
    /* DiscreteIntegrator: '<S1>/Accumulator' incorporates:
     *  Constant: '<S1>/Constant'
     */
    Accumulator = _rt_P.Accumulator_gainval * _rt_InstP.dt + _rt_DW.chirp_timer;

    /* Update for DiscreteIntegrator: '<S1>/Accumulator' */
    _rt_DW.chirp_timer = Accumulator;

    /* Switch: '<S1>/Switch1' incorporates:
     *  Constant: '<S1>/Constant1'
     *  Constant: '<S1>/Constant2'
     *  Constant: '<S1>/Constant4'
     *  RelationalOperator: '<S1>/Relational Operator'
     */
    if (_rt_InstP.target_time <= Accumulator)
    {
        tmp = _rt_P.Constant4_Value;
    }
    else
    {
        tmp = _rt_P.Constant1_Value_l;
    }

    /* Outport: '<Root>/iq_tar_A' incorporates:
     *  Constant: '<S3>/deltaFreq'
     *  Constant: '<S3>/initialFreq'
     *  Constant: '<S3>/targetTime'
     *  Gain: '<S3>/Gain'
     *  Inport: '<Root>/i_max'
     *  Product: '<S1>/Product'
     *  Product: '<S3>/Product'
     *  Product: '<S3>/Product1'
     *  Product: '<S3>/Product2'
     *  Sum: '<S3>/Sum'
     *  Switch: '<S1>/Switch1'
     *  Trigonometry: '<S3>/Output'
     */
    _rt_Y.iq_tar_A = arm_cos_f32(((_rt_InstP.end_fs - _rt_InstP.start_fs) *
        6.28318548F / _rt_InstP.target_time * _rt_P.Gain_Gain * Accumulator +
        6.28318548F * _rt_InstP.start_fs) * Accumulator) * (_rt_U.i_max * tmp);

    /* End of Outputs for SubSystem: '<Root>/mec_id_chirp' */
}

/* Model initialize function */
void mec_id_chirp_initialize(void)
{
    /* Registration code */

    /* Set task counter limit used by the static main program */
    (_rt_M)->Timing.TaskCounters.cLimit[0] = 1;
    (_rt_M)->Timing.TaskCounters.cLimit[1] = 10;

    /* SystemInitialize for Atomic SubSystem: '<Root>/mec_id_chirp' */
    /* Outputs for Atomic SubSystem: '<S1>/Initialize Function' */
    /* StateWriter: '<S2>/State Writer' incorporates:
     *  Constant: '<S2>/Constant1'
     */
    _rt_DW.chirp_timer = _rt_P.Constant1_Value;

    /* End of Outputs for SubSystem: '<S1>/Initialize Function' */
    /* End of SystemInitialize for SubSystem: '<Root>/mec_id_chirp' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
