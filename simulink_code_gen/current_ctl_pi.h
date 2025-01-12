/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: current_ctl_pi.h
 *
 * Code generated for Simulink model 'current_ctl_pi'.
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

#ifndef RTW_HEADER_current_ctl_pi_h_
#define RTW_HEADER_current_ctl_pi_h_
#ifndef current_ctl_pi_COMMON_INCLUDES_
#define current_ctl_pi_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* current_ctl_pi_COMMON_INCLUDES_ */

/* Forward declaration for rtModel */
typedef struct current_ctl_pi_tag_RTM current_ctl_pi_RT_MODEL;

/* Block signals and states (default storage) for model 'current_ctl_pi' */
typedef struct
{
    real32_T id_ki_int;                /* '<S9>/Delay' */
    real32_T iq_ki_int;                /* '<S10>/Delay' */
}
current_ctl_pi_DW_f;

/* instance parameters, for model 'current_ctl_pi' */
typedef struct
{
    real32_T bw;                       /* Variable: bw
                                        * Referenced by:
                                        */
    real32_T dt;                       /* Variable: dt
                                        * Referenced by:
                                        */
    real32_T fs;                       /* Variable: fs
                                        * Referenced by:
                                        */
    real32_T ld;                       /* Variable: ld
                                        * Referenced by:
                                        */
    real32_T ld_inv;                   /* Variable: ld_inv
                                        * Referenced by:
                                        */
    real32_T lq;                       /* Variable: lq
                                        * Referenced by:
                                        */
    real32_T lq_inv;                   /* Variable: lq_inv
                                        * Referenced by:
                                        */
    real32_T r;                        /* Variable: r
                                        * Referenced by:
                                        */
}
current_ctl_pi_InstP;

/* Real-time Model Data Structure */
struct current_ctl_pi_tag_RTM
{
    current_ctl_pi_InstP *current_ctl_pi_InstP_ref;
};

typedef struct
{
    current_ctl_pi_DW_f rtdw;
    current_ctl_pi_RT_MODEL rtm;
}
current_ctl_pi_MdlrefDW;

extern void current_ctl_piTID0(void);
extern void current_ctl_piTID1(current_ctl_pi_RT_MODEL * const
    current_ctl_pi_rt_M, const real32_T rtu_idq_tar_A[2], const real32_T
    rtu_iabc_now_A[3], const real32_T *rtu_elec_theta_rad, const real32_T
    *rtu_dc_bus_now_V, real32_T rty_sv_uabc_V[3], real32_T rty_idq_now_A[2],
    current_ctl_pi_DW_f *localDW);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S7>/Data Type Duplicate' : Unused code path elimination
 * Block '<S7>/Data Type Propagation' : Unused code path elimination
 * Block '<S8>/Data Type Duplicate' : Unused code path elimination
 * Block '<S8>/Data Type Propagation' : Unused code path elimination
 * Block '<S11>/Data Type Duplicate' : Unused code path elimination
 * Block '<S11>/Data Type Propagation' : Unused code path elimination
 * Block '<S12>/Data Type Duplicate' : Unused code path elimination
 * Block '<S12>/Data Type Propagation' : Unused code path elimination
 * Block '<S4>/Gain1' : Eliminated nontunable gain of 1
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
 * '<Root>' : 'current_ctl_pi'
 * '<S1>'   : 'current_ctl_pi/current_ctl_pi'
 * '<S2>'   : 'current_ctl_pi/current_ctl_pi/clark_park_transform '
 * '<S3>'   : 'current_ctl_pi/current_ctl_pi/current_ctl_pi'
 * '<S4>'   : 'current_ctl_pi/current_ctl_pi/inverse_park_clark_transform'
 * '<S5>'   : 'current_ctl_pi/current_ctl_pi/svpwm '
 * '<S6>'   : 'current_ctl_pi/current_ctl_pi/current_ctl_pi/MATLAB Function'
 * '<S7>'   : 'current_ctl_pi/current_ctl_pi/current_ctl_pi/Saturation Dynamic'
 * '<S8>'   : 'current_ctl_pi/current_ctl_pi/current_ctl_pi/Saturation Dynamic1'
 * '<S9>'   : 'current_ctl_pi/current_ctl_pi/current_ctl_pi/id_pi_ctl'
 * '<S10>'  : 'current_ctl_pi/current_ctl_pi/current_ctl_pi/iq_pi_ctl'
 * '<S11>'  : 'current_ctl_pi/current_ctl_pi/current_ctl_pi/id_pi_ctl/Saturation Dynamic'
 * '<S12>'  : 'current_ctl_pi/current_ctl_pi/current_ctl_pi/iq_pi_ctl/Saturation Dynamic'
 */

/*-
 * Requirements for '<Root>': current_ctl_pi

 */
#endif                                 /* RTW_HEADER_current_ctl_pi_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
