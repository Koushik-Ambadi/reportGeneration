% ===============================
% Initialization Script for SOC Parameters
% ===============================

% Minimum Module Temperature [°C]
VeCvtnsm_degC_minModuleTemp = Simulink.Parameter;
VeCvtnsm_degC_minModuleTemp.Value = 20;
VeCvtnsm_degC_minModuleTemp.DataType = 'double';
VeCvtnsm_degC_minModuleTemp.CoderInfo.StorageClass = 'ExportedGlobal';
VeCvtnsm_degC_minModuleTemp.Description = 'Minimum brick/module temperature';

% Maximum Module Temperature [°C]
VeCvtnsm_degC_maxModuleTemp = Simulink.Parameter;
VeCvtnsm_degC_maxModuleTemp.Value = 25;
VeCvtnsm_degC_maxModuleTemp.DataType = 'double';
VeCvtnsm_degC_maxModuleTemp.CoderInfo.StorageClass = 'ExportedGlobal';
VeCvtnsm_degC_maxModuleTemp.Description = 'Maximum brick/module temperature';

% Module Current [mA]
VeShunt_mA_moduleCurrent = Simulink.Parameter;
VeShunt_mA_moduleCurrent.Value = 1000;
VeShunt_mA_moduleCurrent.DataType = 'double';
VeShunt_mA_moduleCurrent.CoderInfo.StorageClass = 'ExportedGlobal';
VeShunt_mA_moduleCurrent.Description = 'Shunt current of the module';

% Rest Time for SOC Estimation [ms]
VeSoc_ms_restTime = Simulink.Parameter;
VeSoc_ms_restTime.Value = 3000000;
VeSoc_ms_restTime.DataType = 'uint32';
VeSoc_ms_restTime.CoderInfo.StorageClass = 'ExportedGlobal';
VeSoc_ms_restTime.Description = 'Resting time used for SOC correction';
