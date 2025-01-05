/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: rtmodel.c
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

#include "rtmodel.h"

/* Use this function only if you need to maintain compatibility with an existing static main program. */
void sys_id_step(int_T tid)
{
    switch (tid)
    {
      case 0 :
        sys_id_step0();
        break;

      case 1 :
        sys_id_step1();
        break;

      default :
        /* do nothing */
        break;
    }
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
