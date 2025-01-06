/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: servo_comp_lib.h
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

#ifndef RTW_HEADER_servo_comp_lib_h_
#define RTW_HEADER_servo_comp_lib_h_
#ifndef servo_comp_lib_COMMON_INCLUDES_
#define servo_comp_lib_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* servo_comp_lib_COMMON_INCLUDES_ */

#include "elec_id_sin.h"
#include "zero_crossing_types.h"

/* Block signals and states (default storage) for system '<Root>' */
typedef struct
{
    elec_id_sin_MdlrefDW Model_InstanceData;/* '<Root>/Model' */
}
DW;

/* instance parameters, for system '<Root>' */
typedef struct
{
    elec_id_sin_InstP servo_comp_lib_rt_Model;/* '<Root>/Model' */
}
InstP;

/* External inputs (root inport signals with default storage) */
typedef struct
{
    real32_T i_abc_now_A[3];           /* '<Root>/i_abc_now_A' */
}
ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct
{
    real32_T state_now[3];             /* '<Root>/state_now' */
    int8_T u_abc_V;                    /* '<Root>/u_abc_V' */
    real32_T u_alpha_V;                /* '<Root>/u_alpha_V' */
    real32_T i_alpha_A;                /* '<Root>/i_alpha_A' */
}
ExtY;

/* Block signals and states (default storage) */
extern DW _rt_DW;

/* instance parameters */
extern InstP _rt_InstP;

/* External inputs (root inport signals with default storage) */
extern ExtU _rt_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY _rt_Y;

/* Model entry point functions */
extern void servo_comp_lib_initialize(void);

/* Exported entry point function */
extern void elec_id_sin_step(void);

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
 * '<Root>' : 'servo_comp_lib'
 */

/*-
 * Requirements for '<Root>': servo_comp_lib


 */
#endif                                 /* RTW_HEADER_servo_comp_lib_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
