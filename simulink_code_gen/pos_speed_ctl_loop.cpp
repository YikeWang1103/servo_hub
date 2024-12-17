/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: pos_speed_ctl_loop.c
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

#include "pos_speed_ctl_loop.h"
#include "rtwtypes.h"

/* Block parameters (default storage) */
P _rt_P =
{
    /* Computed Parameter: Delay_InitialCondition
     * Referenced by: '<S9>/Delay'
     */
    (0LL),

    /* Computed Parameter: Constant1_Value
     * Referenced by: '<S2>/Constant1'
     */
    0.0F,

    /* Computed Parameter: Gain_Gain
     * Referenced by: '<S1>/Gain'
     */
    -1.0F,

    /* Computed Parameter: Gain1_Gain
     * Referenced by: '<S25>/Gain1'
     */
    6.28318548F,

    /* Computed Parameter: Constant_Value
     * Referenced by: '<S9>/Constant'
     */
    0.0F,

    /* Computed Parameter: Memory_InitialCondition
     * Referenced by: '<S9>/Memory'
     */
    0.0F,

    /* Computed Parameter: K1_Gain
     * Referenced by: '<S9>/K1'
     */
    1.41421354F,

    /* Computed Parameter: DiscreteTimeIntegrator_gainval
     * Referenced by: '<S9>/Discrete-Time Integrator'
     */
    0.0001F,

    /* Computed Parameter: DiscreteTimeIntegrator_IC
     * Referenced by: '<S9>/Discrete-Time Integrator'
     */
    0.0F,

    /* Computed Parameter: Gain1_Gain_n
     * Referenced by: '<S7>/Gain1'
     */
    6.28318548F,

    /* Computed Parameter: Gain1_Gain_p
     * Referenced by: '<S6>/Gain1'
     */
    6.28318548F,

    /* Computed Parameter: factor_Gain
     * Referenced by: '<S5>/factor'
     */
    10.0F,

    /* Computed Parameter: Gain1_Gain_h
     * Referenced by: '<S8>/Gain1'
     */
    6.28318548F,

    /* Computed Parameter: us_gainval
     * Referenced by: '<S10>/1//s'
     */
    0.0001F,

    /* Computed Parameter: us_IC
     * Referenced by: '<S10>/1//s'
     */
    0.0F,

    /* Computed Parameter: Gain_Gain_b
     * Referenced by: '<S10>/Gain'
     */
    -1.0F,

    /* Computed Parameter: notch_freq1_Value
     * Referenced by: '<S4>/notch_freq1'
     */
    428.198914F,

    /* Computed Parameter: Gain_Gain_d
     * Referenced by: '<S4>/Gain'
     */
    6.28318548F,

    /* Computed Parameter: tau_Gain
     * Referenced by: '<S13>/tau'
     */
    5.03035226E-5F,

    /* Computed Parameter: Bias_Bias
     * Referenced by: '<S23>/Bias'
     */
    1.0F,

    /* Computed Parameter: notch_damp1_Value
     * Referenced by: '<S4>/notch_damp1'
     */
    0.05F,

    /* Computed Parameter: two_Gain
     * Referenced by: '<S13>/two'
     */
    2.0F,

    /* Computed Parameter: notch_gmin1_Value
     * Referenced by: '<S4>/notch_gmin1'
     */
    0.1F,

    /* Computed Parameter: one_Gain
     * Referenced by: '<S13>/one'
     */
    1.0F,

    /* Computed Parameter: UnitDelay1_InitialCondition
     * Referenced by: '<S13>/Unit Delay1'
     */
    0.0F,

    /* Computed Parameter: notch_freq2_Value
     * Referenced by: '<S4>/notch_freq2'
     */
    1070.71094F,

    /* Computed Parameter: Gain1_Gain_f
     * Referenced by: '<S4>/Gain1'
     */
    6.28318548F,

    /* Computed Parameter: tau_Gain_k
     * Referenced by: '<S14>/tau'
     */
    5.03035226E-5F,

    /* Computed Parameter: Bias_Bias_j
     * Referenced by: '<S24>/Bias'
     */
    1.0F,

    /* Computed Parameter: notch_damp2_Value
     * Referenced by: '<S4>/notch_damp2'
     */
    0.05F,

    /* Computed Parameter: two_Gain_j
     * Referenced by: '<S14>/two'
     */
    2.0F,

    /* Computed Parameter: notch_gmin2_Value
     * Referenced by: '<S4>/notch_gmin2'
     */
    0.1F,

    /* Computed Parameter: one_Gain_f
     * Referenced by: '<S14>/one'
     */
    1.0F,

    /* Computed Parameter: UnitDelay1_InitialCondition_e
     * Referenced by: '<S14>/Unit Delay1'
     */
    0.0F,

    /* Computed Parameter: UnitDelay1_InitialCondition_i
     * Referenced by: '<S15>/Unit Delay1'
     */
    0.0F,

    /* Computed Parameter: low_pass_freq1_Value
     * Referenced by: '<S4>/low_pass_freq1'
     */
    10000.0F,

    /* Computed Parameter: Gain2_Gain
     * Referenced by: '<S4>/Gain2'
     */
    6.28318548F,

    /* Computed Parameter: tau_Gain_h
     * Referenced by: '<S15>/tau'
     */
    5.05036078E-5F,

    /* Computed Parameter: Bias_Bias_n
     * Referenced by: '<S17>/Bias'
     */
    1.0F,

    /* Computed Parameter: Gain_Gain_k
     * Referenced by: '<S17>/Gain'
     */
    0.765366852F,

    /* Computed Parameter: UnitDelay1_InitialCondition_ic
     * Referenced by: '<S16>/Unit Delay1'
     */
    0.0F,

    /* Computed Parameter: tau_Gain_e
     * Referenced by: '<S16>/tau'
     */
    5.05036078E-5F,

    /* Computed Parameter: Bias_Bias_a
     * Referenced by: '<S18>/Bias'
     */
    1.0F,

    /* Computed Parameter: Gain_Gain_f
     * Referenced by: '<S18>/Gain'
     */
    1.84775901F,

    /* Computed Parameter: UnitDelay1_InitialCondition_m
     * Referenced by: '<S19>/Unit Delay1'
     */
    0.0F,

    /* Computed Parameter: low_pass_freq2_Value
     * Referenced by: '<S4>/low_pass_freq2'
     */
    10000.0F,

    /* Computed Parameter: Gain3_Gain
     * Referenced by: '<S4>/Gain3'
     */
    6.28318548F,

    /* Computed Parameter: tau_Gain_i
     * Referenced by: '<S19>/tau'
     */
    5.05036078E-5F,

    /* Computed Parameter: Bias_Bias_k
     * Referenced by: '<S21>/Bias'
     */
    1.0F,

    /* Computed Parameter: Gain_Gain_fu
     * Referenced by: '<S21>/Gain'
     */
    0.765366852F,

    /* Computed Parameter: UnitDelay1_InitialCondition_p
     * Referenced by: '<S20>/Unit Delay1'
     */
    0.0F,

    /* Computed Parameter: tau_Gain_n
     * Referenced by: '<S20>/tau'
     */
    5.05036078E-5F,

    /* Computed Parameter: Bias_Bias_kd
     * Referenced by: '<S22>/Bias'
     */
    1.0F,

    /* Computed Parameter: Gain_Gain_n
     * Referenced by: '<S22>/Gain'
     */
    1.84775901F,

    /* Computed Parameter: Bias1_Bias
     * Referenced by: '<S17>/Bias1'
     */
    1.0F,

    /* Computed Parameter: Gain1_Gain_fv
     * Referenced by: '<S15>/Gain1'
     */
    2.0F,

    /* Computed Parameter: UnitDelay2_InitialCondition
     * Referenced by: '<S15>/Unit Delay2'
     */
    0.0F,

    /* Computed Parameter: Bias1_Bias_p
     * Referenced by: '<S18>/Bias1'
     */
    1.0F,

    /* Computed Parameter: Gain1_Gain_pr
     * Referenced by: '<S16>/Gain1'
     */
    2.0F,

    /* Computed Parameter: UnitDelay2_InitialCondition_i
     * Referenced by: '<S16>/Unit Delay2'
     */
    0.0F,

    /* Computed Parameter: Bias1_Bias_pl
     * Referenced by: '<S21>/Bias1'
     */
    1.0F,

    /* Computed Parameter: Gain1_Gain_nu
     * Referenced by: '<S19>/Gain1'
     */
    2.0F,

    /* Computed Parameter: UnitDelay2_InitialCondition_n
     * Referenced by: '<S19>/Unit Delay2'
     */
    0.0F,

    /* Computed Parameter: Bias1_Bias_a
     * Referenced by: '<S22>/Bias1'
     */
    1.0F,

    /* Computed Parameter: Gain1_Gain_m
     * Referenced by: '<S20>/Gain1'
     */
    2.0F,

    /* Computed Parameter: UnitDelay2_InitialCondition_a
     * Referenced by: '<S20>/Unit Delay2'
     */
    0.0F,

    /* Computed Parameter: Bias1_Bias_n
     * Referenced by: '<S23>/Bias1'
     */
    1.0F,

    /* Computed Parameter: Gain_Gain_e
     * Referenced by: '<S23>/Gain'
     */
    2.0F,

    /* Computed Parameter: UnitDelay2_InitialCondition_b
     * Referenced by: '<S13>/Unit Delay2'
     */
    0.0F,

    /* Computed Parameter: Bias1_Bias_ac
     * Referenced by: '<S24>/Bias1'
     */
    1.0F,

    /* Computed Parameter: Gain_Gain_l
     * Referenced by: '<S24>/Gain'
     */
    2.0F,

    /* Computed Parameter: UnitDelay2_InitialCondition_h
     * Referenced by: '<S14>/Unit Delay2'
     */
    0.0F,

    /* Computed Parameter: init_flag_Value
     * Referenced by: '<S2>/init_flag'
     */
    1U,

    /* Computed Parameter: Switch_Threshold
     * Referenced by: '<S9>/Switch'
     */
    0U,

    /* Computed Parameter: ManualSwitch_CurrentSetting
     * Referenced by: '<S4>/Manual Switch'
     */
    1U,

    /* Computed Parameter: init_flag_InitialValue
     * Referenced by:
     */
    0U
};

