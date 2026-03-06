/*
 * File: PrechargeContactorFailReason.h
 *
 * Code generated for Simulink model 'Contactor_Control'.
 *
 * Model version                  : 1.134
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Wed Oct 22 16:12:35 2025
 */

#ifndef RTW_HEADER_PrechargeContactorFailReason_h_
#define RTW_HEADER_PrechargeContactorFailReason_h_
#include "rtwtypes.h"

typedef enum {
  None = 0,                            /* Default value */
  NegContFailToClose = 1,
  PosContFailToClose = 2,
  FCNegContFailToClose = 3,
  FCPosContFailToClose = 4,
  PreChargeFailToClose = 5,
  PrechargeTimeOut = 6,
  PrechargeOverCurrent = 7,
  PrechargeTooFast = 8,
  PosContFailToOpen = 10,
  NegContFailToOpen = 11,
  DoubleDCContWelded = 12,
  SystemPrechargeFail = 13
} PrechargeContactorFailReason;

#endif                          /* RTW_HEADER_PrechargeContactorFailReason_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
