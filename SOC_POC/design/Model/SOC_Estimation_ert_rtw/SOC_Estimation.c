/*
 * File: SOC_Estimation.c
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

#include "SOC_Estimation.h"
#include <math.h>
#include "rtwtypes.h"
#include <string.h>
#include "look2_binlca.h"
#include "look1_binlca.h"
#include "SOC_Calibration.h"

/* Exported block parameters */
real_T VeCvtnsm_degC_maxModuleTemp = 25.0;/* Variable: VeCvtnsm_degC_maxModuleTemp
                                           * Referenced by: '<S4>/VeCvtnsm_degC_maxModuleTemp'
                                           * Maximum brick/module temperature
                                           */
real_T VeCvtnsm_degC_minModuleTemp = 20.0;/* Variable: VeCvtnsm_degC_minModuleTemp
                                           * Referenced by: '<S4>/VeCvtnsm_degC_minModuleTemp'
                                           * Minimum brick/module temperature
                                           */
real_T VeShunt_mA_moduleCurrent = 1000.0;/* Variable: VeShunt_mA_moduleCurrent
                                          * Referenced by: '<S4>/VeShunt_mA_moduleCurrent'
                                          * Shunt current of the module
                                          */
uint32_T VeSoc_ms_restTime = 3000000U; /* Variable: VeSoc_ms_restTime
                                        * Referenced by: '<S4>/VeSoc_ms_restTime'
                                        * Resting time used for SOC correction
                                        */

/* Block states (default storage) */
DW_SOC_Estimation_T SOC_Estimation_DW;

/* External inputs (root inport signals with default storage) */
ExtU_SOC_Estimation_T SOC_Estimation_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_SOC_Estimation_T SOC_Estimation_Y;

