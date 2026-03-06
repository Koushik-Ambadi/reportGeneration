/*
 * File: Precharge_Control_Seq.c
 *
 * Code generated for Simulink model 'Precharge_Control_Seq'.
 *
 * Model version                  : 1.184
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Wed Oct 22 16:12:29 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 *    3. Traceability
 * Validation result: Not run
 */

#include "Precharge_Control_Seq.h"
#include "PreChargeContactorEvent.h"
#include "PrechargeContactorState.h"
#include "PrechargeContactorFailReason.h"
#include "PrechargeContactorFault.h"
#include "rtwtypes.h"
#include <math.h>

/* Named constants for Chart: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
#define Pr_IN_Positive_Contactor_Closed ((uint8_T)2U)
#define Pr_IN_Precharge_Contactor_Close ((uint8_T)4U)
#define Pre_IN_Negative_Contactor_Close ((uint8_T)1U)
#define Precha_IN_Precharge_Fault_State ((uint8_T)5U)
#define Precharge_IN_Precharge_Complete ((uint8_T)3U)

/* Output and update for referenced model: 'Precharge_Control_Seq' */
void Precharge_Control_Seq(const real32_T *rtu_VeShunt_mA_Current, const
  real32_T *rtu_VeConctl_mV_TotalBattPackVo, const real32_T
  *rtu_VeConctl_mV_TotalLoadVolt, const real32_T
  *rtu_VeConctl_mV_negTerminalBatt, const real32_T
  *rtu_VeConctl_mV_negTerminalLoad, const real32_T
  *rtu_VeConctl_mV_NegConCoilVolt, const real32_T
  *rtu_VeConctl_mV_PosConCoilVolt, PreChargeContactorEvent
  *rty_VeConctl_nu_ContactorStatus, PrechargeContactorState
  *rty_VeConctl_mV_ConCtlCommand, PrechargeContactorFailReason
  *rty_VeConctl_mV_ContactorFailRe, PrechargeContactorFault
  *rty_VeConctl_mV_ContactorFault, Precharge_Control_Seq_DW_f *localDW)
{
  /* Outputs for Atomic SubSystem: '<Root>/Contactor_Close_Seq_Subsystem' */
  /* Chart: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  if ((uint32_T)localDW->is_active_c3_Precharge_Control_ == 0U) {
    localDW->is_active_c3_Precharge_Control_ = 1U;
    localDW->count = 0U;
    localDW->count_stag = 0.0;
    localDW->count_pre = 0.0;
    localDW->count_pos = 0.0;
    localDW->is_c3_Precharge_Control_Seq = Pre_IN_Negative_Contactor_Close;
    *rty_VeConctl_mV_ConCtlCommand = CloseNegCont;
  } else {
    boolean_T guard1;
    guard1 = False;
    switch (localDW->is_c3_Precharge_Control_Seq) {
     case Pre_IN_Negative_Contactor_Close:
      {
        real32_T out_tmp;
        boolean_T out;
        *rty_VeConctl_mV_ConCtlCommand = CloseNegCont;
        out_tmp = fabsf(*rtu_VeConctl_mV_negTerminalBatt -
                        *rtu_VeConctl_mV_negTerminalLoad);
        out = ((out_tmp < (real32_T)KeConctl_mv_ContactorClosedVolt) &&
               (((real_T)*rtu_VeConctl_mV_NegConCoilVolt >
                 KeConctl_mv_CoilVoltThreshold) && (localDW->count_stag >
                 (real_T)KeConctl_ms_ContactorStgrTime)));
        if (out) {
          out = ((*rtu_VeConctl_mV_negTerminalLoad > 30.0F) && (fabsf
                  (*rtu_VeConctl_mV_TotalBattPackVo -
                   *rtu_VeConctl_mV_TotalLoadVolt) > (real32_T)
                  KeConctl_mv_ContactorClosedVolt));
          if (out) {
            *rty_VeConctl_nu_ContactorStatus =
              PreChargeContactorEvent_NegContConfirmedClosed;
            localDW->count = 0U;
            localDW->is_c3_Precharge_Control_Seq =
              Pr_IN_Precharge_Contactor_Close;
            *rty_VeConctl_mV_ConCtlCommand = ClosePrechrgCont;
          } else {
            *rty_VeConctl_nu_ContactorStatus =
              PreChargeContactorEvent_NegContConfirmedClosed;
            localDW->count = 0U;
            localDW->is_c3_Precharge_Control_Seq =
              Pr_IN_Positive_Contactor_Closed;
            *rty_VeConctl_mV_ConCtlCommand = ClosePosCont;
          }
        } else if (localDW->count > KeConctl_ms_NegDCContactorStuckOpenSetTime)
        {
          *rty_VeConctl_mV_ContactorFailRe = NegContFailToClose;
          *rty_VeConctl_nu_ContactorStatus =
            PreChargeContactorEvent_NegContConfirmedClosed;
          localDW->count = 0U;
          localDW->is_c3_Precharge_Control_Seq = Precha_IN_Precharge_Fault_State;
          if (*rty_VeConctl_mV_ContactorFailRe == NegContFailToClose) {
            *rty_VeConctl_mV_ContactorFault = NegContactorStuckOpen;
          }

          if (*rty_VeConctl_mV_ContactorFailRe == PrechargeOverCurrent) {
            *rty_VeConctl_mV_ContactorFault = PrechrgOvercurrent;
          }

          if (*rty_VeConctl_mV_ContactorFailRe == PrechargeTimeOut) {
            *rty_VeConctl_mV_ContactorFault = PrechrgTimeout;
          }

          if (*rty_VeConctl_mV_ContactorFailRe == SystemPrechargeFail) {
            *rty_VeConctl_mV_ContactorFault = PrechrgFail;
          }

          if (*rty_VeConctl_mV_ContactorFailRe == PosContFailToClose) {
            *rty_VeConctl_mV_ContactorFault = PosContactorStuckOpen;
          }
        } else {
          if (out_tmp > (real32_T)KeConctl_V_PrechgStuckOpenV) {
            uint32_T tmp;
            tmp = (uint32_T)localDW->count + 1U;
            if ((uint32_T)localDW->count + 1U > 65535U) {
              tmp = 65535U;
            }

            localDW->count = (uint16_T)tmp;
          } else {
            localDW->count = 0U;
          }

          if (out_tmp < (real32_T)KeConctl_mv_ContactorClosedVolt) {
            localDW->count_stag++;
          } else {
            localDW->count_stag = 0.0;
          }
        }
      }
      break;

     case Pr_IN_Positive_Contactor_Closed:
      {
        *rty_VeConctl_mV_ConCtlCommand = ClosePosCont;
        if ((real_T)localDW->count > KeConctl_ms_PosDCContactorStuckOpenSetTime)
        {
          *rty_VeConctl_mV_ContactorFailRe = PosContFailToClose;
          *rty_VeConctl_nu_ContactorStatus =
            PreChargeContactorEvent_PosContConfirmedClosed;
          localDW->is_c3_Precharge_Control_Seq = Precha_IN_Precharge_Fault_State;
          if (*rty_VeConctl_mV_ContactorFailRe == NegContFailToClose) {
            *rty_VeConctl_mV_ContactorFault = NegContactorStuckOpen;
          }

          if (*rty_VeConctl_mV_ContactorFailRe == PrechargeOverCurrent) {
            *rty_VeConctl_mV_ContactorFault = PrechrgOvercurrent;
          }

          if (*rty_VeConctl_mV_ContactorFailRe == PrechargeTimeOut) {
            *rty_VeConctl_mV_ContactorFault = PrechrgTimeout;
          }

          if (*rty_VeConctl_mV_ContactorFailRe == SystemPrechargeFail) {
            *rty_VeConctl_mV_ContactorFault = PrechrgFail;
          }

          if (*rty_VeConctl_mV_ContactorFailRe == PosContFailToClose) {
            *rty_VeConctl_mV_ContactorFault = PosContactorStuckOpen;
          }
        } else {
          real_T out_tmp_0;
          boolean_T out;
          out_tmp_0 = (real_T)fabsf(*rtu_VeConctl_mV_TotalBattPackVo -
            *rtu_VeConctl_mV_TotalLoadVolt);
          out = ((out_tmp_0 < KeConctl_V_PrechrgStuckOpenV) && (((real_T)
                   *rtu_VeConctl_mV_PosConCoilVolt >
                   KeConctl_mv_CoilVoltThreshold) && (localDW->count_pos >
                   (real_T)KeConctl_ms_ContactorStgrTime)));
          if (out) {
            localDW->is_c3_Precharge_Control_Seq =
              Precharge_IN_Precharge_Complete;
            *rty_VeConctl_mV_ConCtlCommand = OpenPrechrgCont;
            *rty_VeConctl_nu_ContactorStatus =
              PreChargeContactorEvent_BusPrechgComplete;
          } else {
            if (out_tmp_0 > KeConctl_V_PrechrgStuckOpenV) {
              uint32_T tmp;
              tmp = (uint32_T)localDW->count + 1U;
              if ((uint32_T)localDW->count + 1U > 65535U) {
                tmp = 65535U;
              }

              localDW->count = (uint16_T)tmp;
            } else {
              localDW->count = 0U;
            }

            if (out_tmp_0 < KeConctl_V_PrechrgStuckOpenV) {
              localDW->count_pos++;
            } else {
              localDW->count_pos = 0.0;
            }
          }
        }
      }
      break;

     case Precharge_IN_Precharge_Complete:
      *rty_VeConctl_mV_ConCtlCommand = OpenPrechrgCont;
      break;

     case Pr_IN_Precharge_Contactor_Close:
      {
        real32_T out_tmp;
        *rty_VeConctl_mV_ConCtlCommand = ClosePrechrgCont;
        out_tmp = fabsf(*rtu_VeConctl_mV_TotalBattPackVo -
                        *rtu_VeConctl_mV_TotalLoadVolt);
        if ((out_tmp < (real32_T)KeConctl_pct_PrechrgVoltCheck) &&
            (localDW->count_pre > (real_T)KeConctl_ms_ContactorStgrTime)) {
          localDW->count_pre = 0.0;
          *rty_VeConctl_nu_ContactorStatus =
            PreChargeContactorEvent_BusPrechgComplete;
          localDW->count = 0U;
          localDW->count_SO = 0.0;
          localDW->CountOC = 0.0;
          localDW->is_c3_Precharge_Control_Seq = Pr_IN_Positive_Contactor_Closed;
          *rty_VeConctl_mV_ConCtlCommand = ClosePosCont;
        } else if (localDW->CountOC > (real_T)KeConctl_ms_PrechrgOverCurTime) {
          *rty_VeConctl_mV_ContactorFailRe = PrechargeOverCurrent;
          guard1 = True;
        } else if (localDW->count > KeConctl_ms_PrechrgVoltCheckTO) {
          *rty_VeConctl_mV_ContactorFailRe = PrechargeTimeOut;
          guard1 = True;
        } else if (localDW->count_SO > (real_T)
                   KeConctl_ms_SystemPrechargeFailSetTime) {
          *rty_VeConctl_mV_ContactorFailRe = SystemPrechargeFail;
          guard1 = True;
        } else {
          if (*rtu_VeShunt_mA_Current > (real32_T)KeConctl_A_PrechrgOverCur) {
            localDW->CountOC++;
          } else {
            localDW->CountOC = 0.0;
          }

          if ((real_T)fabsf(*rtu_VeConctl_mV_TotalBattPackVo -
                            *rtu_VeConctl_mV_TotalLoadVolt) >
              KeConctl_V_PrechrgStuckOpenV) {
            localDW->count_SO++;
          } else {
            localDW->count_SO = 0.0;
          }

          if ((real_T)*rtu_VeConctl_mV_TotalLoadVolt <
              KeConctl_pct_PrechargeTimeoutPercentage) {
            uint32_T tmp;
            tmp = (uint32_T)localDW->count + 1U;
            if ((uint32_T)localDW->count + 1U > 65535U) {
              tmp = 65535U;
            }

            localDW->count = (uint16_T)tmp;
          } else {
            localDW->count = 0U;
          }

          if (out_tmp < (real32_T)KeConctl_pct_PrechrgVoltCheck) {
            localDW->count_pre++;
          } else {
            localDW->count_pre = 0.0;
          }
        }
      }
      break;

     default:
      /* case IN_Precharge_Fault_State: */
      break;
    }

    if (guard1) {
      *rty_VeConctl_nu_ContactorStatus =
        PreChargeContactorEvent_BusPrechgComplete;
      localDW->count = 0U;
      localDW->count_SO = 0.0;
      localDW->CountOC = 0.0;
      localDW->is_c3_Precharge_Control_Seq = Precha_IN_Precharge_Fault_State;
      if (*rty_VeConctl_mV_ContactorFailRe == NegContFailToClose) {
        *rty_VeConctl_mV_ContactorFault = NegContactorStuckOpen;
      }

      if (*rty_VeConctl_mV_ContactorFailRe == PrechargeOverCurrent) {
        *rty_VeConctl_mV_ContactorFault = PrechrgOvercurrent;
      }

      if (*rty_VeConctl_mV_ContactorFailRe == PrechargeTimeOut) {
        *rty_VeConctl_mV_ContactorFault = PrechrgTimeout;
      }

      if (*rty_VeConctl_mV_ContactorFailRe == SystemPrechargeFail) {
        *rty_VeConctl_mV_ContactorFault = PrechrgFail;
      }

      if (*rty_VeConctl_mV_ContactorFailRe == PosContFailToClose) {
        *rty_VeConctl_mV_ContactorFault = PosContactorStuckOpen;
      }
    }
  }

  /* End of Chart: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  /* End of Outputs for SubSystem: '<Root>/Contactor_Close_Seq_Subsystem' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
