/*
 * File: Opening_Seq_Cont_Direction.h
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

#ifndef RTW_HEADER_Opening_Seq_Cont_Direction_h_
#define RTW_HEADER_Opening_Seq_Cont_Direction_h_
#ifndef Opening_Seq_Cont_Direction_COMMON_INCLUDES_
#define Opening_Seq_Cont_Direction_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                         /* Opening_Seq_Cont_Direction_COMMON_INCLUDES_ */

#include "PreChargeContactorEvent.h"
#include "PrechargeContactorState.h"
#include "PrechargeContactorFailReason.h"
#include "PrechargeContactorFault.h"
#include "Opening_Seq_Cont_Direction_types.h"

/* Block signals and states (default storage) for model 'Opening_Seq_Cont_Direction' */
typedef struct {
  real_T count_neg;                    /* '<S10>/Open_Positive_Then_Negative' */
  real_T count_amp;                    /* '<S10>/Open_Positive_Then_Negative' */
  real_T count;                        /* '<S10>/Open_Positive_Then_Negative' */
  real_T count_stag;                   /* '<S10>/Open_Positive_Then_Negative' */
  real_T count_pos;                    /* '<S10>/Open_Positive_Then_Negative' */
  real_T count_c;                      /* '<S8>/Open_Neg_Then_Positive' */
  real_T count_amp_p;                  /* '<S8>/Open_Neg_Then_Positive' */
  real_T count_neg_m;                  /* '<S8>/Open_Neg_Then_Positive' */
  real_T count_pos_g;                  /* '<S8>/Open_Neg_Then_Positive' */
  PreChargeContactorEvent VeConctl_nu_ContactorStatus;/* '<S10>/Open_Positive_Then_Negative' */
  PreChargeContactorEvent VeConctl_nu_ContactorStatus_n;/* '<S8>/Open_Neg_Then_Positive' */
  PrechargeContactorState VeConctl_nu_ConctlCommand;/* '<S10>/Open_Positive_Then_Negative' */
  PrechargeContactorState VeConctl_nu_ConctlCommand_h;/* '<S8>/Open_Neg_Then_Positive' */
  PrechargeContactorFailReason VeConctl_nu_ContactorFailReason;/* '<S10>/Open_Positive_Then_Negative' */
  PrechargeContactorFailReason VeConctl_nu_ContactorFailReas_d;/* '<S8>/Open_Neg_Then_Positive' */
  PrechargeContactorFault VeConctl_nu_ContactorFault;/* '<S10>/Open_Positive_Then_Negative' */
  PrechargeContactorFault VeConctl_nu_ContactorFault_f;/* '<S8>/Open_Neg_Then_Positive' */
  uint8_T is_c3_Opening_Seq_Cont_Directio;/* '<S10>/Open_Positive_Then_Negative' */
  uint8_T is_active_c3_Opening_Seq_Cont_D;/* '<S10>/Open_Positive_Then_Negative' */
  uint8_T is_c5_Opening_Seq_Cont_Directio;/* '<S8>/Open_Neg_Then_Positive' */
  uint8_T is_active_c5_Opening_Seq_Cont_D;/* '<S8>/Open_Neg_Then_Positive' */
} DW_Opening_Seq_Cont_Directi_f_T;

typedef struct {
  DW_Opening_Seq_Cont_Directi_f_T rtdw;
} MdlrefDW_Opening_Seq_Cont_Dir_T;

/*
 * Exported Global Parameters
 *
 * Note: Exported global parameters are tunable parameters with an exported
 * global storage class designation.  Code generation will declare the memory for
 * these parameters and exports their symbols.
 *
 */
extern real_T KeConctl_V_PrechrgStuckOpenV;/* Variable: KeConctl_V_PrechrgStuckOpenV
                                            * Referenced by:
                                            *   '<S4>/Constant'
                                            *   '<S4>/Constant1'
                                            *   '<S8>/Open_Neg_Then_Positive'
                                            *   '<S10>/Open_Positive_Then_Negative'
                                            * This calibration shall be used to set the delta limit between load and pack voltage to trigger stuck open.
                                            */
extern real_T KeConctl_mv_CoilVoltThreshold;
                                      /* Variable: KeConctl_mv_CoilVoltThreshold
                                       * Referenced by:
                                       *   '<S8>/Open_Neg_Then_Positive'
                                       *   '<S10>/Open_Positive_Then_Negative'
                                       */
extern real_T KeConctl_mv_ContactorWeldV;/* Variable: KeConctl_mv_ContactorWeldV
                                          * Referenced by:
                                          *   '<S8>/Open_Neg_Then_Positive'
                                          *   '<S10>/Open_Positive_Then_Negative'
                                          */
extern real_T KeConctl_nu_ContactorStatusOpen;
                                    /* Variable: KeConctl_nu_ContactorStatusOpen
                                     * Referenced by:
                                     *   '<S3>/Constant1'
                                     *   '<S4>/Constant2'
                                     */
