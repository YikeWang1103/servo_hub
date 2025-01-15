/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: speed_ctl_pi.h
 *
 * Code generated for Simulink model 'speed_ctl_pi'.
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

#ifndef RTW_HEADER_speed_ctl_pi_h_
#define RTW_HEADER_speed_ctl_pi_h_
#ifndef speed_ctl_pi_COMMON_INCLUDES_
#define speed_ctl_pi_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* speed_ctl_pi_COMMON_INCLUDES_ */

/* Forward declaration for rtModel */
typedef struct speed_ctl_pi_tag_RTM speed_ctl_pi_RT_MODEL;

/* Block signals and states (default storage) for model 'speed_ctl_pi' */
typedef struct
{
    real32_T Delay_DSTATE;             /* '<S2>/Delay' */
    real32_T Delay1_DSTATE;            /* '<S2>/Delay1' */
}
speed_ctl_pi_DW_f;

/* instance parameters, for model 'speed_ctl_pi' */
typedef struct
{
    real32_T delta;                    /* Variable: delta
                                        * Referenced by:
                                        */
    real32_T j;                        /* Variable: j
                                        * Referenced by:
                                        */
    real32_T kt;                       /* Variable: kt
                                        * Referenced by:
                                        */
    real32_T wn;                       /* Variable: wn
                                        * Referenced by:
                                        */
}
speed_ctl_pi_InstP;

/* Real-time Model Data Structure */
struct speed_ctl_pi_tag_RTM
{
    speed_ctl_pi_InstP *speed_ctl_pi_InstP_ref;
};

typedef struct
{
    speed_ctl_pi_DW_f rtdw;
    speed_ctl_pi_RT_MODEL rtm;
}
speed_ctl_pi_MdlrefDW;

extern void speed_ctl_piTID0(void);
extern void speed_ctl_piTID1(speed_ctl_pi_RT_MODEL * const speed_ctl_pi_rt_M,
    const real32_T *rtu_speed_tar_rad_s, const real32_T *rtu_speed_now_rad_s,
    const real32_T *rtu_iq_max_A, real32_T *rty_iq_tar_A, speed_ctl_pi_DW_f
    *localDW);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S3>/Data Type Duplicate' : Unused code path elimination
 * Block '<S3>/Data Type Propagation' : Unused code path elimination
 * Block '<S4>/Data Type Duplicate' : Unused code path elimination
 * Block '<S4>/Data Type Propagation' : Unused code path elimination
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
 * '<Root>' : 'speed_ctl_pi'
 * '<S1>'   : 'speed_ctl_pi/speed_ctl_pi'
 * '<S2>'   : 'speed_ctl_pi/speed_ctl_pi/speed_pi_ctl'
 * '<S3>'   : 'speed_ctl_pi/speed_ctl_pi/speed_pi_ctl/Saturation Dynamic'
 * '<S4>'   : 'speed_ctl_pi/speed_ctl_pi/speed_pi_ctl/Saturation Dynamic1'
 */

/*-
 * Requirements for '<Root>': speed_ctl_pi

 */
#endif                                 /* RTW_HEADER_speed_ctl_pi_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
