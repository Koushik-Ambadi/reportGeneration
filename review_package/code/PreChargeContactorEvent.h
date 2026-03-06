/*
 * File: PreChargeContactorEvent.h
 *
 * Code generated for Simulink model 'Contactor_Control'.
 *
 * Model version                  : 1.134
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Wed Oct 22 16:12:35 2025
 */

#ifndef RTW_HEADER_PreChargeContactorEvent_h_
#define RTW_HEADER_PreChargeContactorEvent_h_
#include "rtwtypes.h"

typedef enum {
  PreChargeContactorEvent_StartPrecharge = 0,/* Default value */
  PreChargeContactorEvent_StartBusJoin,
  PreChargeContactorEvent_CloseNegContTimeout,
  PreChargeContactorEvent_NegContConfirmedClosed,
  PreChargeContactorEvent_BusPrechgTimeout,
  PreChargeContactorEvent_BusPrechgOverCurrent,
  PreChargeContactorEvent_BusPrechgComplete,
  PreChargeContactorEvent_ClosePosContTimeout,
  PreChargeContactorEvent_PosContConfirmedClosed,
  PreChargeContactorEvent_FCNegContClose,
  PreChargeContactorEvent_NegFCContConfimredClosed,
  PreChargeContactorEvent_PosFCContConfirmedClose,
  PreChargeContactorEvent_BusjoinCloseNegCont,
  PreChargeContactorEvent_BusJoinTimeout,
  PreChargeContactorEvent_BusJoinStaggerElapsed,
  PreChargeContactorEvent_BusJoinStaggerFCNegElapsed,
  PreChargeContactorEvent_BusJoinStaggerFCPosElapsed,
  PreChargeContactorEvent_ContPowerEnableStaggerElapsed,
  PreChargeContactorEvent_BusJoinContPowerEnableStaggerElapsed,
  PreChargeContactorEvent_FCPosContClose,
  PreChargeContactorEvent_PosContConfirmedOpen,
  PreChargeContactorEvent_NegContConfirmedOpen,
  PreChargeContactorEvent_ContactorOpenSeqComplete,
  PreChargeContactorEvent_PosFCContConfirmedClosed,
  PreChargeContactorEvent_NegFCContConfirmedClosed
} PreChargeContactorEvent;

#endif                               /* RTW_HEADER_PreChargeContactorEvent_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
