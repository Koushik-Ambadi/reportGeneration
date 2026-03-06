/*
 * File: Contactor_Output.h
 *
 * Code generated for Simulink model 'Contactor_Control'.
 *
 * Model version                  : 1.134
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Wed Oct 22 16:12:35 2025
 */

#ifndef RTW_HEADER_Contactor_Output_h_
#define RTW_HEADER_Contactor_Output_h_
#include "PreChargeContactorEvent.h"
#include "PrechargeContactorState.h"
#include "PrechargeContactorFailReason.h"
#include "PrechargeContactorFault.h"

typedef struct {
  PreChargeContactorEvent VeConctl_nu_ContactorStatus;
  PrechargeContactorState VeConctl_mV_ConCtlCommand;
  PrechargeContactorFailReason VeConctl_nu_ContactorFailReason;
  PrechargeContactorFault VeConctl_nu_ContactorFault;
} Contactor_Output;

#endif                                 /* RTW_HEADER_Contactor_Output_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
