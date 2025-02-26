/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: servo_hub_database_type.h
 *
 * Code generated for Simulink model 'servo_comp_lib'.
 *
 * Simulink Coder version         : 9.9 (R2023a) 19-Nov-2022
 */

#ifndef RTW_HEADER_servo_hub_database_type_h_
#define RTW_HEADER_servo_hub_database_type_h_
#include "rtwtypes.h"

typedef struct
{
    /* 运行周期
     */
    real32_T dt_s;

    /* 终止频率 */
    real32_T end_fs_Hz;

    /* 电气辨识最大电流
     */
    real32_T i_max_A;

    /* 初始激励频率 */
    real32_T init_fs_Hz;

    /* 激励信号持续时间 */
    real32_T target_time_s;

    /* 电气辨识最大电压 */
    real32_T u_max_V;

    /* 激励信号自动调整等待时间 */
    real32_T wait_time_s;
}

ElecIdSinConfig;

typedef struct
{
    /* 当前三相电流 */
    real32_T i_abc_now_A[3];
}

ElecIdSinInput;

typedef struct
{
    /* 激励信号状态标志位 */
    int8_T state_now;

    /* 三相目标电压 */
    real32_T u_abc_tar_V[3];

    /* alpha 轴当前电压 */
    real32_T u_alpha_now_V;

    /* alpha 轴当前电流 */
    real32_T i_alpha_now_A;
}

ElecIdSinOutput;

typedef struct
{
    /* 末端振动抑制的频率 */
    real32_T wn_Hz;

    /* 模块运行频率 */
    real32_T run_frq_Hz;
}

InputShapingConfig;

typedef struct
{
    /* 指令目标位置 */
    int32_T pos_cmd_p;

    /* 指令目标位置初始值 */
    int32_T pos_cmd_p_init;
}

InputShapingInput;

typedef struct
{
    /* 整形后指令目标位置 */
    int32_T pos_cmd_shaping_p;
}

InputShapingOutput;

typedef struct
{
    /* 运行周期
     */
    real32_T dt_s;

    /* 扫描终止频率 */
    real32_T end_fs_Hz;

    /* 扫描起始频率 */
    real32_T start_fs_Hz;

    /* 激励信号持续时间 */
    real32_T target_time_s;

    /* 辨识过程中最大目标力矩电流iq */
    real32_T i_max_A;

    /* 辨识过程中搜索频率的最大转速 */
    real32_T search_speed_max_rad_s;

    /* 搜索等待时间 */
    real32_T wait_time_s;

    /* 激励信号类型 */
    uint8_T signal_type;
}

MecIdConfig;

typedef struct
{
    /* 当前速度 */
    real32_T speed_now_rad_s;
}

MecIdInput;

typedef struct
{
    /* 目标力矩电流 */
    real32_T iq_tar_A;

    /* 激励信号状态标志位 */
    int8_T state_now;
}

MecIdOutput;

typedef struct
{
    /* 前馈系数0 */
    real32_T u0[6];

    /* 前馈系数1 */
    real32_T u1[6];

    /* 前馈系数2 */
    real32_T u2[6];

    /* 反馈系数0 */
    real32_T y0[6];

    /* 反馈系数1 */
    real32_T y1[6];
}

NotchFilterConfig;

typedef struct
{
    /* 速度环输出目标电流 */
    real32_T iq_tar_A;
}

NotchFilterInput;

typedef struct
{
    /* 滤波后的目标电流 */
    real32_T iq_tar_filter_A;
}

NotchFilterOutput;

#endif                               /* RTW_HEADER_servo_hub_database_type_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
