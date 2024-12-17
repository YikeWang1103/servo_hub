/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: pos_speed_ctl_loop.h
 *
 * Code generated for Simulink model 'pos_speed_ctl_loop'.
 *
 * Model version                  : 2.777
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 * C/C++ source code generated on : Tue Dec 17 18:39:09 2024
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

#define pos_speed_ctl_loop_M           (_rt_M)

/* Forward declaration for rtModel */
typedef struct tag_RTM RT_MODEL;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct
{
    int64_T pos_now_pulse_last;        /* '<S9>/Delay' */
    real32_T speed_obs_int;            /* '<S9>/Discrete-Time Integrator' */
    real32_T id_ctl_i_sum;             /* '<S10>/1//s' */
    real32_T UnitDelay1_DSTATE;        /* '<S13>/Unit Delay1' */
    real32_T UnitDelay1_DSTATE_i;      /* '<S14>/Unit Delay1' */
    real32_T UnitDelay1_DSTATE_d;      /* '<S15>/Unit Delay1' */
    real32_T UnitDelay1_DSTATE_p;      /* '<S16>/Unit Delay1' */
    real32_T UnitDelay1_DSTATE_c;      /* '<S19>/Unit Delay1' */
    real32_T UnitDelay1_DSTATE_o;      /* '<S20>/Unit Delay1' */
    real32_T UnitDelay2_DSTATE;        /* '<S15>/Unit Delay2' */
    real32_T UnitDelay2_DSTATE_a;      /* '<S16>/Unit Delay2' */
    real32_T UnitDelay2_DSTATE_k;      /* '<S19>/Unit Delay2' */
    real32_T UnitDelay2_DSTATE_h;      /* '<S20>/Unit Delay2' */
    real32_T UnitDelay2_DSTATE_n;      /* '<S13>/Unit Delay2' */
    real32_T UnitDelay2_DSTATE_c;      /* '<S14>/Unit Delay2' */
    real32_T Memory_PreviousInput;     /* '<S9>/Memory' */
    real32_T Memory;                   /* '<S9>/Memory' */
    real32_T Switch2_o;                /* '<S27>/Switch2' */
    real32_T Wsc;                      /* '<S10>/Wsc' */
    real32_T Gain_g;                   /* '<S10>/Gain' */
    real32_T q_k;                      /* '<S23>/Product2' */
    real32_T t;                        /* '<S23>/Product3' */
    real32_T s;                        /* '<S23>/Add1' */
    real32_T v;                        /* '<S23>/Product6' */
    real32_T Sum_i;                    /* '<S13>/Sum' */
    real32_T u_e;                      /* '<S24>/Product5' */
    real32_T q_a;                      /* '<S24>/Product2' */
    real32_T t_a;                      /* '<S24>/Product3' */
    real32_T s_h;                      /* '<S24>/Add1' */
    real32_T v_n;                      /* '<S24>/Product6' */
    real32_T Sum_l;                    /* '<S14>/Sum' */
    real32_T Sum_c;                    /* '<S15>/Sum' */
    real32_T p_i;                      /* '<S18>/Gain' */
    real32_T p;                        /* '<S17>/Gain' */
    real32_T q_g;                      /* '<S17>/Product2' */
    real32_T r;                        /* '<S17>/Bias' */
    real32_T d_h;                      /* '<S17>/Add1' */
    real32_T Product1_o;               /* '<S15>/Product1' */
    real32_T Sum_b;                    /* '<S16>/Sum' */
    real32_T q_h;                      /* '<S18>/Product2' */
    real32_T r_h;                      /* '<S18>/Bias' */
}
DW;