extern uint16_T KeConctl_ms_ContactorStgrTime;
                                      /* Variable: KeConctl_ms_ContactorStgrTime
                                       * Referenced by:
                                       *   '<S8>/Open_Neg_Then_Positive'
                                       *   '<S10>/Open_Positive_Then_Negative'
                                       * This calibration shall be used to select the stagger time between contactor activation and deactivation
                                       */
extern uint16_T KeConctl_ms_ContactorWeldTO;/* Variable: KeConctl_ms_ContactorWeldTO
                                             * Referenced by:
                                             *   '<S8>/Open_Neg_Then_Positive'
                                             *   '<S10>/Open_Positive_Then_Negative'
                                             * This calibration shall be used to set the timer value between open command and when the weld check is done.
                                             */
extern uint16_T KeConctl_ms_DoubleDCContactorWeldedSetTime;
                         /* Variable: KeConctl_ms_DoubleDCContactorWeldedSetTime
                          * Referenced by:
                          *   '<S8>/Open_Neg_Then_Positive'
                          *   '<S10>/Open_Positive_Then_Negative'
                          * This parameter represents double dc contactor welded set time
                          */
extern uint8_T KeConctl_V_ContactorWeldV;/* Variable: KeConctl_V_ContactorWeldV
                                          * Referenced by: '<S10>/Open_Positive_Then_Negative'
                                          * This calibration shall be used to set the voltage limit to determine a welded contactor.
                                          */
extern uint8_T KeConctl_mA_DoubleDCContactorWeldedSetValue;
                        /* Variable: KeConctl_mA_DoubleDCContactorWeldedSetValue
                         * Referenced by:
                         *   '<S8>/Open_Neg_Then_Positive'
                         *   '<S10>/Open_Positive_Then_Negative'
                         */
extern uint8_T KeConctl_mv_ContactorClosedVolt;
                                    /* Variable: KeConctl_mv_ContactorClosedVolt
                                     * Referenced by: '<S10>/Open_Positive_Then_Negative'
                                     */
extern uint8_T KeConctl_nu_ContactorStatusClose;
                                   /* Variable: KeConctl_nu_ContactorStatusClose
                                    * Referenced by: '<S4>/Constant3'
                                    */
extern uint8_T KeConctl_nu_OpenReq;    /* Variable: KeConctl_nu_OpenReq
                                        * Referenced by: '<S3>/Constant'
                                        */
extern void Opening_Seq_Cont_Direction(const real32_T *rtu_VeConctl_mA_Current,
  const real32_T *rtu_VeConctl_mV_NegConCoilVolt, const real32_T
  *rtu_VeConctl_mV_PosConCoilVolt, const real32_T
  *rtu_VeConctl_mV_TotalBattPackVo, const real32_T
  *rtu_VeConctl_mV_TotalLoadVolt, const real32_T
  *rtu_VeConctl_mV_negTerminalBatt, const real32_T
  *rtu_VeConctl_mV_negTerminalLoad, const real32_T *rtu_VeConctl_nu_ConctlReq,
  PreChargeContactorEvent *rty_VeConctl_nu_ContactorStatus,
  PrechargeContactorState *rty_VeConctl_nu_ConctlCommand,
  PrechargeContactorFailReason *rty_VeConctl_nu_ContactorFailRe,
  PrechargeContactorFault *rty_VeConctl_nu_ContactorFault,
  DW_Opening_Seq_Cont_Directi_f_T *localDW);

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
 * '<Root>' : 'Opening_Seq_Cont_Direction'
 * '<S1>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem'
 * '<S2>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_Subsystem'
 * '<S3>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_req_Monitor_Subsystem'
 * '<S4>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Status_Monitor_Subsystem'
 * '<S5>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_Subsystem/Opening_Contactor_Seq_Charge'
 * '<S6>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_Subsystem/Opening_Contactor_Seq_Directn'
 * '<S7>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_Subsystem/Opening_Contactor_Seq_Discharge'
 * '<S8>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_Subsystem/Opening_Contactor_Seq_Charge/Opening_Contactor_Seq_Discharge_Subsystem'
 * '<S9>'   : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_Subsystem/Opening_Contactor_Seq_Charge/Opening_Contactor_Seq_Discharge_Subsystem/Open_Neg_Then_Positive'
 * '<S10>'  : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_Subsystem/Opening_Contactor_Seq_Discharge/Opening_Contactor_Seq_Charge_Subsystem'
 * '<S11>'  : 'Opening_Seq_Cont_Direction/Contactor_Opening_subsystem/Contactor_Open_Subsystem/Opening_Contactor_Seq_Discharge/Opening_Contactor_Seq_Charge_Subsystem/Open_Positive_Then_Negative'
 */

/*-
 * Requirements for '<Root>': Opening_Seq_Cont_Direction

 */
#endif                            /* RTW_HEADER_Opening_Seq_Cont_Direction_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
