/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: sys_id.h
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

#ifndef RTW_HEADER_sys_id_h_
#define RTW_HEADER_sys_id_h_
#ifndef sys_id_COMMON_INCLUDES_
#define sys_id_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* sys_id_COMMON_INCLUDES_ */

#include "elec_id_sin.h"
#include "zero_crossing_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmCounterLimit
#define rtmCounterLimit(rtm, idx)      ((rtm)->Timing.TaskCounters.cLimit[(idx)])
#endif

#ifndef rtmStepTask
#define rtmStepTask(rtm, idx)          ((rtm)->Timing.TaskCounters.TID[(idx)] == 0)
#endif

#ifndef rtmTaskCounter
#define rtmTaskCounter(rtm, idx)       ((rtm)->Timing.TaskCounters.TID[(idx)])
#endif

#define sys_id_M                       (_rt_M)

/* Forward declaration for rtModel */
typedef struct tag_RTM RT_MODEL;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct
{
    elec_id_sin_MdlrefDW Model_InstanceData;/* '<Root>/Model' */
}
DW;

/* instance parameters, for system '<Root>' */
typedef struct
{
    elec_id_sin_InstP sys_id_rt_Model; /* '<Root>/Model' */
}
InstP;

/* External inputs (root inport signals with default storage) */
typedef struct
{
    real32_T current_now_A;            /* '<Root>/current_now_A' */
    real32_T i_max_A;                  /* '<Root>/i_max_A' */
}
ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct
{
    real32_T target_voltage_V;         /* '<Root>/target_voltage_V' */
    real32_T iq_tar_A;                 /* '<Root>/iq_tar_A' */
    int8_T state_now;                  /* '<Root>/state_now' */
}
ExtY;

/* Real-time Model Data Structure */
struct tag_RTM
{
    /*
     * Timing:
     * The following substructure contains information regarding
     * the timing information for the model.
     */
    struct
    {
        struct
        {
            uint32_T TID[2];
            uint32_T cLimit[2];
        }
        TaskCounters;
    }
    Timing;
};

/* Block signals and states (default storage) */
extern DW _rt_DW;

/* instance parameters */
extern InstP _rt_InstP;

/* External inputs (root inport signals with default storage) */
extern ExtU _rt_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY _rt_Y;

/* Model entry point functions */
extern void sys_id_initialize(void);
extern void sys_id_step0(void);
extern void sys_id_step1(void);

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
 * '<Root>' : 'sys_id'
 */

/*-
 * Requirements for '<Root>': sys_id

 */
#endif                                 /* RTW_HEADER_sys_id_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
