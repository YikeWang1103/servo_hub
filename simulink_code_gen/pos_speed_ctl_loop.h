/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: pos_speed_ctl_loop.h
 *
 * Code generated for Simulink model 'pos_speed_ctl_loop'.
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

#ifndef RTW_HEADER_pos_speed_ctl_loop_h_
#define RTW_HEADER_pos_speed_ctl_loop_h_
#ifndef pos_speed_ctl_loop_COMMON_INCLUDES_
#define pos_speed_ctl_loop_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* pos_speed_ctl_loop_COMMON_INCLUDES_ */

/* Forward declaration for rtModel */
typedef struct pos_speed_ctl_loop_tag_RTM pos_speed_ctl_loop_RT_MODEL;

/* Block signals and states (default storage) for model 'pos_speed_ctl_loop' */
typedef struct
{
    int64_T x_pulse_last;              /* '<S4>/x_pulse_last' */
    real32_T pos_err_last;             /* '<S4>/pos_err_last' */
    real32_T ev_rad_s_last;            /* '<S4>/ev_rad_s_last' */
    real32_T Delay1_DSTATE;            /* '<S9>/Delay1' */
    real32_T Delay_DSTATE;             /* '<S9>/Delay' */
    uint8_T init_flag;                 /* synthesized block */
}
pos_speed_ctl_loop_DW_f;

/* instance parameters, for model 'pos_speed_ctl_loop' */
typedef struct
{
    int64_T x_pulse_last_init;         /* Variable: x_pulse_last_init
                                        * Referenced by:
                                        */
    real32_T aff;                      /* Variable: aff
                                        * Referenced by:
                                        */
    real32_T enc_line_inv_p_n;         /* Variable: enc_line_inv_p_n
                                        * Referenced by:
                                        */
    real32_T enc_line_p_n;             /* Variable: enc_line_p_n
                                        * Referenced by:
                                        */
    real32_T j_kt;                     /* Variable: j_kt
                                        * Referenced by:
                                        */
    real32_T ki_s;                     /* Variable: ki_s
                                        * Referenced by:
                                        */
    real32_T kp_p;                     /* Variable: kp_p
                                        * Referenced by:
                                        */
    real32_T kp_s;                     /* Variable: kp_s
                                        * Referenced by:
                                        */
    real32_T speed_max_rad_s;          /* Variable: speed_max_rad_s
                                        * Referenced by:
                                        */
    real32_T speed_obs_bw_hz;          /* Variable: speed_obs_bw_hz
                                        * Referenced by:
                                        */
    real32_T tp;                       /* Variable: tp
                                        * Referenced by:
                                        */
    real32_T vff;                      /* Variable: vff
                                        * Referenced by:
                                        */
}
pos_speed_ctl_loop_InstP;

/* Real-time Model Data Structure */
struct pos_speed_ctl_loop_tag_RTM
{
    pos_speed_ctl_loop_InstP *pos_speed_ctl_loop_InstP_ref;
};

typedef struct
{
    pos_speed_ctl_loop_DW_f rtdw;
    pos_speed_ctl_loop_RT_MODEL rtm;
}
pos_speed_ctl_loop_MdlrefDW;

extern void pos_speed_ctl_loop_Init(pos_speed_ctl_loop_RT_MODEL * const
    pos_speed_ctl_loop_rt_M, pos_speed_ctl_loop_DW_f *localDW);
extern void pos_speed_ctl_loop(pos_speed_ctl_loop_RT_MODEL * const
    pos_speed_ctl_loop_rt_M, const int64_T *rtu_pos_tar_p, const int64_T
    *rtu_pos_now_p, const real32_T *rtu_iq_max_A, const real32_T
    *rtu_speed_tar_p_s, const real32_T *rtu_acc_tar_p_ss, real32_T *rty_iq_tar_A,
    pos_speed_ctl_loop_DW_f *localDW);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S3>/Data Type Duplicate' : Unused code path elimination
 * Block '<S3>/Data Type Propagation' : Unused code path elimination
 * Block '<S11>/Data Type Duplicate' : Unused code path elimination
 * Block '<S11>/Data Type Propagation' : Unused code path elimination
 * Block '<S12>/Data Type Duplicate' : Unused code path elimination
 * Block '<S12>/Data Type Propagation' : Unused code path elimination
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
 * '<Root>' : 'pos_speed_ctl_loop'
 * '<S1>'   : 'pos_speed_ctl_loop/pos_speed_ctl'
 * '<S2>'   : 'pos_speed_ctl_loop/pos_speed_ctl/Initialize Function'
 * '<S3>'   : 'pos_speed_ctl_loop/pos_speed_ctl/Saturation Dynamic'
 * '<S4>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pll'
 * '<S5>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pos_ctl_p'
 * '<S6>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pulse_to_rad'
 * '<S7>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pulse_to_rad2'
 * '<S8>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pulse_to_rad3'
 * '<S9>'   : 'pos_speed_ctl_loop/pos_speed_ctl/vel_ctl_pi'
 * '<S10>'  : 'pos_speed_ctl_loop/pos_speed_ctl/pll/p_to_rad'
 * '<S11>'  : 'pos_speed_ctl_loop/pos_speed_ctl/vel_ctl_pi/Saturation Dynamic'
 * '<S12>'  : 'pos_speed_ctl_loop/pos_speed_ctl/vel_ctl_pi/Saturation Dynamic1'
 */

/*-
 * Requirements for '<Root>': pos_speed_ctl_loop

 */
#endif                                 /* RTW_HEADER_pos_speed_ctl_loop_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