/* Model step function */
void SOC_Estimation_step(void)
{
  real_T varargin_1[13];
  real_T rtb_Gain;
  real_T rtb_LeSoc_nu_filterWeight;
  real_T rtb_VeSoc_pct_brickSocCc;
  int32_T b_k;
  int32_T k;

  /* MATLAB Function: '<S3>/MATLAB Function' incorporates:
   *  Constant: '<S3>/FtTmpmnt_degC_tempLut'
   *  Inport: '<Root>/VeCvtnsm_degC_brickTemp'
   */
  /*  fcn - Finds the indices in u_array closest to each value in u_temp */
  /*  */
  /*  Syntax: */
  /*    y_indices = fcn(u_array, u_temp) */
  /*  */
  /*  Inputs: */
  /*    u_array - Reference array of values [1xN] */
  /*    u_temp  - Target values to match [1xM] */
  /*  */
  /*  Outputs: */
  /*    y_indices - Indices in u_array that are closest to each u_temp element (0-based) */
  /*  Get the number of target temperature values */
  /*  Initialize the output array for indices */
  /*  Loop through each temperature value */
  /*  Find the index in u_array closest to current temperature */
  for (k = 0; k < 13; k++) {
    varargin_1[k] = fabs(SOC_Estimation_ConstP.pooled2[k] -
                         SOC_Estimation_U.VeCvtnsm_degC_brickTemp);
  }

  rtb_VeSoc_pct_brickSocCc = varargin_1[0];
  k = -1;
  for (b_k = 0; b_k < 12; b_k++) {
    rtb_LeSoc_nu_filterWeight = varargin_1[b_k + 1];
    if (rtb_VeSoc_pct_brickSocCc > rtb_LeSoc_nu_filterWeight) {
      rtb_VeSoc_pct_brickSocCc = rtb_LeSoc_nu_filterWeight;
      k = b_k;
    }
  }

  /* Gain: '<S2>/Gain3' incorporates:
   *  Constant: '<S1>/FeCalmgr_Ah_capacity'
   *  DiscreteIntegrator: '<S2>/Discrete-Time Integrator'
   *  Gain: '<S2>/Ah_to_Coloumb'
   *  Inport: '<Root>/NeNvmmgr_pct_initialSoc'
   *  Product: '<S2>/Divide'
   *  Sum: '<S2>/Add'
   */
  /*  Store the 0-based index in the output */
  rtb_VeSoc_pct_brickSocCc = 0.01 * (SOC_Estimation_U.NeNvmmgr_pct_initialSoc +
    ((0.027777777777777776 * SOC_Estimation_DW.DiscreteTimeIntegrator_DSTATE) /
     FeCalmgr_Ah_capacity));

  /* Saturate: '<S2>/Saturation' */
  if (rtb_VeSoc_pct_brickSocCc > 1.0) {
    rtb_VeSoc_pct_brickSocCc = 1.0;
  } else if (rtb_VeSoc_pct_brickSocCc < 0.0) {
    rtb_VeSoc_pct_brickSocCc = 0.0;
  } else {
    /* no actions */
  }

  /* End of Saturate: '<S2>/Saturation' */

  /* Product: '<S11>/Product' incorporates:
   *  Constant: '<S4>/VeCvtnsm_degC_maxModuleTemp'
   *  Constant: '<S4>/VeCvtnsm_degC_minModuleTemp'
   *  Constant: '<S9>/REST_TAU_FACTOR'
   *  Gain: '<S12>/Gain'
   *  Lookup_n-D: '<S13>/Tau_2DLookup'
   *  Lookup_n-D: '<S14>/Tau_2DLookup'
   *  MinMax: '<S12>/Max'
   *  Saturate: '<S2>/Saturation'
   */
  rtb_Gain = REST_TAU_FACTOR * (1000.0 * fmax(look2_binlca
    (rtb_VeSoc_pct_brickSocCc, VeCvtnsm_degC_minModuleTemp,
     SOC_Estimation_ConstP.pooled1, SOC_Estimation_ConstP.pooled2,
     SOC_Estimation_ConstP.pooled6, SOC_Estimation_ConstP.pooled7, 21U),
    look2_binlca(rtb_VeSoc_pct_brickSocCc, VeCvtnsm_degC_maxModuleTemp,
                 SOC_Estimation_ConstP.pooled1, SOC_Estimation_ConstP.pooled2,
                 SOC_Estimation_ConstP.pooled6, SOC_Estimation_ConstP.pooled7,
                 21U)));

  /* Product: '<S11>/Divide' incorporates:
   *  Constant: '<S4>/VeSoc_ms_sampleTime'
   *  Sum: '<S11>/Add'
   */
  rtb_LeSoc_nu_filterWeight = VeSoc_ms_sampleTime / (VeSoc_ms_sampleTime +
    rtb_Gain);

  /* Delay: '<S4>/Delay' */
  if (SOC_Estimation_DW.icLoad) {
    /* Switch: '<S10>/Switch1' incorporates:
     *  Constant: '<S4>/VeSoc_ms_restTime'
     */
    SOC_Estimation_DW.Delay_DSTATE = (real_T)VeSoc_ms_restTime;
  }

  /* Switch: '<S10>/Switch1' incorporates:
   *  Abs: '<S10>/Abs'
   *  Constant: '<S4>/VeShunt_mA_moduleCurrent'
   *  Constant: '<S4>/VeSoc_mA_restingCurrent'
   *  RelationalOperator: '<S10>/Relational Operator'
   */
  if (fabs(VeShunt_mA_moduleCurrent) < VeSoc_mA_restingCurrent) {
    /* Switch: '<S10>/Switch1' incorporates:
     *  Constant: '<S4>/VeSoc_ms_sampleTime'
     *  Delay: '<S4>/Delay'
     *  Sum: '<S10>/Add'
     */
    SOC_Estimation_DW.Delay_DSTATE += VeSoc_ms_sampleTime;
  } else {
    /* Switch: '<S10>/Switch1' incorporates:
     *  Constant: '<S10>/Constant3'
     */
    SOC_Estimation_DW.Delay_DSTATE = 0.0;
  }

  /* End of Switch: '<S10>/Switch1' */

  /* Switch: '<S5>/Switch2' incorporates:
   *  Delay: '<S1>/Delay1'
   *  RelationalOperator: '<S5>/GreaterThan2'
   */
  if (SOC_Estimation_DW.Delay_DSTATE >= rtb_Gain) {
    real_T rtb_Subtract1;
    real_T rtb_VeSoc_pct_CurrentHystSocErr;

    /* Lookup_n-D: '<S3>/1-D Lookup Table' incorporates:
     *  Constant: '<S3>/Constant1'
     *  Inport: '<Root>/VeCvtnsm_V_brickVoltage'
     *  MATLAB Function: '<S3>/MATLAB Function'
     *  Selector: '<S3>/Selector'
     */
    rtb_Gain = look1_binlca(SOC_Estimation_U.VeCvtnsm_V_brickVoltage,
      &SOC_Estimation_ConstP.Constant1_Value[(21 * (k + 1))],
      SOC_Estimation_ConstP.pooled1, 20U);

    /* Lookup_n-D: '<S15>/Hyst_2DLookup' incorporates:
     *  Delay: '<S1>/Delay1'
     *  Inport: '<Root>/VeCvtnsm_degC_brickTemp'
     */
    rtb_VeSoc_pct_CurrentHystSocErr = look2_binlca
      (SOC_Estimation_Y.VeSoc_pct_brickSoc,
       SOC_Estimation_U.VeCvtnsm_degC_brickTemp, SOC_Estimation_ConstP.pooled1,
       SOC_Estimation_ConstP.pooled2,
       SOC_Estimation_ConstP.Hyst_2DLookup_tableData,
       SOC_Estimation_ConstP.pooled7, 21U);

    /* Sum: '<S5>/Subtract1' */
    rtb_Subtract1 = rtb_Gain - rtb_VeSoc_pct_CurrentHystSocErr;

    /* Switch: '<S5>/Switch' incorporates:
     *  RelationalOperator: '<S5>/GreaterThan'
     */
    if (rtb_VeSoc_pct_brickSocCc < rtb_Subtract1) {
      /* Delay: '<S1>/Delay1' incorporates:
       *  Constant: '<S5>/Constant'
       *  Product: '<S5>/Product'
       *  Product: '<S5>/Product1'
       *  Sum: '<S5>/Add'
       *  Sum: '<S5>/Subtract3'
       */
      SOC_Estimation_Y.VeSoc_pct_brickSoc = (rtb_VeSoc_pct_brickSocCc * (1.0 -
        rtb_LeSoc_nu_filterWeight)) + (rtb_Subtract1 * rtb_LeSoc_nu_filterWeight);
    } else {
      /* Sum: '<S5>/Subtract2' */
      rtb_Gain += rtb_VeSoc_pct_CurrentHystSocErr;

      /* Switch: '<S5>/Switch1' incorporates:
       *  RelationalOperator: '<S5>/GreaterThan1'
       */
      if (rtb_VeSoc_pct_brickSocCc > rtb_Gain) {
        /* Delay: '<S1>/Delay1' incorporates:
         *  Constant: '<S5>/Constant1'
         *  Product: '<S5>/Product2'
         *  Product: '<S5>/Product3'
         *  Sum: '<S5>/Add1'
         *  Sum: '<S5>/Subtract4'
         */
        SOC_Estimation_Y.VeSoc_pct_brickSoc = (rtb_VeSoc_pct_brickSocCc * (1.0 -
          rtb_LeSoc_nu_filterWeight)) + (rtb_Gain * rtb_LeSoc_nu_filterWeight);
      } else {
        /* Delay: '<S1>/Delay1' */
        SOC_Estimation_Y.VeSoc_pct_brickSoc = rtb_VeSoc_pct_brickSocCc;
      }

      /* End of Switch: '<S5>/Switch1' */
    }

    /* End of Switch: '<S5>/Switch' */
  } else {
    SOC_Estimation_Y.VeSoc_pct_brickSoc = rtb_VeSoc_pct_brickSocCc;
  }

  /* End of Switch: '<S5>/Switch2' */

  /* Update for DiscreteIntegrator: '<S2>/Discrete-Time Integrator' incorporates:
   *  Gain: '<S2>/Gain'
   *  Inport: '<Root>/VeShunt_mA_current'
   */
  SOC_Estimation_DW.DiscreteTimeIntegrator_DSTATE += 0.01 * (Milliamps_to_amps *
    SOC_Estimation_U.VeShunt_mA_current);
  if (SOC_Estimation_DW.DiscreteTimeIntegrator_DSTATE >= 1.0E+6) {
    SOC_Estimation_DW.DiscreteTimeIntegrator_DSTATE = 1.0E+6;
  } else if (SOC_Estimation_DW.DiscreteTimeIntegrator_DSTATE <= (-1.0E+6)) {
    SOC_Estimation_DW.DiscreteTimeIntegrator_DSTATE = (-1.0E+6);
  } else {
    /* no actions */
  }

  /* End of Update for DiscreteIntegrator: '<S2>/Discrete-Time Integrator' */

  /* Update for Delay: '<S4>/Delay' */
  SOC_Estimation_DW.icLoad = false;
}

/* Model initialize function */
void SOC_Estimation_initialize(void)
{
  /* Registration code */

  /* states (dwork) */
  (void) memset((void *)&SOC_Estimation_DW, 0,
                sizeof(DW_SOC_Estimation_T));

  /* external inputs */
  (void)memset(&SOC_Estimation_U, 0, sizeof(ExtU_SOC_Estimation_T));

  /* external outputs */
  SOC_Estimation_Y.VeSoc_pct_brickSoc = 0.0;

  /* InitializeConditions for Delay: '<S4>/Delay' */
  SOC_Estimation_DW.icLoad = true;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