/* instance parameters */
InstP _rt_InstP =
{
    /* Variable: aff
     * Referenced by: '<S1>/aff'
     */
    1.0F,

    /* Variable: b
     * Referenced by:
     *   '<S5>/speed_loop_bw'
     *   '<S10>/Wsc'
     *   '<S10>/ki'
     */
    0.0009813F,

    /* Variable: enc_line_inv_p_n
     * Referenced by:
     *   '<S6>/Gain'
     *   '<S25>/Gain'
     */
    0.0001F,

    /* Variable: enc_line_p_n
     * Referenced by:
     *   '<S7>/Constant'
     *   '<S8>/Constant'
     */
    10000.0F,

    /* Variable: j
     * Referenced by: '<S10>/kp'
     */
    2.0001E-5F,

    /* Variable: j_inv
     * Referenced by:
     *   '<S5>/speed_loop_bw'
     *   '<S10>/Wsc'
     */
    49997.5F,

    /* Variable: j_kt
     * Referenced by: '<S1>/j_kt'
     */
    0.0026668F,

    /* Variable: kt
     * Referenced by:
     *   '<S10>/ki'
     *   '<S10>/kp'
     */
    0.075F,

    /* Variable: pos_ctl_bw
     * Referenced by: '<S5>/Gain1'
     */
    100.0F,

    /* Variable: speed_ctl_bw
     * Referenced by: '<S10>/Gain2'
     */
    100.0F,

    /* Variable: speed_max_rad_s
     * Referenced by: '<S1>/Saturation'
     */
    300.0F,

    /* Variable: speed_obs_bw
     * Referenced by: '<S1>/speed_obs_bw'
     */
    3000.0F,

    /* Variable: tp
     * Referenced by: '<S9>/dt'
     */
    0.0001F,

    /* Variable: vff
     * Referenced by: '<S1>/vff'
     */
    1.0F
};

