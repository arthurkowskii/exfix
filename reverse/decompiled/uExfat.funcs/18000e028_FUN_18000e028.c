// FUN_18000e028 @ 18000e028

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18000e028(ulonglong *param_1)

{
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStack_68;
  if ((char)param_1[7] != '\0') {
    local_48 = _DAT_180021980;
    local_40 = DAT_180021978;
    local_38 = DAT_180021970;
    FUN_18000eb44((ulonglong)&local_48,3,param_1);
  }
  if ((char)param_1[0xf] != '\0') {
    local_48 = DAT_180021968;
    local_40 = DAT_180021960;
    local_38 = DAT_180021958;
    FUN_18000eb44((ulonglong)&local_48,3,param_1 + 8);
  }
  if ((char)param_1[0x17] != '\0') {
    local_48 = DAT_180021950;
    local_40 = DAT_180021948;
    local_38 = DAT_180021940;
    local_30 = DAT_180021938;
    local_28 = DAT_180021930;
    local_20 = DAT_180021928;
    FUN_18000eb44((ulonglong)&local_48,6,param_1 + 0x10);
  }
  return;
}


