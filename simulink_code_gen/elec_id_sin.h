/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: elec_id_sin.h
 *
 * Code generated for Simulink model 'elec_id_sin'.
 *
 * Model version                  : 2.722
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Mon Jan  6 19:27:22 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. Traceability
 * Validation result: Not run
 */

#ifndef RTW_HEADER_elec_id_sin_h_
#define RTW_HEADER_elec_id_sin_h_
#ifndef elec_id_sin_COMMON_INCLUDES_
#define elec_id_sin_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* elec_id_sin_COMMON_INCLUDES_ */

#include "zero_crossing_types.h"

/* Forward declaration for rtModel */
typedef struct elec_id_sin_tag_RTM elec_id_sin_RT_MODEL;

/* Block signals and states (default storage) for model 'elec_id_sin' */
typedef struct
{
    real32_T u_tar_V;                  /* '<S7>/MATLAB Function' */
    real32_T fs_tar_Hz;                /* '<S7>/MATLAB Function' */
    real32_T timer_s;                  /* '<S3>/Accumulator' */
    real32_T i_now_delay;              /* '<S3>/Delay1' */
    real32_T Memory_PreviousInput;     /* '<S14>/Memory' */
    real32_T u_tar;                    /* '<S7>/MATLAB Function' */
    real32_T fs_tar;                   /* '<S7>/MATLAB Function' */
    int8_T state_now;                  /* '<S7>/MATLAB Function' */
    int8_T Accumulator_PrevResetState; /* '<S3>/Accumulator' */
    int8_T state;                      /* '<S7>/MATLAB Function' */
    uint8_T init_flag_delay;           /* '<S7>/Delay' */
    boolean_T Delay_DSTATE;            /* '<S3>/Delay' */
    boolean_T Delay_DSTATE_n;          /* '<S6>/Delay' */
    boolean_T fs_tar_not_empty;        /* '<S7>/MATLAB Function' */
}
elec_id_sin_DW_f;

/* Zero-crossing (trigger) state for model 'elec_id_sin' */
typedef struct
{
    real_T FunctionCallSubsystem_Trig_ZC;/* '<S3>/Function-Call Subsystem' */
}
elec_id_sin_ZCV_g;

/* Zero-crossing (trigger) state for model 'elec_id_sin' */
typedef struct
{
    ZCSigState FunctionCallSubsystem_Trig_ZCE;/* '<S3>/Function-Call Subsystem' */
}
elec_id_sin_ZCE;

/* instance parameters, for model 'elec_id_sin' */
typedef struct
{
    real32_T dt_s;                     /* Variable: dt_s
                                        * Referenced by:
                                        */
    real32_T end_fs_Hz;                /* Variable: end_fs_Hz
                                        * Referenced by:
                                        */
    real32_T i_max_A;                  /* Variable: i_max_A
                                        * Referenced by:
                                        */
    real32_T init_fs_Hz;               /* Variable: init_fs_Hz
                                        * Referenced by:
                                        */
    real32_T target_time_s;            /* Variable: target_time_s
                                        * Referenced by:
                                        */
    real32_T u_max_V;                  /* Variable: u_max_V
                                        * Referenced by:
                                        */
    real32_T wait_time_s;              /* Variable: wait_time_s
                                        * Referenced by:
                                        */
}
elec_id_sin_InstP;

/* Real-time Model Data Structure */
struct elec_id_sin_tag_RTM
{
    elec_id_sin_InstP *elec_id_sin_InstP_ref;
};

typedef struct
{
    elec_id_sin_DW_f rtdw;
    elec_id_sin_RT_MODEL rtm;
    elec_id_sin_ZCE rtzce;
}
elec_id_sin_MdlrefDW;

/* Model reference registration function */
extern void elec_id_sin_initialize(elec_id_sin_ZCE *localZCE);
extern void elec_id_sin_Init(elec_id_sin_DW_f *localDW);
extern void elec_id_sin(elec_id_sin_RT_MODEL * const elec_id_sin_rt_M, const
                        real32_T rtu_i_abc_now_A[3], int8_T *rty_state_now,
                        real32_T rty_u_abc_V[3], real32_T *rty_u_alpha_V,
                        real32_T *rty_i_alpha_A, elec_id_sin_DW_f *localDW,
                        elec_id_sin_ZCE *localZCE);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S10>/Check Signal Attributes' : Unused code path elimination
 * Block '<S11>/Check Signal Attributes' : Unused code path elimination
 * Block '<S12>/Check Signal Attributes' : Unused code path elimination
 * Block '<S8>/Data Type Duplicate' : Unused code path elimination
 * Block '<S14>/FixPt Data Type Duplicate2' : Unused code path elimination
 * Block '<S9>/Data Type Duplicate' : Unused code path elimination
 * Block '<S9>/Data Type Propagation' : Unused code path elimination
 * Block '<S6>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S7>/Data Type Conversion' : Eliminate redundant data type conversion
 */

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
 * '<Root>' : 'elec_id_sin'
 * '<S1>'   : 'elec_id_sin/elec_id_sin'
 * '<S2>'   : 'elec_id_sin/elec_id_sin/Initialize Function'
 * '<S3>'   : 'elec_id_sin/elec_id_sin/Subsystem'
 * '<S4>'   : 'elec_id_sin/elec_id_sin/clark_park_transform '
 * '<S5>'   : 'elec_id_sin/elec_id_sin/inverse_park_clark_transform'
 * '<S6>'   : 'elec_id_sin/elec_id_sin/Subsystem/Edge Detector1'
 * '<S7>'   : 'elec_id_sin/elec_id_sin/Subsystem/Function-Call Subsystem'
 * '<S8>'   : 'elec_id_sin/elec_id_sin/Subsystem/MinMax Running Resettable1'
 * '<S9>'   : 'elec_id_sin/elec_id_sin/Subsystem/Saturation Dynamic'
 * '<S10>'  : 'elec_id_sin/elec_id_sin/Subsystem/Edge Detector1/Check Signal Attributes'
 * '<S11>'  : 'elec_id_sin/elec_id_sin/Subsystem/Edge Detector1/Check Signal Attributes1'
 * '<S12>'  : 'elec_id_sin/elec_id_sin/Subsystem/Edge Detector1/Check Signal Attributes2'
 * '<S13>'  : 'elec_id_sin/elec_id_sin/Subsystem/Function-Call Subsystem/MATLAB Function'
 * '<S14>'  : 'elec_id_sin/elec_id_sin/Subsystem/MinMax Running Resettable1/Subsystem'
 */

/*-
 * Requirements for '<Root>': elec_id_sin

 */
#endif                                 /* RTW_HEADER_elec_id_sin_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
