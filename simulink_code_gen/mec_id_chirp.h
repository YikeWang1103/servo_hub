/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: mec_id_chirp.h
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

#ifndef RTW_HEADER_mec_id_chirp_h_
#define RTW_HEADER_mec_id_chirp_h_
#ifndef mec_id_chirp_COMMON_INCLUDES_
#define mec_id_chirp_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* mec_id_chirp_COMMON_INCLUDES_ */

#include "servo_hub_database_type.h"

/* Block signals and states (default storage) for model 'mec_id_chirp' */
typedef struct
{
    real32_T chirp_timer;              /* '<S1>/Accumulator' */
}
mec_id_chirp_DW_f;

typedef struct
{
    mec_id_chirp_DW_f rtdw;
}
mec_id_chirp_MdlrefDW;

extern void mec_id_chirp_Init(mec_id_chirp_DW_f *localDW);
extern void mec_id_chirp(const MecIdConfig *rtu_config, MecIdOutput *rty_output,
    mec_id_chirp_DW_f *localDW);

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'mec_id_chirp'
 * '<S1>'   : 'mec_id_chirp/mec_id_chirp'
 * '<S2>'   : 'mec_id_chirp/mec_id_chirp/Initialize Function'
 * '<S3>'   : 'mec_id_chirp/mec_id_chirp/chirp_signa_genl'
 */

/*-
 * Requirements for '<Root>': mec_id_chirp

 */
#endif                                 /* RTW_HEADER_mec_id_chirp_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