/* instance parameters, for system '<Root>' */
typedef struct
{
    real32_T aff;                      /* Variable: aff
                                        * Referenced by: '<S1>/aff'
                                        */
    real32_T b;                        /* Variable: b
                                        * Referenced by:
                                        *   '<S5>/speed_loop_bw'
                                        *   '<S10>/Wsc'
                                        *   '<S10>/ki'
                                        */
    real32_T enc_line_inv_p_n;         /* Variable: enc_line_inv_p_n
                                        * Referenced by:
                                        *   '<S6>/Gain'
                                        *   '<S25>/Gain'
                                        */
    real32_T enc_line_p_n;             /* Variable: enc_line_p_n
                                        * Referenced by:
                                        *   '<S7>/Constant'
                                        *   '<S8>/Constant'
                                        */
    real32_T j;                        /* Variable: j
                                        * Referenced by: '<S10>/kp'
                                        */
    real32_T j_inv;                    /* Variable: j_inv
                                        * Referenced by:
                                        *   '<S5>/speed_loop_bw'
                                        *   '<S10>/Wsc'
                                        */
    real32_T j_kt;                     /* Variable: j_kt
                                        * Referenced by: '<S1>/j_kt'
                                        */
    real32_T kt;                       /* Variable: kt
                                        * Referenced by:
                                        *   '<S10>/ki'
                                        *   '<S10>/kp'
                                        */
    real32_T pos_ctl_bw;               /* Variable: pos_ctl_bw
                                        * Referenced by: '<S5>/Gain1'
                                        */
    real32_T speed_ctl_bw;             /* Variable: speed_ctl_bw
                                        * Referenced by: '<S10>/Gain2'
                                        */
    real32_T speed_max_rad_s;          /* Variable: speed_max_rad_s
                                        * Referenced by: '<S1>/Saturation'
                                        */
    real32_T speed_obs_bw;             /* Variable: speed_obs_bw
                                        * Referenced by: '<S1>/speed_obs_bw'
                                        */
    real32_T tp;                       /* Variable: tp
                                        * Referenced by: '<S9>/dt'
                                        */
    real32_T vff;                      /* Variable: vff
                                        * Referenced by: '<S1>/vff'
                                        */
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
    int64_T Delay_InitialCondition;/* Computed Parameter: Delay_InitialCondition
                                    * Referenced by: '<S9>/Delay'
                                    */
    real32_T Constant1_Value;          /* Computed Parameter: Constant1_Value
                                        * Referenced by: '<S2>/Constant1'
                                        */
    real32_T Gain_Gain;                /* Computed Parameter: Gain_Gain
                                        * Referenced by: '<S1>/Gain'
                                        */
    real32_T Gain1_Gain;               /* Computed Parameter: Gain1_Gain
                                        * Referenced by: '<S25>/Gain1'
                                        */
    real32_T Constant_Value;           /* Computed Parameter: Constant_Value
                                        * Referenced by: '<S9>/Constant'
                                        */
    real32_T Memory_InitialCondition;
                                  /* Computed Parameter: Memory_InitialCondition
                                   * Referenced by: '<S9>/Memory'
                                   */
    real32_T K1_Gain;                  /* Computed Parameter: K1_Gain
                                        * Referenced by: '<S9>/K1'
                                        */
    real32_T DiscreteTimeIntegrator_gainval;
                           /* Computed Parameter: DiscreteTimeIntegrator_gainval
                            * Referenced by: '<S9>/Discrete-Time Integrator'
                            */
    real32_T DiscreteTimeIntegrator_IC;
                                /* Computed Parameter: DiscreteTimeIntegrator_IC
                                 * Referenced by: '<S9>/Discrete-Time Integrator'
                                 */
    real32_T Gain1_Gain_n;             /* Computed Parameter: Gain1_Gain_n
                                        * Referenced by: '<S7>/Gain1'
                                        */
    real32_T Gain1_Gain_p;             /* Computed Parameter: Gain1_Gain_p
                                        * Referenced by: '<S6>/Gain1'
                                        */
    real32_T factor_Gain;              /* Computed Parameter: factor_Gain
                                        * Referenced by: '<S5>/factor'
                                        */
    real32_T Gain1_Gain_h;             /* Computed Parameter: Gain1_Gain_h
                                        * Referenced by: '<S8>/Gain1'
                                        */
    real32_T us_gainval;               /* Computed Parameter: us_gainval
                                        * Referenced by: '<S10>/1//s'
                                        */
    real32_T us_IC;                    /* Computed Parameter: us_IC
                                        * Referenced by: '<S10>/1//s'
                                        */
    real32_T Gain_Gain_b;              /* Computed Parameter: Gain_Gain_b
                                        * Referenced by: '<S10>/Gain'
                                        */
    real32_T notch_freq1_Value;        /* Computed Parameter: notch_freq1_Value
                                        * Referenced by: '<S4>/notch_freq1'
                                        */
    real32_T Gain_Gain_d;              /* Computed Parameter: Gain_Gain_d
                                        * Referenced by: '<S4>/Gain'
                                        */
    real32_T tau_Gain;                 /* Computed Parameter: tau_Gain
                                        * Referenced by: '<S13>/tau'
                                        */
    real32_T Bias_Bias;                /* Computed Parameter: Bias_Bias
                                        * Referenced by: '<S23>/Bias'
                                        */
    real32_T notch_damp1_Value;        /* Computed Parameter: notch_damp1_Value
                                        * Referenced by: '<S4>/notch_damp1'
                                        */
    real32_T two_Gain;                 /* Computed Parameter: two_Gain
                                        * Referenced by: '<S13>/two'
                                        */
    real32_T notch_gmin1_Value;        /* Computed Parameter: notch_gmin1_Value
                                        * Referenced by: '<S4>/notch_gmin1'
                                        */
    real32_T one_Gain;                 /* Computed Parameter: one_Gain
                                        * Referenced by: '<S13>/one'
                                        */
    real32_T UnitDelay1_InitialCondition;
                              /* Computed Parameter: UnitDelay1_InitialCondition
                               * Referenced by: '<S13>/Unit Delay1'
                               */
    real32_T notch_freq2_Value;        /* Computed Parameter: notch_freq2_Value
                                        * Referenced by: '<S4>/notch_freq2'
                                        */
    real32_T Gain1_Gain_f;             /* Computed Parameter: Gain1_Gain_f
                                        * Referenced by: '<S4>/Gain1'
                                        */
    real32_T tau_Gain_k;               /* Computed Parameter: tau_Gain_k
                                        * Referenced by: '<S14>/tau'
                                        */
    real32_T Bias_Bias_j;              /* Computed Parameter: Bias_Bias_j
                                        * Referenced by: '<S24>/Bias'
                                        */
    real32_T notch_damp2_Value;        /* Computed Parameter: notch_damp2_Value
                                        * Referenced by: '<S4>/notch_damp2'
                                        */
    real32_T two_Gain_j;               /* Computed Parameter: two_Gain_j
                                        * Referenced by: '<S14>/two'
                                        */
    real32_T notch_gmin2_Value;        /* Computed Parameter: notch_gmin2_Value
                                        * Referenced by: '<S4>/notch_gmin2'
                                        */
    real32_T one_Gain_f;               /* Computed Parameter: one_Gain_f
                                        * Referenced by: '<S14>/one'
                                        */
    real32_T UnitDelay1_InitialCondition_e;
                            /* Computed Parameter: UnitDelay1_InitialCondition_e
                             * Referenced by: '<S14>/Unit Delay1'
                             */
    real32_T UnitDelay1_InitialCondition_i;
                            /* Computed Parameter: UnitDelay1_InitialCondition_i
                             * Referenced by: '<S15>/Unit Delay1'
                             */
    real32_T low_pass_freq1_Value;   /* Computed Parameter: low_pass_freq1_Value
                                      * Referenced by: '<S4>/low_pass_freq1'
                                      */
    real32_T Gain2_Gain;               /* Computed Parameter: Gain2_Gain
                                        * Referenced by: '<S4>/Gain2'
                                        */
    real32_T tau_Gain_h;               /* Computed Parameter: tau_Gain_h
                                        * Referenced by: '<S15>/tau'
                                        */
    real32_T Bias_Bias_n;              /* Computed Parameter: Bias_Bias_n
                                        * Referenced by: '<S17>/Bias'
                                        */
    real32_T Gain_Gain_k;              /* Computed Parameter: Gain_Gain_k
                                        * Referenced by: '<S17>/Gain'
                                        */
    real32_T UnitDelay1_InitialCondition_ic;
                           /* Computed Parameter: UnitDelay1_InitialCondition_ic
                            * Referenced by: '<S16>/Unit Delay1'
                            */
    real32_T tau_Gain_e;               /* Computed Parameter: tau_Gain_e
                                        * Referenced by: '<S16>/tau'
                                        */
    real32_T Bias_Bias_a;              /* Computed Parameter: Bias_Bias_a
                                        * Referenced by: '<S18>/Bias'
                                        */
    real32_T Gain_Gain_f;              /* Computed Parameter: Gain_Gain_f
                                        * Referenced by: '<S18>/Gain'
                                        */
    real32_T UnitDelay1_InitialCondition_m;
                            /* Computed Parameter: UnitDelay1_InitialCondition_m
                             * Referenced by: '<S19>/Unit Delay1'
                             */
    real32_T low_pass_freq2_Value;   /* Computed Parameter: low_pass_freq2_Value
                                      * Referenced by: '<S4>/low_pass_freq2'
                                      */
    real32_T Gain3_Gain;               /* Computed Parameter: Gain3_Gain
                                        * Referenced by: '<S4>/Gain3'
                                        */
    real32_T tau_Gain_i;               /* Computed Parameter: tau_Gain_i
                                        * Referenced by: '<S19>/tau'
                                        */
    real32_T Bias_Bias_k;              /* Computed Parameter: Bias_Bias_k
                                        * Referenced by: '<S21>/Bias'
                                        */
    real32_T Gain_Gain_fu;             /* Computed Parameter: Gain_Gain_fu
                                        * Referenced by: '<S21>/Gain'
                                        */
    real32_T UnitDelay1_InitialCondition_p;
                            /* Computed Parameter: UnitDelay1_InitialCondition_p
                             * Referenced by: '<S20>/Unit Delay1'
                             */
    real32_T tau_Gain_n;               /* Computed Parameter: tau_Gain_n
                                        * Referenced by: '<S20>/tau'
                                        */
    real32_T Bias_Bias_kd;             /* Computed Parameter: Bias_Bias_kd
                                        * Referenced by: '<S22>/Bias'
                                        */
    real32_T Gain_Gain_n;              /* Computed Parameter: Gain_Gain_n
                                        * Referenced by: '<S22>/Gain'
                                        */
    real32_T Bias1_Bias;               /* Computed Parameter: Bias1_Bias
                                        * Referenced by: '<S17>/Bias1'
                                        */
    real32_T Gain1_Gain_fv;            /* Computed Parameter: Gain1_Gain_fv
                                        * Referenced by: '<S15>/Gain1'
                                        */
    real32_T UnitDelay2_InitialCondition;
                              /* Computed Parameter: UnitDelay2_InitialCondition
                               * Referenced by: '<S15>/Unit Delay2'
                               */
    real32_T Bias1_Bias_p;             /* Computed Parameter: Bias1_Bias_p
                                        * Referenced by: '<S18>/Bias1'
                                        */
    real32_T Gain1_Gain_pr;            /* Computed Parameter: Gain1_Gain_pr
                                        * Referenced by: '<S16>/Gain1'
                                        */
    real32_T UnitDelay2_InitialCondition_i;
                            /* Computed Parameter: UnitDelay2_InitialCondition_i
                             * Referenced by: '<S16>/Unit Delay2'
                             */
    real32_T Bias1_Bias_pl;            /* Computed Parameter: Bias1_Bias_pl
                                        * Referenced by: '<S21>/Bias1'
                                        */
    real32_T Gain1_Gain_nu;            /* Computed Parameter: Gain1_Gain_nu
                                        * Referenced by: '<S19>/Gain1'
                                        */
    real32_T UnitDelay2_InitialCondition_n;
                            /* Computed Parameter: UnitDelay2_InitialCondition_n
                             * Referenced by: '<S19>/Unit Delay2'
                             */
    real32_T Bias1_Bias_a;             /* Computed Parameter: Bias1_Bias_a
                                        * Referenced by: '<S22>/Bias1'
                                        */
    real32_T Gain1_Gain_m;             /* Computed Parameter: Gain1_Gain_m
                                        * Referenced by: '<S20>/Gain1'
                                        */
    real32_T UnitDelay2_InitialCondition_a;
                            /* Computed Parameter: UnitDelay2_InitialCondition_a
                             * Referenced by: '<S20>/Unit Delay2'
                             */
    real32_T Bias1_Bias_n;             /* Computed Parameter: Bias1_Bias_n
                                        * Referenced by: '<S23>/Bias1'
                                        */
    real32_T Gain_Gain_e;              /* Computed Parameter: Gain_Gain_e
                                        * Referenced by: '<S23>/Gain'
                                        */
    real32_T UnitDelay2_InitialCondition_b;
                            /* Computed Parameter: UnitDelay2_InitialCondition_b
                             * Referenced by: '<S13>/Unit Delay2'
                             */
    real32_T Bias1_Bias_ac;            /* Computed Parameter: Bias1_Bias_ac
                                        * Referenced by: '<S24>/Bias1'
                                        */
    real32_T Gain_Gain_l;              /* Computed Parameter: Gain_Gain_l
                                        * Referenced by: '<S24>/Gain'
                                        */
    real32_T UnitDelay2_InitialCondition_h;
                            /* Computed Parameter: UnitDelay2_InitialCondition_h
                             * Referenced by: '<S14>/Unit Delay2'
                             */
    uint8_T init_flag_Value;           /* Computed Parameter: init_flag_Value
                                        * Referenced by: '<S2>/init_flag'
                                        */
    uint8_T Switch_Threshold;          /* Computed Parameter: Switch_Threshold
                                        * Referenced by: '<S9>/Switch'
                                        */
    uint8_T ManualSwitch_CurrentSetting;
                              /* Computed Parameter: ManualSwitch_CurrentSetting
                               * Referenced by: '<S4>/Manual Switch'
                               */
    uint8_T init_flag_InitialValue;/* Computed Parameter: init_flag_InitialValue
                                    * Referenced by:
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
extern void pos_speed_ctl_loop_initialize(void);
extern void pos_speed_ctl_loop_step0(void);
extern void pos_speed_ctl_loop_step1(void);

/* Real-time Model object */
extern RT_MODEL *const _rt_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S3>/Data Type Duplicate' : Unused code path elimination
 * Block '<S3>/Data Type Propagation' : Unused code path elimination
 * Block '<S26>/Data Type Duplicate' : Unused code path elimination
 * Block '<S26>/Data Type Propagation' : Unused code path elimination
 * Block '<S27>/Data Type Duplicate' : Unused code path elimination
 * Block '<S27>/Data Type Propagation' : Unused code path elimination
 * Block '<S9>/Data Type Conversion' : Eliminate redundant data type conversion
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
 * '<S4>'   : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter'
 * '<S5>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pos_ctl_p'
 * '<S6>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pulse_to_rad'
 * '<S7>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pulse_to_rad2'
 * '<S8>'   : 'pos_speed_ctl_loop/pos_speed_ctl/pulse_to_rad3'
 * '<S9>'   : 'pos_speed_ctl_loop/pos_speed_ctl/speed_obs_pll'
 * '<S10>'  : 'pos_speed_ctl_loop/pos_speed_ctl/vel_ctl_pi'
 * '<S11>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf1'
 * '<S12>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf2'
 * '<S13>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Notch1'
 * '<S14>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Notch2'
 * '<S15>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf1/SOS1'
 * '<S16>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf1/SOS2'
 * '<S17>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf1/SOS1/Arithmetic'
 * '<S18>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf1/SOS2/Arithmetic'
 * '<S19>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf2/SOS1'
 * '<S20>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf2/SOS2'
 * '<S21>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf2/SOS1/Arithmetic'
 * '<S22>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Lpf2/SOS2/Arithmetic'
 * '<S23>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Notch1/Arithmetic'
 * '<S24>'  : 'pos_speed_ctl_loop/pos_speed_ctl/iq_tar_filter/Notch2/Arithmetic'
 * '<S25>'  : 'pos_speed_ctl_loop/pos_speed_ctl/speed_obs_pll/p_to_rad'
 * '<S26>'  : 'pos_speed_ctl_loop/pos_speed_ctl/vel_ctl_pi/Saturation Dynamic'
 * '<S27>'  : 'pos_speed_ctl_loop/pos_speed_ctl/vel_ctl_pi/Saturation Dynamic1'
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