/* Block signals and states (default storage) */
DW _rt_DW;

/* External inputs (root inport signals with default storage) */
ExtU _rt_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY _rt_Y;

/* Real-time model */
static RT_MODEL _rt_M_;
RT_MODEL *const _rt_M = &_rt_M_;

/* Model step function for TID0 */
void pos_speed_ctl_loop_step0(void)    /* Sample time: [1.0E-5s, 0.0s] */
{
    /* (no output/update code required) */
}

/* Model step function for TID1 */
void pos_speed_ctl_loop_step1(void)    /* Sample time: [0.0001s, 0.0s] */
{
    real32_T rtb_Gain_mj;
    real32_T rtb_Product1_c;
    real32_T rtb_Product1_kd;
    real32_T rtb_Sum;
    real32_T rtb_Sum_d;
    real32_T rtb_UnitDelay2;
    real32_T rtb_d;
    real32_T rtb_d_c;
    real32_T rtb_d_n;
    real32_T rtb_p_b;
    real32_T rtb_p_p;
    real32_T rtb_q;
    real32_T rtb_q_jp;
    real32_T rtb_r_e;
    real32_T rtb_r_gt;
    uint8_T init_flag;

    /* Outputs for Atomic SubSystem: '<Root>/pos_speed_ctl' */
    /* DataTypeConversion: '<S9>/Data Type Conversion1' incorporates:
     *  Constant: '<S9>/Constant'
     *  DataStoreWrite: '<S9>/Data Store Write'
     */
    init_flag = (uint8_T)_rt_P.Constant_Value;

    /* Memory: '<S9>/Memory' */
    _rt_DW.Memory = _rt_DW.Memory_PreviousInput;

    /* Sum: '<S9>/Add1' incorporates:
     *  Constant: '<S1>/speed_obs_bw'
     *  DiscreteIntegrator: '<S9>/Discrete-Time Integrator'
     *  Gain: '<S9>/K1'
     *  Memory: '<S9>/Memory'
     *  Product: '<S9>/Product'
     *  Product: '<S9>/Product1'
     *  Product: '<S9>/Product2'
     */
    _rt_DW.Switch2_o = _rt_P.K1_Gain * _rt_DW.Memory_PreviousInput *
        _rt_InstP.speed_obs_bw + _rt_InstP.speed_obs_bw * _rt_DW.speed_obs_int *
        _rt_InstP.speed_obs_bw;

    /* Switch: '<S9>/Switch' incorporates:
     *  Constant: '<S9>/Constant'
     *  DataStoreRead: '<S9>/Data Store Read'
     *  DataTypeConversion: '<S9>/Data Type Conversion2'
     *  Delay: '<S9>/Delay'
     *  Gain: '<S25>/Gain'
     *  Gain: '<S25>/Gain1'
     *  Inport: '<Root>/pos_now_p'
     *  Sum: '<S9>/Add'
     */
    if (init_flag > _rt_P.Switch_Threshold)
    {
        _rt_DW.q_k = _rt_P.Constant_Value;
    }
    else
    {
        _rt_DW.q_k = (real32_T)(_rt_U.pos_now_p - _rt_DW.pos_now_pulse_last) *
            _rt_P.Gain1_Gain * _rt_InstP.enc_line_inv_p_n;
    }

    /* Update for Memory: '<S9>/Memory' incorporates:
     *  Gain: '<S9>/dt'
     *  Sum: '<S9>/Add2'
     *  Switch: '<S9>/Switch'
     */
    _rt_DW.Memory_PreviousInput = (_rt_DW.Memory_PreviousInput - _rt_InstP.tp *
        _rt_DW.Switch2_o) + _rt_DW.q_k;

    /* Sum: '<S1>/Add' incorporates:
     *  Constant: '<S7>/Constant'
     *  DataTypeConversion: '<S1>/Data Type Conversion1'
     *  Gain: '<S1>/vff'
     *  Gain: '<S5>/Gain1'
     *  Gain: '<S5>/factor'
     *  Gain: '<S5>/speed_loop_bw'
     *  Gain: '<S6>/Gain'
     *  Gain: '<S6>/Gain1'
     *  Gain: '<S7>/Gain1'
     *  Inport: '<Root>/pos_now_p'
     *  Inport: '<Root>/pos_tar_p'
     *  Inport: '<Root>/speed_tar_p_s'
     *  Product: '<S7>/Divide'
     *  Sum: '<S1>/Add1'
     */
    _rt_DW.Switch2_o = (0.35F * _rt_InstP.j_inv * _rt_InstP.b * 2.0F *
                        3.14159274F * ((real32_T)(_rt_U.pos_tar_p -
                          _rt_U.pos_now_p) * _rt_P.Gain1_Gain_p *
                         _rt_InstP.enc_line_inv_p_n) * _rt_P.factor_Gain *
                        (_rt_InstP.pos_ctl_bw * 0.01F) + _rt_P.Gain1_Gain_n *
                        _rt_U.speed_tar_p_s / _rt_InstP.enc_line_p_n *
                        _rt_InstP.vff) - _rt_DW.Switch2_o;

    /* Saturate: '<S1>/Saturation' */
    if (_rt_DW.Switch2_o > _rt_InstP.speed_max_rad_s)
    {
        _rt_DW.Switch2_o = _rt_InstP.speed_max_rad_s;
    }
    else if (_rt_DW.Switch2_o < -_rt_InstP.speed_max_rad_s)
    {
        _rt_DW.Switch2_o = -_rt_InstP.speed_max_rad_s;
    }

    /* Gain: '<S10>/Wsc' incorporates:
     *  Gain: '<S10>/Gain2'
     *  Saturate: '<S1>/Saturation'
     */
    _rt_DW.Wsc = _rt_InstP.b * _rt_InstP.j_inv * 2.0F * 3.14159274F *
        (_rt_InstP.speed_ctl_bw * 0.01F * _rt_DW.Switch2_o);

    /* Gain: '<S10>/Gain' incorporates:
     *  Inport: '<Root>/iq_max_A'
     */
    _rt_DW.Gain_g = _rt_P.Gain_Gain_b * _rt_U.iq_max_A;

    /* Switch: '<S26>/Switch2' incorporates:
     *  DiscreteIntegrator: '<S10>/1//s'
     *  Inport: '<Root>/iq_max_A'
     *  RelationalOperator: '<S26>/LowerRelop1'
     *  RelationalOperator: '<S26>/UpperRelop'
     *  Switch: '<S26>/Switch'
     */
    if (_rt_DW.id_ctl_i_sum > _rt_U.iq_max_A)
    {
        _rt_DW.q_k = _rt_U.iq_max_A;
    }
    else if (_rt_DW.id_ctl_i_sum < _rt_DW.Gain_g)
    {
        /* Switch: '<S26>/Switch' */
        _rt_DW.q_k = _rt_DW.Gain_g;
    }
    else
    {
        _rt_DW.q_k = _rt_DW.id_ctl_i_sum;
    }

    /* Sum: '<S10>/Add' incorporates:
     *  Gain: '<S10>/kp'
     *  Switch: '<S26>/Switch2'
     */
    _rt_DW.Switch2_o = _rt_InstP.j / _rt_InstP.kt * _rt_DW.Wsc + _rt_DW.q_k;

    /* Switch: '<S27>/Switch2' incorporates:
     *  Inport: '<Root>/iq_max_A'
     *  RelationalOperator: '<S27>/LowerRelop1'
     *  RelationalOperator: '<S27>/UpperRelop'
     *  Switch: '<S27>/Switch'
     */
    if (_rt_DW.Switch2_o > _rt_U.iq_max_A)
    {
        _rt_DW.Switch2_o = _rt_U.iq_max_A;
    }
    else if (_rt_DW.Switch2_o < _rt_DW.Gain_g)
    {
        /* Switch: '<S27>/Switch' */
        _rt_DW.Switch2_o = _rt_DW.Gain_g;
    }

    /* End of Switch: '<S27>/Switch2' */

    /* Gain: '<S13>/tau' incorporates:
     *  Constant: '<S4>/notch_freq1'
     *  Gain: '<S4>/Gain'
     */
    _rt_DW.Gain_g = _rt_P.Gain_Gain_d * _rt_P.notch_freq1_Value * _rt_P.tau_Gain;

    /* Product: '<S23>/Product2' */
    _rt_DW.q_k = _rt_DW.Gain_g * _rt_DW.Gain_g;

    /* Bias: '<S23>/Bias' */
    _rt_DW.t = _rt_DW.q_k + _rt_P.Bias_Bias;

    /* Product: '<S23>/Product1' incorporates:
     *  Constant: '<S4>/notch_damp1'
     *  Gain: '<S13>/two'
     */
    _rt_DW.Gain_g *= _rt_P.two_Gain * _rt_P.notch_damp1_Value;

    /* Sum: '<S23>/Add1' */
    _rt_DW.s = _rt_DW.t + _rt_DW.Gain_g;

    /* Product: '<S23>/Product3' */
    _rt_DW.t /= _rt_DW.s;

    /* Product: '<S23>/Product5' */
    _rt_DW.Gain_g *= 1.0F / _rt_DW.s;

    /* Product: '<S23>/Product6' incorporates:
     *  Constant: '<S4>/notch_gmin1'
     *  Gain: '<S13>/one'
     */
    _rt_DW.v = _rt_P.one_Gain * _rt_P.notch_gmin1_Value * _rt_DW.Gain_g;

    /* Sum: '<S13>/Sum' incorporates:
     *  Product: '<S13>/Product5'
     *  Sum: '<S23>/Add4'
     *  UnitDelay: '<S13>/Unit Delay1'
     */
    _rt_DW.Sum_i = (_rt_DW.t + _rt_DW.v) * _rt_DW.Switch2_o +
        _rt_DW.UnitDelay1_DSTATE;

    /* Gain: '<S14>/tau' incorporates:
     *  Constant: '<S4>/notch_freq2'
     *  Gain: '<S4>/Gain1'
     */
    _rt_DW.u_e = _rt_P.Gain1_Gain_f * _rt_P.notch_freq2_Value * _rt_P.tau_Gain_k;

    /* Product: '<S24>/Product2' */
    _rt_DW.q_a = _rt_DW.u_e * _rt_DW.u_e;

    /* Bias: '<S24>/Bias' */
    _rt_DW.t_a = _rt_DW.q_a + _rt_P.Bias_Bias_j;

    /* Product: '<S24>/Product1' incorporates:
     *  Constant: '<S4>/notch_damp2'
     *  Gain: '<S14>/two'
     */
    _rt_DW.u_e *= _rt_P.two_Gain_j * _rt_P.notch_damp2_Value;

    /* Sum: '<S24>/Add1' */
    _rt_DW.s_h = _rt_DW.t_a + _rt_DW.u_e;

    /* Product: '<S24>/Product3' */
    _rt_DW.t_a /= _rt_DW.s_h;

    /* Product: '<S24>/Product5' */
    _rt_DW.u_e *= 1.0F / _rt_DW.s_h;

    /* Product: '<S24>/Product6' incorporates:
     *  Constant: '<S4>/notch_gmin2'
     *  Gain: '<S14>/one'
     */
    _rt_DW.v_n = _rt_P.one_Gain_f * _rt_P.notch_gmin2_Value * _rt_DW.u_e;

    /* Sum: '<S14>/Sum' incorporates:
     *  Product: '<S14>/Product5'
     *  Sum: '<S24>/Add4'
     *  UnitDelay: '<S14>/Unit Delay1'
     */
    _rt_DW.Sum_l = (_rt_DW.t_a + _rt_DW.v_n) * _rt_DW.Sum_i +
        _rt_DW.UnitDelay1_DSTATE_i;

    /* Sum: '<S15>/Sum' incorporates:
     *  UnitDelay: '<S15>/Unit Delay1'
     */
    _rt_DW.Sum_c = _rt_DW.Sum_l + _rt_DW.UnitDelay1_DSTATE_d;

    /* Gain: '<S4>/Gain2' incorporates:
     *  Constant: '<S4>/low_pass_freq1'
     */
    _rt_DW.p_i = _rt_P.Gain2_Gain * _rt_P.low_pass_freq1_Value;

    /* Gain: '<S15>/tau' */
    _rt_DW.p = _rt_P.tau_Gain_h * _rt_DW.p_i;

    /* Product: '<S17>/Product2' */
    _rt_DW.q_g = _rt_DW.p * _rt_DW.p;

    /* Bias: '<S17>/Bias' */
    _rt_DW.r = _rt_DW.q_g + _rt_P.Bias_Bias_n;

    /* Gain: '<S17>/Gain' */
    _rt_DW.p *= _rt_P.Gain_Gain_k;

    /* Sum: '<S17>/Add1' */
    _rt_DW.d_h = _rt_DW.r + _rt_DW.p;

    /* Product: '<S15>/Product1' incorporates:
     *  Product: '<S17>/Product3'
     */
    _rt_DW.Product1_o = _rt_DW.q_g / _rt_DW.d_h * _rt_DW.Sum_c;

    /* Sum: '<S16>/Sum' incorporates:
     *  UnitDelay: '<S16>/Unit Delay1'
     */
    _rt_DW.Sum_b = _rt_DW.Product1_o + _rt_DW.UnitDelay1_DSTATE_p;

    /* Gain: '<S16>/tau' */
    _rt_DW.p_i *= _rt_P.tau_Gain_e;

    /* Product: '<S18>/Product2' */
    _rt_DW.q_h = _rt_DW.p_i * _rt_DW.p_i;

    /* Bias: '<S18>/Bias' */
    _rt_DW.r_h = _rt_DW.q_h + _rt_P.Bias_Bias_a;

    /* Gain: '<S18>/Gain' */
    _rt_DW.p_i *= _rt_P.Gain_Gain_f;

    /* Sum: '<S18>/Add1' */
    rtb_d_c = _rt_DW.r_h + _rt_DW.p_i;

    /* Product: '<S16>/Product1' incorporates:
     *  Product: '<S18>/Product3'
     */
    rtb_Product1_kd = _rt_DW.q_h / rtb_d_c * _rt_DW.Sum_b;

    /* Sum: '<S19>/Sum' incorporates:
     *  UnitDelay: '<S19>/Unit Delay1'
     */
    rtb_Sum_d = rtb_Product1_kd + _rt_DW.UnitDelay1_DSTATE_c;

    /* Gain: '<S4>/Gain3' incorporates:
     *  Constant: '<S4>/low_pass_freq2'
     */
    rtb_p_p = _rt_P.Gain3_Gain * _rt_P.low_pass_freq2_Value;

    /* Gain: '<S19>/tau' */
    rtb_p_b = _rt_P.tau_Gain_i * rtb_p_p;

    /* Product: '<S21>/Product2' */
    rtb_q_jp = rtb_p_b * rtb_p_b;

    /* Bias: '<S21>/Bias' */
    rtb_r_gt = rtb_q_jp + _rt_P.Bias_Bias_k;

    /* Gain: '<S21>/Gain' */
    rtb_p_b *= _rt_P.Gain_Gain_fu;

    /* Sum: '<S21>/Add1' */
    rtb_d_n = rtb_r_gt + rtb_p_b;

    /* Product: '<S19>/Product1' incorporates:
     *  Product: '<S21>/Product3'
     */
    rtb_Product1_c = rtb_q_jp / rtb_d_n * rtb_Sum_d;

    /* Sum: '<S20>/Sum' incorporates:
     *  UnitDelay: '<S20>/Unit Delay1'
     */
    rtb_Sum = rtb_Product1_c + _rt_DW.UnitDelay1_DSTATE_o;

    /* Gain: '<S20>/tau' */
    rtb_p_p *= _rt_P.tau_Gain_n;

    /* Product: '<S22>/Product2' */
    rtb_q = rtb_p_p * rtb_p_p;

    /* Bias: '<S22>/Bias' */
    rtb_r_e = rtb_q + _rt_P.Bias_Bias_kd;

    /* Gain: '<S22>/Gain' */
    rtb_p_p *= _rt_P.Gain_Gain_n;

    /* Sum: '<S22>/Add1' */
    rtb_d = rtb_r_e + rtb_p_p;

    /* ManualSwitch: '<S4>/Manual Switch' incorporates:
     *  Product: '<S20>/Product1'
     *  Product: '<S22>/Product3'
     */
    if (_rt_P.ManualSwitch_CurrentSetting == 1)
    {
        rtb_UnitDelay2 = _rt_DW.Switch2_o;
    }
    else
    {
        rtb_UnitDelay2 = rtb_q / rtb_d * rtb_Sum;
    }

    /* End of ManualSwitch: '<S4>/Manual Switch' */

    /* Sum: '<S1>/Add2' incorporates:
     *  Constant: '<S8>/Constant'
     *  Gain: '<S1>/aff'
     *  Gain: '<S1>/j_kt'
     *  Gain: '<S8>/Gain1'
     *  Inport: '<Root>/acc_tar_p_ss'
     *  Product: '<S8>/Divide'
     */
    rtb_UnitDelay2 += _rt_P.Gain1_Gain_h * _rt_U.acc_tar_p_ss /
        _rt_InstP.enc_line_p_n * _rt_InstP.aff * _rt_InstP.j_kt;

    /* Switch: '<S3>/Switch2' incorporates:
     *  Inport: '<Root>/iq_max_A'
     *  RelationalOperator: '<S3>/LowerRelop1'
     */
    if (rtb_UnitDelay2 > _rt_U.iq_max_A)
    {
        /* Outport: '<Root>/iq_tar_A' */
        _rt_Y.iq_tar_A = _rt_U.iq_max_A;
    }
    else
    {
        /* Gain: '<S1>/Gain' */
        rtb_Gain_mj = _rt_P.Gain_Gain * _rt_U.iq_max_A;

        /* Switch: '<S3>/Switch' incorporates:
         *  RelationalOperator: '<S3>/UpperRelop'
         */
        if (rtb_UnitDelay2 < rtb_Gain_mj)
        {
            /* Outport: '<Root>/iq_tar_A' */
            _rt_Y.iq_tar_A = rtb_Gain_mj;
        }
        else
        {
            /* Outport: '<Root>/iq_tar_A' */
            _rt_Y.iq_tar_A = rtb_UnitDelay2;
        }

        /* End of Switch: '<S3>/Switch' */
    }

    /* End of Switch: '<S3>/Switch2' */

    /* Update for Delay: '<S9>/Delay' incorporates:
     *  Inport: '<Root>/pos_now_p'
     */
    _rt_DW.pos_now_pulse_last = _rt_U.pos_now_p;

    /* Update for DiscreteIntegrator: '<S9>/Discrete-Time Integrator' */
    _rt_DW.speed_obs_int += _rt_P.DiscreteTimeIntegrator_gainval * _rt_DW.Memory;

    /* Update for DiscreteIntegrator: '<S10>/1//s' incorporates:
     *  Gain: '<S10>/ki'
     */
    _rt_DW.id_ctl_i_sum += _rt_InstP.b / _rt_InstP.kt * _rt_DW.Wsc *
        _rt_P.us_gainval;

    /* Update for UnitDelay: '<S13>/Unit Delay1' incorporates:
     *  Bias: '<S23>/Bias1'
     *  Gain: '<S23>/Gain'
     *  Product: '<S13>/Product3'
     *  Product: '<S23>/Product4'
     *  Sum: '<S13>/Sum2'
     *  Sum: '<S13>/Sum4'
     *  UnaryMinus: '<S23>/Unary Minus'
     *  UnitDelay: '<S13>/Unit Delay2'
     */
    _rt_DW.UnitDelay1_DSTATE = (-_rt_DW.q_k + _rt_P.Bias1_Bias_n) / _rt_DW.s *
        _rt_P.Gain_Gain_e * (_rt_DW.Sum_i - _rt_DW.Switch2_o) +
        _rt_DW.UnitDelay2_DSTATE_n;

    /* Update for UnitDelay: '<S14>/Unit Delay1' incorporates:
     *  Bias: '<S24>/Bias1'
     *  Gain: '<S24>/Gain'
     *  Product: '<S14>/Product3'
     *  Product: '<S24>/Product4'
     *  Sum: '<S14>/Sum2'
     *  Sum: '<S14>/Sum4'
     *  UnaryMinus: '<S24>/Unary Minus'
     *  UnitDelay: '<S14>/Unit Delay2'
     */
    _rt_DW.UnitDelay1_DSTATE_i = (-_rt_DW.q_a + _rt_P.Bias1_Bias_ac) /
        _rt_DW.s_h * _rt_P.Gain_Gain_l * (_rt_DW.Sum_l - _rt_DW.Sum_i) +
        _rt_DW.UnitDelay2_DSTATE_c;

    /* Update for UnitDelay: '<S15>/Unit Delay1' incorporates:
     *  Bias: '<S17>/Bias1'
     *  Gain: '<S15>/Gain1'
     *  Product: '<S15>/Product5'
     *  Product: '<S17>/Product4'
     *  Sum: '<S15>/Sum1'
     *  Sum: '<S15>/Sum2'
     *  UnaryMinus: '<S17>/Unary Minus'
     *  UnitDelay: '<S15>/Unit Delay2'
     */
    _rt_DW.UnitDelay1_DSTATE_d = ((-_rt_DW.q_g + _rt_P.Bias1_Bias) / _rt_DW.d_h *
        _rt_DW.Sum_c + _rt_DW.Sum_l) * _rt_P.Gain1_Gain_fv +
        _rt_DW.UnitDelay2_DSTATE;

    /* Update for UnitDelay: '<S16>/Unit Delay1' incorporates:
     *  Bias: '<S18>/Bias1'
     *  Gain: '<S16>/Gain1'
     *  Product: '<S16>/Product5'
     *  Product: '<S18>/Product4'
     *  Sum: '<S16>/Sum1'
     *  Sum: '<S16>/Sum2'
     *  UnaryMinus: '<S18>/Unary Minus'
     *  UnitDelay: '<S16>/Unit Delay2'
     */
    _rt_DW.UnitDelay1_DSTATE_p = ((-_rt_DW.q_h + _rt_P.Bias1_Bias_p) / rtb_d_c *
        _rt_DW.Sum_b + _rt_DW.Product1_o) * _rt_P.Gain1_Gain_pr +
        _rt_DW.UnitDelay2_DSTATE_a;

    /* Update for UnitDelay: '<S19>/Unit Delay1' incorporates:
     *  Bias: '<S21>/Bias1'
     *  Gain: '<S19>/Gain1'
     *  Product: '<S19>/Product5'
     *  Product: '<S21>/Product4'
     *  Sum: '<S19>/Sum1'
     *  Sum: '<S19>/Sum2'
     *  UnaryMinus: '<S21>/Unary Minus'
     *  UnitDelay: '<S19>/Unit Delay2'
     */
    _rt_DW.UnitDelay1_DSTATE_c = ((-rtb_q_jp + _rt_P.Bias1_Bias_pl) / rtb_d_n *
        rtb_Sum_d + rtb_Product1_kd) * _rt_P.Gain1_Gain_nu +
        _rt_DW.UnitDelay2_DSTATE_k;

    /* Update for UnitDelay: '<S20>/Unit Delay1' incorporates:
     *  Bias: '<S22>/Bias1'
     *  Gain: '<S20>/Gain1'
     *  Product: '<S20>/Product5'
     *  Product: '<S22>/Product4'
     *  Sum: '<S20>/Sum1'
     *  Sum: '<S20>/Sum2'
     *  UnaryMinus: '<S22>/Unary Minus'
     *  UnitDelay: '<S20>/Unit Delay2'
     */
    _rt_DW.UnitDelay1_DSTATE_o = ((-rtb_q + _rt_P.Bias1_Bias_a) / rtb_d *
        rtb_Sum + rtb_Product1_c) * _rt_P.Gain1_Gain_m +
        _rt_DW.UnitDelay2_DSTATE_h;

    /* Update for UnitDelay: '<S15>/Unit Delay2' incorporates:
     *  Product: '<S15>/Product2'
     *  Product: '<S17>/Product5'
     *  Sum: '<S15>/Sum3'
     *  Sum: '<S17>/Add3'
     */
    _rt_DW.UnitDelay2_DSTATE = _rt_DW.Sum_l - 1.0F / _rt_DW.d_h * (_rt_DW.r -
        _rt_DW.p) * _rt_DW.Sum_c;

    /* Update for UnitDelay: '<S16>/Unit Delay2' incorporates:
     *  Product: '<S16>/Product2'
     *  Product: '<S18>/Product5'
     *  Sum: '<S16>/Sum3'
     *  Sum: '<S18>/Add3'
     */
    _rt_DW.UnitDelay2_DSTATE_a = _rt_DW.Product1_o - 1.0F / rtb_d_c *
        (_rt_DW.r_h - _rt_DW.p_i) * _rt_DW.Sum_b;

    /* Update for UnitDelay: '<S19>/Unit Delay2' incorporates:
     *  Product: '<S19>/Product2'
     *  Product: '<S21>/Product5'
     *  Sum: '<S19>/Sum3'
     *  Sum: '<S21>/Add3'
     */
    _rt_DW.UnitDelay2_DSTATE_k = rtb_Product1_kd - 1.0F / rtb_d_n * (rtb_r_gt -
        rtb_p_b) * rtb_Sum_d;

    /* Update for UnitDelay: '<S20>/Unit Delay2' incorporates:
     *  Product: '<S20>/Product2'
     *  Product: '<S22>/Product5'
     *  Sum: '<S20>/Sum3'
     *  Sum: '<S22>/Add3'
     */
    _rt_DW.UnitDelay2_DSTATE_h = rtb_Product1_c - 1.0F / rtb_d * (rtb_r_e -
        rtb_p_p) * rtb_Sum;

    /* Update for UnitDelay: '<S13>/Unit Delay2' incorporates:
     *  Product: '<S13>/Product1'
     *  Product: '<S13>/Product4'
     *  Sum: '<S13>/Sum5'
     *  Sum: '<S23>/Add5'
     *  Sum: '<S23>/Add6'
     */
    _rt_DW.UnitDelay2_DSTATE_n = (_rt_DW.t - _rt_DW.v) * _rt_DW.Switch2_o -
        (_rt_DW.t - _rt_DW.Gain_g) * _rt_DW.Sum_i;

    /* Update for UnitDelay: '<S14>/Unit Delay2' incorporates:
     *  Product: '<S14>/Product1'
     *  Product: '<S14>/Product4'
     *  Sum: '<S14>/Sum5'
     *  Sum: '<S24>/Add5'
     *  Sum: '<S24>/Add6'
     */
    _rt_DW.UnitDelay2_DSTATE_c = (_rt_DW.t_a - _rt_DW.v_n) * _rt_DW.Sum_i -
        (_rt_DW.t_a - _rt_DW.u_e) * _rt_DW.Sum_l;

    /* End of Outputs for SubSystem: '<Root>/pos_speed_ctl' */
}

