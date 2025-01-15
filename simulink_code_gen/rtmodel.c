/*
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * File: rtmodel.c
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

#include "rtmodel.h"

/* Use this function only if you need to maintain compatibility with an existing static main program. */
void pmsm_pid_ctl_step(int_T tid)
{
    switch (tid)
    {
      case 0 :
        pmsm_pid_ctl_step0();
        break;

      case 1 :
        pmsm_pid_ctl_step1();
        break;

      case 2 :
        pmsm_pid_ctl_step2();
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
