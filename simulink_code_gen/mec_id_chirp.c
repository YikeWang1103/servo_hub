/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: mec_id_chirp.c
 *
 * Code generated for Simulink model 'mec_id_chirp'.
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

#include "mec_id_chirp.h"
#include "servo_hub_database_type.h"
#include "arm_math.h"
#include "rtwtypes.h"

/* System initialize for referenced model: 'mec_id_chirp' */
void mec_id_chirp_Init(mec_id_chirp_DW_f *localDW)
{
    /* Outputs for Atomic SubSystem: '<S1>/Initialize Function' */
    /* StateWriter: '<S2>/State Writer' incorporates:
     *  Constant: '<S2>/Constant1'
     */
    localDW->chirp_timer = 0.0F;

    /* End of Outputs for SubSystem: '<S1>/Initialize Function' */
}

/* Output and update for referenced model: 'mec_id_chirp' */
void mec_id_chirp(const MecIdConfig *rtu_config, MecIdOutput *rty_output,
                  mec_id_chirp_DW_f *localDW)
{
    real32_T Accumulator;
    real32_T rtb_Switch3;
    boolean_T rtb_RelationalOperator;

    /* DiscreteIntegrator: '<S1>/Accumulator' */
    Accumulator = localDW->chirp_timer + rtu_config->dt_s;

    /* RelationalOperator: '<S1>/Relational Operator' */
    rtb_RelationalOperator = (rtu_config->target_time_s <= Accumulator);

    /* Switch: '<S1>/Switch3' incorporates:
     *  Gain: '<S3>/Gain'
     *  Gain: '<S3>/Gain1'
     *  Gain: '<S3>/Gain2'
     *  Product: '<S3>/Product'
     *  Product: '<S3>/Product1'
     *  Product: '<S3>/Product2'
     *  RelationalOperator: '<S1>/Relational Operator1'
     *  Sum: '<S3>/Add'
     *  Sum: '<S3>/Sum'
     *  Trigonometry: '<S3>/Output'
     */
    if (rtu_config->signal_type > 0)
    {
        rtb_Switch3 = (real32_T)(Accumulator < rtu_config->target_time_s);
    }
    else
    {
        rtb_Switch3 = arm_cos_f32(((rtu_config->end_fs_Hz -
            rtu_config->start_fs_Hz) * 6.28318548F / rtu_config->target_time_s *
            0.5F * Accumulator + 6.28318548F * rtu_config->start_fs_Hz) *
            Accumulator);
    }

    /* End of Switch: '<S1>/Switch3' */

    /* Switch: '<S1>/Switch2' incorporates:
     *  Constant: '<S1>/Constant2'
     *  Constant: '<S1>/Constant3'
     */
    if (rtb_RelationalOperator)
    {
        rty_output->state_now = 3;
    }
    else
    {
        rty_output->state_now = 2;
    }

    /* End of Switch: '<S1>/Switch2' */

    /* BusCreator: '<S1>/Bus Creator' incorporates:
     *  Product: '<S1>/Product'
     *  Switch: '<S1>/Switch1'
     */
    rty_output->iq_tar_A = rtu_config->i_max_A * (real32_T)
        !rtb_RelationalOperator * rtb_Switch3;

    /* Update for DiscreteIntegrator: '<S1>/Accumulator' */
    localDW->chirp_timer = Accumulator;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