/* Model initialize function */
void pos_speed_ctl_loop_initialize(void)
{
    /* Registration code */

    /* Set task counter limit used by the static main program */
    (_rt_M)->Timing.TaskCounters.cLimit[0] = 1;
    (_rt_M)->Timing.TaskCounters.cLimit[1] = 10;

    /* SystemInitialize for Atomic SubSystem: '<Root>/pos_speed_ctl' */
    /* InitializeConditions for Delay: '<S9>/Delay' */
    _rt_DW.pos_now_pulse_last = _rt_P.Delay_InitialCondition;

    /* InitializeConditions for Memory: '<S9>/Memory' */
    _rt_DW.Memory_PreviousInput = _rt_P.Memory_InitialCondition;

    /* InitializeConditions for DiscreteIntegrator: '<S10>/1//s' */
    _rt_DW.id_ctl_i_sum = _rt_P.us_IC;

    /* InitializeConditions for UnitDelay: '<S13>/Unit Delay1' */
    _rt_DW.UnitDelay1_DSTATE = _rt_P.UnitDelay1_InitialCondition;

    /* InitializeConditions for UnitDelay: '<S14>/Unit Delay1' */
    _rt_DW.UnitDelay1_DSTATE_i = _rt_P.UnitDelay1_InitialCondition_e;

    /* InitializeConditions for UnitDelay: '<S15>/Unit Delay1' */
    _rt_DW.UnitDelay1_DSTATE_d = _rt_P.UnitDelay1_InitialCondition_i;

    /* InitializeConditions for UnitDelay: '<S16>/Unit Delay1' */
    _rt_DW.UnitDelay1_DSTATE_p = _rt_P.UnitDelay1_InitialCondition_ic;

    /* InitializeConditions for UnitDelay: '<S19>/Unit Delay1' */
    _rt_DW.UnitDelay1_DSTATE_c = _rt_P.UnitDelay1_InitialCondition_m;

    /* InitializeConditions for UnitDelay: '<S20>/Unit Delay1' */
    _rt_DW.UnitDelay1_DSTATE_o = _rt_P.UnitDelay1_InitialCondition_p;

    /* InitializeConditions for UnitDelay: '<S15>/Unit Delay2' */
    _rt_DW.UnitDelay2_DSTATE = _rt_P.UnitDelay2_InitialCondition;

    /* InitializeConditions for UnitDelay: '<S16>/Unit Delay2' */
    _rt_DW.UnitDelay2_DSTATE_a = _rt_P.UnitDelay2_InitialCondition_i;

    /* InitializeConditions for UnitDelay: '<S19>/Unit Delay2' */
    _rt_DW.UnitDelay2_DSTATE_k = _rt_P.UnitDelay2_InitialCondition_n;

    /* InitializeConditions for UnitDelay: '<S20>/Unit Delay2' */
    _rt_DW.UnitDelay2_DSTATE_h = _rt_P.UnitDelay2_InitialCondition_a;

    /* InitializeConditions for UnitDelay: '<S13>/Unit Delay2' */
    _rt_DW.UnitDelay2_DSTATE_n = _rt_P.UnitDelay2_InitialCondition_b;

    /* InitializeConditions for UnitDelay: '<S14>/Unit Delay2' */
    _rt_DW.UnitDelay2_DSTATE_c = _rt_P.UnitDelay2_InitialCondition_h;

    /* Outputs for Atomic SubSystem: '<S1>/Initialize Function' */
    /* StateWriter: '<S2>/State Writer1' incorporates:
     *  Constant: '<S2>/Constant1'
     */
    _rt_DW.speed_obs_int = _rt_P.Constant1_Value;

    /* End of Outputs for SubSystem: '<S1>/Initialize Function' */
    /* End of SystemInitialize for SubSystem: '<Root>/pos_speed_ctl' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
