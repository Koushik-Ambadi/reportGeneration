/*
 * File: Opening_Seq_Cont_Direction.c
 *
 * Code generated for Simulink model 'Opening_Seq_Cont_Direction'.
 *
 * Model version                  : 1.242
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Wed Oct 22 16:12:23 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives:
 *    1. Execution efficiency
 *    2. RAM efficiency
 *    3. Traceability
 * Validation result: Not run
 */

#include "Opening_Seq_Cont_Direction.h"
#include "PreChargeContactorEvent.h"
#include "PrechargeContactorState.h"
#include "PrechargeContactorFailReason.h"
#include "PrechargeContactorFault.h"
#include "rtwtypes.h"
#include <math.h>

/* Named constants for Chart: '<S8>/Open_Neg_Then_Positive' */
#define Open_IN_Negative_Contactor_Open ((uint8_T)2U)
#define Open_IN_Positive_Contactor_Open ((uint8_T)4U)
#define Opening_Se_IN_Open_Seq_Complete ((uint8_T)3U)
#define Opening_Seq_Cont_IN_Fault_State ((uint8_T)1U)

/* Output and update for referenced model: 'Opening_Seq_Cont_Direction' */
void Opening_Seq_Cont_Direction(const real32_T *rtu_VeConctl_mA_Current, const
  real32_T *rtu_VeConctl_mV_NegConCoilVolt, const real32_T
  *rtu_VeConctl_mV_PosConCoilVolt, const real32_T
  *rtu_VeConctl_mV_TotalBattPackVo, const real32_T
  *rtu_VeConctl_mV_TotalLoadVolt, const real32_T
  *rtu_VeConctl_mV_negTerminalBatt, const real32_T
  *rtu_VeConctl_mV_negTerminalLoad, const real32_T *rtu_VeConctl_nu_ConctlReq,
  PreChargeContactorEvent *rty_VeConctl_nu_ContactorStatus,
  PrechargeContactorState *rty_VeConctl_nu_ConctlCommand,
  PrechargeContactorFailReason *rty_VeConctl_nu_ContactorFailRe,
  PrechargeContactorFault *rty_VeConctl_nu_ContactorFault,
  DW_Opening_Seq_Cont_Directi_f_T *localDW)
{
  real_T rtb_RelationalOperator1_j_tmp;
  real32_T rtb_Sign;
  real32_T rtb_Sign_tmp;
  boolean_T rtb_RelationalOperator1_k;

  /* Outputs for Enabled SubSystem: '<S1>/Contactor_Open_Subsystem' incorporates:
   *  EnablePort: '<S2>/Enable'
   */
  /* Outputs for Enabled SubSystem: '<S2>/Opening_Contactor_Seq_Discharge' incorporates:
   *  EnablePort: '<S7>/Enable'
   */
  /* Sum: '<S4>/Sum' incorporates:
   *  Chart: '<S10>/Open_Positive_Then_Negative'
   */
  rtb_Sign_tmp = *rtu_VeConctl_mV_TotalBattPackVo -
    *rtu_VeConctl_mV_TotalLoadVolt;

  /* End of Outputs for SubSystem: '<S2>/Opening_Contactor_Seq_Discharge' */
  /* End of Outputs for SubSystem: '<S1>/Contactor_Open_Subsystem' */

  /* Sum: '<S4>/Sum1' */
  rtb_Sign = *rtu_VeConctl_mV_negTerminalBatt - *rtu_VeConctl_mV_negTerminalLoad;

  /* RelationalOperator: '<S3>/Relational Operator' incorporates:
   *  Constant: '<S3>/Constant'
   */
  rtb_RelationalOperator1_k = (*rtu_VeConctl_nu_ConctlReq == (real32_T)
    KeConctl_nu_OpenReq);

  /* Switch: '<S4>/Switch' incorporates:
   *  Abs: '<S4>/Abs'
   *  Abs: '<S4>/Abs1'
   *  Constant: '<S4>/Constant'
   *  Constant: '<S4>/Constant1'
   *  Constant: '<S4>/Constant2'
   *  Constant: '<S4>/Constant3'
   *  Logic: '<S4>/Logical Operator'
   *  RelationalOperator: '<S4>/Relational Operator'
   *  RelationalOperator: '<S4>/Relational Operator1'
   *  Sum: '<S4>/Sum'
   */
  if (((real_T)fabsf(rtb_Sign_tmp) > KeConctl_V_PrechrgStuckOpenV) || ((real_T)
       fabsf(rtb_Sign) > KeConctl_V_PrechrgStuckOpenV)) {
    rtb_RelationalOperator1_j_tmp = KeConctl_nu_ContactorStatusOpen;
  } else {
    rtb_RelationalOperator1_j_tmp = (real_T)KeConctl_nu_ContactorStatusClose;
  }

  /* Outputs for Enabled SubSystem: '<S1>/Contactor_Open_Subsystem' incorporates:
   *  EnablePort: '<S2>/Enable'
   */
  /* Logic: '<S3>/Logical Operator' incorporates:
   *  Constant: '<S3>/Constant1'
   *  Constant: '<S6>/Constant'
   *  Constant: '<S6>/Constant1'
   *  Constant: '<S6>/Constant2'
   *  Logic: '<S6>/Logical Operator'
   *  RelationalOperator: '<S3>/Relational Operator1'
   *  RelationalOperator: '<S6>/Relational Operator'
   *  RelationalOperator: '<S6>/Relational Operator1'
   *  RelationalOperator: '<S6>/Relational Operator2'
   *  Switch: '<S4>/Switch'
   */
  if ((rtb_RelationalOperator1_j_tmp == KeConctl_nu_ContactorStatusOpen) &&
      rtb_RelationalOperator1_k) {
    boolean_T guard1;

    /* Signum: '<S6>/Sign' */
    rtb_Sign = *rtu_VeConctl_mA_Current;
    if (rtb_Sign < 0.0F) {
      rtb_Sign = -1.0F;
    } else {
      rtb_Sign = (real32_T)(rtb_Sign > 0.0F ? (int32_T)1 : (int32_T)0);
    }

    /* End of Signum: '<S6>/Sign' */

    /* Outputs for Enabled SubSystem: '<S2>/Opening_Contactor_Seq_Discharge' incorporates:
     *  EnablePort: '<S7>/Enable'
     */
    if (rtb_Sign == -1.0F) {
      /* Chart: '<S10>/Open_Positive_Then_Negative' */
      if ((uint32_T)localDW->is_active_c3_Opening_Seq_Cont_D == 0U) {
        localDW->is_active_c3_Opening_Seq_Cont_D = 1U;
        localDW->count = 0.0;
        localDW->count_neg = 0.0;
        localDW->count_amp = 0.0;
        localDW->count_pos = 0.0;
        localDW->count_stag = 0.0;
        localDW->is_c3_Opening_Seq_Cont_Directio =
          Open_IN_Positive_Contactor_Open;
        localDW->VeConctl_nu_ConctlCommand = OpenPosCont;
      } else {
        guard1 = False;
        switch (localDW->is_c3_Opening_Seq_Cont_Directio) {
         case Opening_Seq_Cont_IN_Fault_State:
          if (localDW->count > (real_T)KeConctl_ms_ContactorWeldTO) {
            localDW->is_c3_Opening_Seq_Cont_Directio =
              Open_IN_Negative_Contactor_Open;
            localDW->VeConctl_nu_ConctlCommand = OpenNegCont;
          }
          break;

         case Open_IN_Negative_Contactor_Open:
          localDW->VeConctl_nu_ConctlCommand = OpenNegCont;
          if (localDW->count_neg > (real_T)KeConctl_ms_ContactorWeldTO) {
            localDW->VeConctl_nu_ContactorFailReason = NegContFailToOpen;
            guard1 = True;
          } else {
            rtb_Sign_tmp = fabsf(*rtu_VeConctl_mV_negTerminalBatt -
                                 *rtu_VeConctl_mV_negTerminalLoad);
            rtb_RelationalOperator1_k = ((rtb_Sign_tmp > (real32_T)
              KeConctl_mv_ContactorClosedVolt) && (((real_T)
              *rtu_VeConctl_mV_NegConCoilVolt < KeConctl_mv_CoilVoltThreshold) &&
              (localDW->count_stag > (real_T)KeConctl_ms_ContactorStgrTime)));
            if (rtb_RelationalOperator1_k) {
              localDW->is_c3_Opening_Seq_Cont_Directio =
                Opening_Se_IN_Open_Seq_Complete;
              localDW->VeConctl_nu_ContactorStatus =
                PreChargeContactorEvent_ContactorOpenSeqComplete;
            } else if (localDW->count_amp > (real_T)
                       KeConctl_ms_DoubleDCContactorWeldedSetTime) {
              localDW->VeConctl_nu_ContactorFailReason = DoubleDCContWelded;
              guard1 = True;
            } else {
              if ((real_T)fabsf(*rtu_VeConctl_mV_negTerminalBatt -
                                *rtu_VeConctl_mV_negTerminalLoad) <
                  KeConctl_mv_ContactorWeldV) {
                localDW->count_neg++;
              } else {
                localDW->count_neg = 0.0;
              }

              if (*rtu_VeConctl_mA_Current > (real32_T)
                  KeConctl_mA_DoubleDCContactorWeldedSetValue) {
                localDW->count_amp++;
              } else {
                localDW->count_amp = 0.0;
              }

              if (rtb_Sign_tmp > (real32_T)KeConctl_mv_ContactorClosedVolt) {
                localDW->count_stag++;
              } else {
                localDW->count_stag = 0.0;
              }
            }
          }
          break;

         case Opening_Se_IN_Open_Seq_Complete:
          break;

         default:
          /* case IN_Positive_Contactor_Open: */
          localDW->VeConctl_nu_ConctlCommand = OpenPosCont;
          rtb_RelationalOperator1_k = (((real_T)rtb_Sign_tmp >
            KeConctl_V_PrechrgStuckOpenV) && ((real_T)
            *rtu_VeConctl_mV_PosConCoilVolt < KeConctl_mv_CoilVoltThreshold) &&
            (localDW->count_pos > (real_T)KeConctl_ms_ContactorStgrTime));
          if (rtb_RelationalOperator1_k) {
            localDW->count = 0.0;
            if (fabsf(*rtu_VeConctl_mV_negTerminalBatt -
                      *rtu_VeConctl_mV_negTerminalLoad) < (real32_T)
                KeConctl_mv_ContactorClosedVolt) {
              localDW->VeConctl_nu_ContactorStatus =
                PreChargeContactorEvent_PosContConfirmedOpen;
              localDW->is_c3_Opening_Seq_Cont_Directio =
                Open_IN_Negative_Contactor_Open;
              localDW->VeConctl_nu_ConctlCommand = OpenNegCont;
            } else {
              localDW->is_c3_Opening_Seq_Cont_Directio =
                Opening_Se_IN_Open_Seq_Complete;
              localDW->VeConctl_nu_ContactorStatus =
                PreChargeContactorEvent_ContactorOpenSeqComplete;
            }
          } else if (localDW->count >= (real_T)KeConctl_ms_ContactorWeldTO) {
            localDW->VeConctl_nu_ContactorFailReason = PosContFailToOpen;
            localDW->VeConctl_nu_ContactorStatus =
              PreChargeContactorEvent_PosContConfirmedOpen;
            localDW->is_c3_Opening_Seq_Cont_Directio =
              Opening_Seq_Cont_IN_Fault_State;
            localDW->VeConctl_nu_ContactorFault = PosDCContactorWelded;
          } else {
            if (fabsf(*rtu_VeConctl_mV_TotalBattPackVo -
                      *rtu_VeConctl_mV_TotalLoadVolt) < (real32_T)
                KeConctl_V_ContactorWeldV) {
              localDW->count++;
            } else {
              localDW->count = 0.0;
            }

            if ((real_T)fabsf(*rtu_VeConctl_mV_TotalBattPackVo -
                              *rtu_VeConctl_mV_TotalLoadVolt) >
                KeConctl_V_PrechrgStuckOpenV) {
              localDW->count_pos++;
            } else {
              localDW->count_pos = 0.0;
            }
          }
          break;
        }

        if (guard1) {
          localDW->VeConctl_nu_ContactorStatus =
            PreChargeContactorEvent_NegContConfirmedOpen;
          localDW->is_c3_Opening_Seq_Cont_Directio =
            Opening_Seq_Cont_IN_Fault_State;
          if (localDW->VeConctl_nu_ContactorFailReason == NegContFailToOpen) {
            localDW->VeConctl_nu_ContactorFault = NegDCContactorWelded;
          } else {
            localDW->VeConctl_nu_ContactorFault = DoubleDCContactorWelded;
          }
        }
      }

      /* SignalConversion generated from: '<S7>/VeConctl_nu_ConctlCommand' */
      *rty_VeConctl_nu_ConctlCommand = localDW->VeConctl_nu_ConctlCommand;

      /* SignalConversion generated from: '<S7>/VeConctl_nu_ContactorFailReason' */
      *rty_VeConctl_nu_ContactorFailRe =
        localDW->VeConctl_nu_ContactorFailReason;

      /* SignalConversion generated from: '<S7>/VeConctl_nu_ContactorFault' */
      *rty_VeConctl_nu_ContactorFault = localDW->VeConctl_nu_ContactorFault;

      /* SignalConversion generated from: '<S7>/VeConctl_nu_ContactorStatus' */
      *rty_VeConctl_nu_ContactorStatus = localDW->VeConctl_nu_ContactorStatus;
    }

    /* End of Outputs for SubSystem: '<S2>/Opening_Contactor_Seq_Discharge' */

    /* Outputs for Enabled SubSystem: '<S2>/Opening_Contactor_Seq_Charge' incorporates:
     *  EnablePort: '<S5>/Enable'
     */
    if ((rtb_Sign == 0.0F) || (rtb_Sign == 1.0F)) {
      /* Chart: '<S8>/Open_Neg_Then_Positive' */
      if ((uint32_T)localDW->is_active_c5_Opening_Seq_Cont_D == 0U) {
        localDW->is_active_c5_Opening_Seq_Cont_D = 1U;
        localDW->count_c = 0.0;
        localDW->count_neg_m = 0.0;
        localDW->count_pos_g = 0.0;
        localDW->is_c5_Opening_Seq_Cont_Directio =
          Open_IN_Negative_Contactor_Open;
        localDW->VeConctl_nu_ConctlCommand_h = OpenNegCont;
      } else {
        guard1 = False;
        switch (localDW->is_c5_Opening_Seq_Cont_Directio) {
         case Opening_Seq_Cont_IN_Fault_State:
          if (localDW->count_neg_m > (real_T)KeConctl_ms_ContactorWeldTO) {
            localDW->is_c5_Opening_Seq_Cont_Directio =
              Open_IN_Positive_Contactor_Open;
            localDW->VeConctl_nu_ConctlCommand_h = OpenPosCont;
          }
          break;

         case Open_IN_Negative_Contactor_Open:
          localDW->VeConctl_nu_ConctlCommand_h = OpenNegCont;
          rtb_RelationalOperator1_j_tmp = (real_T)fabsf
            (*rtu_VeConctl_mV_negTerminalBatt - *rtu_VeConctl_mV_negTerminalLoad);
          rtb_RelationalOperator1_k = ((rtb_RelationalOperator1_j_tmp >
            KeConctl_V_PrechrgStuckOpenV) && (((real_T)
            *rtu_VeConctl_mV_NegConCoilVolt < KeConctl_mv_CoilVoltThreshold) &&
            (localDW->count_neg_m > (real_T)KeConctl_ms_ContactorStgrTime)));
          if (rtb_RelationalOperator1_k) {
            if ((real_T)fabsf(*rtu_VeConctl_mV_TotalBattPackVo -
                              *rtu_VeConctl_mV_TotalLoadVolt) <
                KeConctl_V_PrechrgStuckOpenV) {
              localDW->VeConctl_nu_ContactorStatus_n =
                PreChargeContactorEvent_NegContConfirmedOpen;
              localDW->is_c5_Opening_Seq_Cont_Directio =
                Open_IN_Positive_Contactor_Open;
              localDW->VeConctl_nu_ConctlCommand_h = OpenPosCont;
            } else {
              localDW->is_c5_Opening_Seq_Cont_Directio =
                Opening_Se_IN_Open_Seq_Complete;
              localDW->VeConctl_nu_ContactorStatus_n =
                PreChargeContactorEvent_ContactorOpenSeqComplete;
            }
          } else if (localDW->count_neg_m > (real_T)KeConctl_ms_ContactorWeldTO)
          {
            localDW->VeConctl_nu_ContactorFailReas_d = NegContFailToOpen;
            localDW->VeConctl_nu_ContactorStatus_n =
              PreChargeContactorEvent_NegContConfirmedOpen;
            localDW->is_c5_Opening_Seq_Cont_Directio =
              Opening_Seq_Cont_IN_Fault_State;
            localDW->VeConctl_nu_ContactorFault_f = NegDCContactorWelded;
          } else {
            if (rtb_RelationalOperator1_j_tmp < KeConctl_mv_ContactorWeldV) {
              localDW->count_neg_m++;
            } else {
              localDW->count_neg_m = 0.0;
            }

            if (rtb_RelationalOperator1_j_tmp > KeConctl_V_PrechrgStuckOpenV) {
              localDW->count_neg_m++;
            } else {
              localDW->count_neg_m = 0.0;
            }
          }
          break;

         case Opening_Se_IN_Open_Seq_Complete:
          break;

         default:
          /* case IN_Positive_Contactor_Open: */
          localDW->VeConctl_nu_ConctlCommand_h = OpenPosCont;
          rtb_RelationalOperator1_k = (((real_T)(real32_T)
            (*rtu_VeConctl_mV_TotalBattPackVo - *rtu_VeConctl_mV_TotalLoadVolt) >
            KeConctl_V_PrechrgStuckOpenV) && ((real_T)
            *rtu_VeConctl_mV_PosConCoilVolt < KeConctl_mv_CoilVoltThreshold) &&
            (localDW->count_pos_g > (real_T)KeConctl_ms_ContactorStgrTime));
          if (rtb_RelationalOperator1_k) {
            localDW->count_neg_m = 0.0;
            localDW->is_c5_Opening_Seq_Cont_Directio =
              Opening_Se_IN_Open_Seq_Complete;
            localDW->VeConctl_nu_ContactorStatus_n =
              PreChargeContactorEvent_ContactorOpenSeqComplete;
          } else if (localDW->count_c > (real_T)KeConctl_ms_ContactorWeldTO) {
            localDW->VeConctl_nu_ContactorFailReas_d = PosContFailToOpen;
            guard1 = True;
          } else if (localDW->count_amp_p > (real_T)
                     KeConctl_ms_DoubleDCContactorWeldedSetTime) {
            localDW->VeConctl_nu_ContactorFailReas_d = DoubleDCContWelded;
            guard1 = True;
          } else {
            rtb_RelationalOperator1_j_tmp = (real_T)fabsf
              (*rtu_VeConctl_mV_TotalBattPackVo - *rtu_VeConctl_mV_TotalLoadVolt);
            if (rtb_RelationalOperator1_j_tmp < KeConctl_mv_ContactorWeldV) {
              localDW->count_c++;
            } else {
              localDW->count_c = 0.0;
            }

            if (*rtu_VeConctl_mA_Current > (real32_T)
                KeConctl_mA_DoubleDCContactorWeldedSetValue) {
              localDW->count_amp_p++;
            } else {
              localDW->count_amp_p = 0.0;
            }

            if (rtb_RelationalOperator1_j_tmp > KeConctl_V_PrechrgStuckOpenV) {
              localDW->count_pos_g++;
            } else {
              localDW->count_pos_g = 0.0;
            }
          }
          break;
        }

        if (guard1) {
          localDW->VeConctl_nu_ContactorStatus_n =
            PreChargeContactorEvent_PosContConfirmedOpen;
          localDW->is_c5_Opening_Seq_Cont_Directio =
            Opening_Seq_Cont_IN_Fault_State;
          if (localDW->VeConctl_nu_ContactorFailReas_d == PosContFailToOpen) {
            localDW->VeConctl_nu_ContactorFault_f = PosDCContactorWelded;
          }

          if (localDW->VeConctl_nu_ContactorFailReas_d == NegContFailToOpen) {
            localDW->VeConctl_nu_ContactorFault_f = NegDCContactorWelded;
          }

          if (localDW->VeConctl_nu_ContactorFailReas_d == DoubleDCContWelded) {
            localDW->VeConctl_nu_ContactorFault_f = DoubleDCContactorWelded;
          }
        }
      }

      /* End of Chart: '<S8>/Open_Neg_Then_Positive' */

      /* SignalConversion generated from: '<S5>/VeConctl_nu_ConctlCommand' */
      *rty_VeConctl_nu_ConctlCommand = localDW->VeConctl_nu_ConctlCommand_h;

      /* SignalConversion generated from: '<S5>/VeConctl_nu_ContactorFailReason' */
      *rty_VeConctl_nu_ContactorFailRe =
        localDW->VeConctl_nu_ContactorFailReas_d;

      /* SignalConversion generated from: '<S5>/VeConctl_nu_ContactorFault' */
      *rty_VeConctl_nu_ContactorFault = localDW->VeConctl_nu_ContactorFault_f;

      /* SignalConversion generated from: '<S5>/VeConctl_nu_ContactorStatus' */
      *rty_VeConctl_nu_ContactorStatus = localDW->VeConctl_nu_ContactorStatus_n;
    }

    /* End of Outputs for SubSystem: '<S2>/Opening_Contactor_Seq_Charge' */
  }

  /* End of Logic: '<S3>/Logical Operator' */
  /* End of Outputs for SubSystem: '<S1>/Contactor_Open_Subsystem' */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
