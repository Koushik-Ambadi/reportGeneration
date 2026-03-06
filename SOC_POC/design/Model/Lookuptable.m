FtSoc_V_ocvLut = readmatrix('SOC_LookuptableData.xlsx', 'Sheet', 'OCV', 'Range', 'C3:O23'); 
FtTmpmnt_degC_tempLut = readmatrix('SOC_LookuptableData.xlsx', 'Sheet', 'OCV', 'Range', 'C2:O2');
FtSoc_pct_socLut = readmatrix('SOC_LookuptableData.xlsx', 'Sheet', 'OCV', 'Range', 'B3:B23');
FtSoc_sec_tauDepolarLut = readmatrix('SOC_LookuptableData.xlsx', 'Sheet', 'TAU_DEPOLAR', 'Range', 'C3:O23');
FtSoc_pct_socErrLut = readmatrix('SOC_LookuptableData.xlsx', 'Sheet', 'HYST', 'Range', 'C3:O23');