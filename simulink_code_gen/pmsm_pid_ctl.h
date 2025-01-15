/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: pmsm_pid_ctl.h
 *
 * Code generated for Simulink model 'pmsm_pid_ctl'.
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

#ifndef RTW_HEADER_pmsm_pid_ctl_h_
#define RTW_HEADER_pmsm_pid_ctl_h_
#ifndef pmsm_pid_ctl_COMMON_INCLUDES_
#define pmsm_pid_ctl_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* pmsm_pid_ctl_COMMON_INCLUDES_ */

#include "current_ctl_pi.h"
#include "deadband_comp.h"
#include "speed_ctl_pi.h"
#include "speed_obs_pll.h"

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

#define pmsm_pid_ctl_M                 (_rt_M)

/* Forward declaration for rtModel */
typedef struct tag_RTM RT_MODEL;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct
{
    current_ctl_pi_MdlrefDW current_loop_ctl_InstanceData;/* '<Root>/current_loop_ctl' */
    speed_ctl_pi_MdlrefDW speed_ctl_loop_InstanceData;/* '<Root>/speed_ctl_loop' */
    speed_obs_pll_MdlrefDW speed_obs_InstanceData;/* '<Root>/speed_obs' */
    int64_T pos_out;                   /* '<Root>/abs_pos_sum' */
    int64_T pos_single_last;           /* '<Root>/abs_pos_sum' */
    int64_T pos_sum;                   /* '<Root>/abs_pos_sum' */
    real32_T TmpSignalConversionAtcurrent_lo[2];
    real32_T sv_uabc[3];               /* '<Root>/current_loop_ctl' */
    real32_T RT_j;                     /* '<Root>/RT' */
    real32_T u_tar_comp;               /* '<Root>/ua_comp' */
    real32_T u_tar_comp_o;             /* '<Root>/ub_comp' */
    real32_T u_tar_comp_n;             /* '<Root>/uc_comp' */
    real32_T Constant1;                /* '<Root>/Constant1' */
    real32_T speed_now_rad_s;          /* '<Root>/speed_obs' */
    real32_T speed_ctl_loop;           /* '<Root>/speed_ctl_loop' */
    real32_T n_ang;                    /* '<Root>/mod2pi_fun' */
    real32_T RT_Buffer0;               /* '<Root>/RT' */
    uint8_T first_flag;                /* '<Root>/abs_pos_sum' */
}
DW;

/* instance parameters, for system '<Root>' */
typedef struct
{
    current_ctl_pi_InstP pmsm_pid_ct_rt_current_loop_ctl;/* '<Root>/current_loop_ctl' */
    speed_ctl_pi_InstP pmsm_pid_ctl_rt_speed_ctl_loop;/* '<Root>/speed_ctl_loop' */
    speed_obs_pll_InstP pmsm_pid_ctl_rt_speed_obs;/* '<Root>/speed_obs' */
    int64_T enc_line_init_pos;         /* Variable: enc_line_init_pos
                                        * Referenced by: '<Root>/Constant3'
                                        */
    real32_T iq_max;                   /* Variable: iq_max
                                        * Referenced by: '<Root>/Constant1'
                                        */
    uint32_T enc_line;                 /* Variable: enc_line
                                        * Referenced by: '<Root>/Constant6'
                                        */
}
InstP;

/* External inputs (root inport signals with default storage) */
typedef struct
{
    real32_T iabc_now_A[3];            /* '<Root>/iabc_now_A' */
    real32_T elec_theta_rad;           /* '<Root>/elec_theta_rad' */
    real32_T i_noise_A;                /* '<Root>/i_noise_A' */
    real32_T comp_du_V;                /* '<Root>/comp_du_V' */
    real32_T dc_bus_now_V;             /* '<Root>/dc_bus_now_V' */
    real32_T speed_tar_rad_s;          /* '<Root>/speed_tar_rad_s' */
    uint32_T enc_counts_now;           /* '<Root>/enc_counts_now' */
    real32_T id_tar_A;                 /* '<Root>/id_tar_A' */
}
ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct
{
    real32_T uabc_tar_comp_V[3];       /* '<Root>/uabc_tar_comp_V' */
    real32_T idq_now_A[2];             /* '<Root>/idq_now_A' */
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
            uint32_T TID[3];
            uint32_T cLimit[3];
        }
        TaskCounters;

        struct
        {
            uint32_T TID1_2;
            boolean_T b_TID1_2;
        }
        RateInteraction;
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
extern void pmsm_pid_ctl_initialize(void);
extern void pmsm_pid_ctl_step0(void);
extern void pmsm_pid_ctl_step1(void);
extern void pmsm_pid_ctl_step2(void);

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
 * '<Root>' : 'pmsm_pid_ctl'
 * '<S1>'   : 'pmsm_pid_ctl/abs_pos_sum'
 * '<S2>'   : 'pmsm_pid_ctl/mod2pi_fun'
 */

/*-
 * Requirements for '<Root>': pmsm_pid_ctl

 */
#endif                                 /* RTW_HEADER_pmsm_pid_ctl_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
