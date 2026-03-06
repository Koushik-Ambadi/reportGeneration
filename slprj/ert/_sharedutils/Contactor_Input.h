/*
 * File: Contactor_Input.h
 *
 * Code generated for Simulink model 'Contactor_Control'.
 *
 * Model version                  : 1.134
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Wed Oct 22 16:12:35 2025
 */

#ifndef RTW_HEADER_Contactor_Input_h_
#define RTW_HEADER_Contactor_Input_h_
#include "rtwtypes.h"

typedef struct {
  real32_T VeConctl_mV_TotalBattPackVolt;
  real32_T VeConctl_mV_TotalLoadVolt;
  real32_T VeConctl_mV_PosTerminalBattPackVolt;
  real32_T VeConctl_mV_NegTerminalBattPackVolt;
  real32_T VeConctl_mV_PosTerminalLoadVolt;
  real32_T VeConctl_mV_NegTerminalLoadVolt;
  real32_T VeConctl_mV_PosConCoilVolt;
  real32_T VeConctl_mV_NegConCoilVolt;
  real32_T VeShunt_mA_Current;
  real32_T VeConctl_mV_NegTermialFCLoadVolt;
  real32_T VeConctl_mV_PosTerminalFCLoadVolt;
  real32_T VeConctl_nu_ReqMode;
  real32_T VeConctl_nu_PrechrgContactorEvent;
  real32_T VeConctl_nu_ContactorDiagEvent;
  real32_T VeConctl_nu_PackStatus;
  uint8_T VeConctl_nu_Status;
  real32_T VeConctl_mV_FCPosConCoilVolt;
  real32_T VeConctl_mV_FCNegConCoilVolt;
  real32_T VeConctl_nu_PowerEnable;
} Contactor_Input;

#endif                                 /* RTW_HEADER_Contactor_Input_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
