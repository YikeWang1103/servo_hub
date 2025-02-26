/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: servo_comp_lib.h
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

#ifndef RTW_HEADER_servo_comp_lib_h_
#define RTW_HEADER_servo_comp_lib_h_
#ifndef servo_comp_lib_COMMON_INCLUDES_
#define servo_comp_lib_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* servo_comp_lib_COMMON_INCLUDES_ */

#include "elec_id_sin.h"
#include "input_shaping_ei.h"
#include "mec_id_chirp.h"
#include "notch_filter.h"
#include "pos_speed_ctl_loop.h"
#include "speed_obs_pll.h"
#include "servo_hub_database_type.h"
#include "zero_crossing_types.h"

/* Includes for objects with custom storage classes */
#include "servo_hub_database_define.h"

/* Block signals and states (default storage) for system '<Root>' */
typedef struct
{
    elec_id_sin_MdlrefDW elec_id_sin_InstanceData;/* '<Root>/elec_id_sin' */
    input_shaping_ei_MdlrefDW input_shaping_InstanceData;/* '<Root>/input_shaping' */
    mec_id_chirp_MdlrefDW mec_id_chirp_InstanceData;/* '<Root>/mec_id_chirp' */
    notch_filter_MdlrefDW notch_filter_InstanceData;/* '<Root>/notch_filter' */
    pos_speed_ctl_loop_MdlrefDW pos_speed_ctl_loop_InstanceData;/* '<Root>/pos_speed_ctl_loop' */
    speed_obs_pll_MdlrefDW speed_osb_pll_InstanceData;/* '<Root>/speed_osb_pll' */
}
DW;

/* instance parameters, for system '<Root>' */
typedef struct
{
    pos_speed_ctl_loop_InstP servo_com_rt_pos_speed_ctl_loop;/* '<Root>/pos_speed_ctl_loop' */
    speed_obs_pll_InstP servo_comp_lib_rt_speed_osb_pll;/* '<Root>/speed_osb_pll' */
}
InstP;

/* External inputs (root inport signals with default storage) */
typedef struct
{
    int64_T pos_tar_p;                 /* '<Root>/pos_tar_p' */
    int64_T pos_now_p;                 /* '<Root>/pos_now_p' */
    real32_T iq_max_A;                 /* '<Root>/iq_max_A' */
    real32_T speed_tar_p_s;            /* '<Root>/speed_tar_p_s' */
    real32_T acc_tar_p_ss;             /* '<Root>/acc_tar_p_ss' */
    int64_T x_pulse;                   /* '<Root>/x_pulse' */
}
ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct
{
    real32_T iq_tar_A;                 /* '<Root>/iq_tar_A' */
    real32_T ev_rad_s;                 /* '<Root>/ev_rad_s' */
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

/* Exported entry point function */
extern void mec_chirp_step(void);

/* Exported entry point function */
extern void pos_speed_ctl_step(void);

/* Exported entry point function */
extern void notch_filter_step(void);

/* Exported entry point function */
extern void speed_obs_pll_step(void);

/* Exported entry point function */
extern void input_shaping_step(void);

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
