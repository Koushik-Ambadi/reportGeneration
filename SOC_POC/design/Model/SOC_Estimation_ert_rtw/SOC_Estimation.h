/*
 * File: SOC_Estimation.h
 *
 * Code generated for Simulink model 'SOC_Estimation'.
 *
 * Model version                  : 1.184
 * Simulink Coder version         : 9.8 (R2022b) 13-May-2022
 * C/C++ source code generated on : Tue Aug  5 11:25:33 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SOC_Estimation_h_
#define RTW_HEADER_SOC_Estimation_h_
#ifndef SOC_Estimation_COMMON_INCLUDES_
#define SOC_Estimation_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* SOC_Estimation_COMMON_INCLUDES_ */

#include "SOC_Estimation_types.h"
#include <string.h>

/* Includes for objects with custom storage classes */
#include "SOC_Calibration.h"

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T DiscreteTimeIntegrator_DSTATE;/* '<S2>/Discrete-Time Integrator' */
  real_T Delay_DSTATE;                 /* '<S4>/Delay' */
  boolean_T icLoad;                    /* '<S4>/Delay' */
} DW_SOC_Estimation_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Pooled Parameter (Expression: FtSoc_pct_socLut)
   * Referenced by:
   *   '<S3>/1-D Lookup Table'
   *   '<S15>/Hyst_2DLookup'
   *   '<S13>/Tau_2DLookup'
   *   '<S14>/Tau_2DLookup'
   */
  real_T pooled1[21];

  /* Expression: FtSoc_pct_socErrLut
   * Referenced by: '<S15>/Hyst_2DLookup'
   */
  real_T Hyst_2DLookup_tableData[273];

  /* Pooled Parameter (Expression: FtTmpmnt_degC_tempLut)
   * Referenced by:
   *   '<S3>/FtTmpmnt_degC_tempLut'
   *   '<S15>/Hyst_2DLookup'
   *   '<S13>/Tau_2DLookup'
   *   '<S14>/Tau_2DLookup'
   */
  real_T pooled2[13];

  /* Expression: FtSoc_V_ocvLut
   * Referenced by: '<S3>/Constant1'
   */
  real_T Constant1_Value[273];

  /* Pooled Parameter (Expression: FtSoc_sec_tauDepolarLut)
   * Referenced by:
   *   '<S13>/Tau_2DLookup'
   *   '<S14>/Tau_2DLookup'
   */
  real_T pooled6[273];

  /* Pooled Parameter (Expression: )
   * Referenced by:
   *   '<S15>/Hyst_2DLookup'
   *   '<S13>/Tau_2DLookup'
   *   '<S14>/Tau_2DLookup'
   */
  uint32_T pooled7[2];
} ConstP_SOC_Estimation_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T VeShunt_mA_current;           /* '<Root>/VeShunt_mA_current' */
  real_T VeCvtnsm_degC_brickTemp;      /* '<Root>/VeCvtnsm_degC_brickTemp' */
  real_T VeCvtnsm_V_brickVoltage;      /* '<Root>/VeCvtnsm_V_brickVoltage' */
  real_T NeNvmmgr_pct_initialSoc;      /* '<Root>/NeNvmmgr_pct_initialSoc' */
} ExtU_SOC_Estimation_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T VeSoc_pct_brickSoc;           /* '<Root>/VeSoc_pct_brickSoc' */
} ExtY_SOC_Estimation_T;

/* Block states (default storage) */
extern DW_SOC_Estimation_T SOC_Estimation_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_SOC_Estimation_T SOC_Estimation_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_SOC_Estimation_T SOC_Estimation_Y;

/* Constant parameters (default storage) */
extern const ConstP_SOC_Estimation_T SOC_Estimation_ConstP;

/*
 * Exported Global Parameters
 *
 * Note: Exported global parameters are tunable parameters with an exported
 * global storage class designation.  Code generation will declare the memory for
 * these parameters and exports their symbols.
 *
 */
extern real_T VeCvtnsm_degC_maxModuleTemp;/* Variable: VeCvtnsm_degC_maxModuleTemp
                                           * Referenced by: '<S4>/VeCvtnsm_degC_maxModuleTemp'
                                           * Maximum brick/module temperature
                                           */
extern real_T VeCvtnsm_degC_minModuleTemp;/* Variable: VeCvtnsm_degC_minModuleTemp
                                           * Referenced by: '<S4>/VeCvtnsm_degC_minModuleTemp'
                                           * Minimum brick/module temperature
                                           */
extern real_T VeShunt_mA_moduleCurrent;/* Variable: VeShunt_mA_moduleCurrent
                                        * Referenced by: '<S4>/VeShunt_mA_moduleCurrent'
                                        * Shunt current of the module
                                        */
extern uint32_T VeSoc_ms_restTime;     /* Variable: VeSoc_ms_restTime
                                        * Referenced by: '<S4>/VeSoc_ms_restTime'
                                        * Resting time used for SOC correction
                                        */

/* Model entry point functions */
extern void SOC_Estimation_initialize(void);
extern void SOC_Estimation_step(void);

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
 * '<Root>' : 'SOC_Estimation'
 * '<S1>'   : 'SOC_Estimation/SOC_Estimation'
 * '<S2>'   : 'SOC_Estimation/SOC_Estimation/Coulomb_Counting'
 * '<S3>'   : 'SOC_Estimation/SOC_Estimation/OCV_Based_SOC_Calculation'
 * '<S4>'   : 'SOC_Estimation/SOC_Estimation/RestDectection_Timer_Logic'
 * '<S5>'   : 'SOC_Estimation/SOC_Estimation/SOC_Correction'
 * '<S6>'   : 'SOC_Estimation/SOC_Estimation/Temperature_Comp'
 * '<S7>'   : 'SOC_Estimation/SOC_Estimation/OCV_Based_SOC_Calculation/MATLAB Function'
 * '<S8>'   : 'SOC_Estimation/SOC_Estimation/RestDectection_Timer_Logic/SOC_Rest_time'
 * '<S9>'   : 'SOC_Estimation/SOC_Estimation/RestDectection_Timer_Logic/tau_filterweight_Calculation'
 * '<S10>'  : 'SOC_Estimation/SOC_Estimation/RestDectection_Timer_Logic/SOC_Rest_time/SOC_Rest_Time'
 * '<S11>'  : 'SOC_Estimation/SOC_Estimation/RestDectection_Timer_Logic/tau_filterweight_Calculation/RestTime_FilterWeight_Calculation'
 * '<S12>'  : 'SOC_Estimation/SOC_Estimation/RestDectection_Timer_Logic/tau_filterweight_Calculation/Tau_Calculation'
 * '<S13>'  : 'SOC_Estimation/SOC_Estimation/RestDectection_Timer_Logic/tau_filterweight_Calculation/Tau_Calculation/TauDepolarLookup1'
 * '<S14>'  : 'SOC_Estimation/SOC_Estimation/RestDectection_Timer_Logic/tau_filterweight_Calculation/Tau_Calculation/TauDepolarLookup2'
 * '<S15>'  : 'SOC_Estimation/SOC_Estimation/Temperature_Comp/CurrentHystSocError'
 */

/*-
 * Requirements for '<Root>': SOC_Estimation

 */
#endif                                 /* RTW_HEADER_SOC_Estimation_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
