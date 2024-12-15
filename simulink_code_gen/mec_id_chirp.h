/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: mec_id_chirp.h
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

#ifndef RTW_HEADER_mec_id_chirp_h_
#define RTW_HEADER_mec_id_chirp_h_
#ifndef mec_id_chirp_COMMON_INCLUDES_
#define mec_id_chirp_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* mec_id_chirp_COMMON_INCLUDES_ */

/* Macros for accessing real-time model data structure */
#ifndef rtmCounterLimit
#define rtmCounterLimit(rtm, idx)      ((rtm)->Timing.TaskCounters.cLimit[(idx)])
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmStepTask
#define rtmStepTask(rtm, idx)          ((rtm)->Timing.TaskCounters.TID[(idx)] == 0)
#endif

#ifndef rtmTaskCounter
#define rtmTaskCounter(rtm, idx)       ((rtm)->Timing.TaskCounters.TID[(idx)])
#endif

#define mec_id_chirp_M                 (_rt_M)

/* Forward declaration for rtModel */
typedef struct tag_RTM RT_MODEL;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct
{
    real32_T chirp_timer;              /* '<S1>/Accumulator' */
}
DW;

/* instance parameters, for system '<Root>' */
typedef struct
{
    real32_T dt;                       /* Variable: dt
                                        * Referenced by: '<S1>/Constant'
                                        */
    real32_T end_fs;                   /* Variable: end_fs
                                        * Referenced by: '<S3>/deltaFreq'
                                        */
    real32_T start_fs;                 /* Variable: start_fs
                                        * Referenced by:
                                        *   '<S3>/deltaFreq'
                                        *   '<S3>/initialFreq'
                                        */
    real32_T target_time;              /* Variable: target_time
                                        * Referenced by:
                                        *   '<S1>/Constant2'
                                        *   '<S3>/targetTime'
                                        */
}
InstP;

/* External inputs (root inport signals with default storage) */
typedef struct
{
    real32_T i_max;                    /* '<Root>/i_max' */
}
ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct
{
    real32_T iq_tar_A;                 /* '<Root>/iq_tar_A' */
}
ExtY;

/* Parameters (default storage) */
struct P_
{
    real32_T Constant1_Value;          /* Computed Parameter: Constant1_Value
                                        * Referenced by: '<S2>/Constant1'
                                        */
    real32_T Constant4_Value;          /* Computed Parameter: Constant4_Value
                                        * Referenced by: '<S1>/Constant4'
                                        */
    real32_T Constant1_Value_l;        /* Computed Parameter: Constant1_Value_l
                                        * Referenced by: '<S1>/Constant1'
                                        */
    real32_T Accumulator_gainval;     /* Computed Parameter: Accumulator_gainval
                                       * Referenced by: '<S1>/Accumulator'
                                       */
    real32_T Accumulator_IC;           /* Computed Parameter: Accumulator_IC
                                        * Referenced by: '<S1>/Accumulator'
                                        */
    real32_T Gain_Gain;                /* Computed Parameter: Gain_Gain
                                        * Referenced by: '<S3>/Gain'
                                        */
};

/* Parameters (default storage) */
typedef struct P_ P;

/* Real-time Model Data Structure */
struct tag_RTM
{
    const char_T * volatile errorStatus;

    /*
     * Timing:
     * The following substructure contains information regarding
     * the timing information for the model.
     */
    struct
    {
        struct
        {
            uint8_T TID[2];
            uint8_T cLimit[2];
        }
        TaskCounters;
    }
    Timing;
};

/* Block parameters (default storage) */
extern P _rt_P;

/* Block signals and states (default storage) */
extern DW _rt_DW;

/* instance parameters */
extern InstP _rt_InstP;

/* External inputs (root inport signals with default storage) */
extern ExtU _rt_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY _rt_Y;

/* Model entry point functions */
extern void mec_id_chirp_initialize(void);
extern void mec_id_chirp_step0(void);
extern void mec_id_chirp_step1(void);

/* Real-time Model object */
extern RT_MODEL *const _rt_M;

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
