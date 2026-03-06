/*
 * File: Precharge_Control_Seq.h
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

#ifndef RTW_HEADER_Precharge_Control_Seq_h_
#define RTW_HEADER_Precharge_Control_Seq_h_
#ifndef Precharge_Control_Seq_COMMON_INCLUDES_
#define Precharge_Control_Seq_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                              /* Precharge_Control_Seq_COMMON_INCLUDES_ */

#include "PreChargeContactorEvent.h"
#include "PrechargeContactorState.h"
#include "PrechargeContactorFailReason.h"
#include "PrechargeContactorFault.h"
#include "Precharge_Control_Seq_types.h"

/* Block signals and states (default storage) for model 'Precharge_Control_Seq' */
typedef struct {
  real_T count_SO;                  /* '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  real_T CountOC;                   /* '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  real_T count_stag;                /* '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  real_T count_pre;                 /* '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  real_T count_pos;                 /* '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  uint16_T count;                   /* '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  uint8_T is_c3_Precharge_Control_Seq;
                                    /* '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
  uint8_T is_active_c3_Precharge_Control_;
                                    /* '<S1>/BMS_Con_Closing_seq_Prechrg_Bus' */
} Precharge_Control_Seq_DW_f;

typedef struct {
  Precharge_Control_Seq_DW_f rtdw;
} Precharge_Control_Seq_MdlrefDW;

/*
 * Exported Global Parameters
 *
 * Note: Exported global parameters are tunable parameters with an exported
 * global storage class designation.  Code generation will declare the memory for
 * these parameters and exports their symbols.
 *
 */
extern real_T KeConctl_V_PrechrgStuckOpenV;/* Variable: KeConctl_V_PrechrgStuckOpenV
                                            * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                            * This calibration shall be used to set the delta limit between load and pack voltage to trigger stuck open.
                                            */
extern real_T KeConctl_ms_PosDCContactorStuckOpenSetTime;
                         /* Variable: KeConctl_ms_PosDCContactorStuckOpenSetTime
                          * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                          * This reflects the positive DC Contactor Stuck Open SetTime for positive contactor when it is expected tobe closed.
                          */
extern real_T KeConctl_mv_CoilVoltThreshold;
                                      /* Variable: KeConctl_mv_CoilVoltThreshold
                                       * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                       */
extern real_T KeConctl_pct_PrechargeTimeoutPercentage;
                            /* Variable: KeConctl_pct_PrechargeTimeoutPercentage
                             * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                             */
extern real32_T KeConctl_ms_PrechrgOverCurTime;
                                     /* Variable: KeConctl_ms_PrechrgOverCurTime
                                      * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                      * This calibration shall be used to set the debounce time for over current fault.
                                      */
extern uint16_T KeConctl_ms_ContactorStgrTime;
                                      /* Variable: KeConctl_ms_ContactorStgrTime
                                       * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                       * This calibration shall be used to select the stagger time between contactor activation and deactivation
                                       */
extern uint16_T KeConctl_ms_NegDCContactorStuckOpenSetTime;
                         /* Variable: KeConctl_ms_NegDCContactorStuckOpenSetTime
                          * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                          * This Parameter reflects Negative Contactor Stuck open set time
                          */
extern uint16_T KeConctl_ms_PrechrgVoltCheckTO;
                                     /* Variable: KeConctl_ms_PrechrgVoltCheckTO
                                      * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                      * This calibration shall be used to set the time expected to wait for the voltage to rise before precharge is aborted.
                                      */
extern uint16_T KeConctl_ms_SystemPrechargeFailSetTime;
                             /* Variable: KeConctl_ms_SystemPrechargeFailSetTime
                              * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                              * This Parameter represents system precharge fail set time
                              */
extern int8_T KeConctl_pct_PrechrgVoltCheck;
                                      /* Variable: KeConctl_pct_PrechrgVoltCheck
                                       * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                       * This calibration shall be used to set the delta between load and pack voltage to identify when precharge is complete.
                                       */
extern uint8_T KeConctl_A_PrechrgOverCur;/* Variable: KeConctl_A_PrechrgOverCur
                                          * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                          * This calibration shall be used to set the over current limit to trigger over current fault.
                                          */
extern uint8_T KeConctl_V_PrechgStuckOpenV;/* Variable: KeConctl_V_PrechgStuckOpenV
                                            * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                            */
extern uint8_T KeConctl_mv_ContactorClosedVolt;
                                    /* Variable: KeConctl_mv_ContactorClosedVolt
                                     * Referenced by: '<S1>/BMS_Con_Closing_seq_Prechrg_Bus'
                                     */
extern void Precharge_Control_Seq(const real32_T *rtu_VeShunt_mA_Current, const
  real32_T *rtu_VeConctl_mV_TotalBattPackVo, const real32_T
  *rtu_VeConctl_mV_TotalLoadVolt, const real32_T
  *rtu_VeConctl_mV_negTerminalBatt, const real32_T
  *rtu_VeConctl_mV_negTerminalLoad, const real32_T
  *rtu_VeConctl_mV_NegConCoilVolt, const real32_T
  *rtu_VeConctl_mV_PosConCoilVolt, PreChargeContactorEvent
  *rty_VeConctl_nu_ContactorStatus, PrechargeContactorState
  *rty_VeConctl_mV_ConCtlCommand, PrechargeContactorFailReason
  *rty_VeConctl_mV_ContactorFailRe, PrechargeContactorFault
  *rty_VeConctl_mV_ContactorFault, Precharge_Control_Seq_DW_f *localDW);

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'Precharge_Control_Seq'
 * '<S1>'   : 'Precharge_Control_Seq/Contactor_Close_Seq_Subsystem'
 * '<S2>'   : 'Precharge_Control_Seq/Contactor_Close_Seq_Subsystem/BMS_Con_Closing_seq_Prechrg_Bus'
 */

/*-
 * Requirements for '<Root>': Precharge_Control_Seq

 */
#endif                                 /* RTW_HEADER_Precharge_Control_Seq_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
