/*
 * File: PrechargeContactorFault.h
 *
 * Code generated for Simulink model 'Contactor_Control'.
 *
 * Model version                  : 1.134
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Wed Oct 22 16:12:35 2025
 */

#ifndef RTW_HEADER_PrechargeContactorFault_h_
#define RTW_HEADER_PrechargeContactorFault_h_
#include "rtwtypes.h"

typedef enum {
  PrechrgFail = 0,                     /* Default value */
  NegContactorStuckOpen,
  PrechrgOvercurrent,
  PrechrgTimeout,
  PosContactorStuckOpen,
  PosDCContactorWelded,
  NegDCContactorWelded,
  DoubleDCContactorWelded
} PrechargeContactorFault;

#endif                               /* RTW_HEADER_PrechargeContactorFault_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
