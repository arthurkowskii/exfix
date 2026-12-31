// FUN_180019090 @ 180019090

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180019090(undefined8 param_1,ushort *param_2,char *param_3)

{
  undefined1 auStack_58 [32];
  _LARGE_INTEGER local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStack_58;
  local_38.QuadPart = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  IFS_SYSTEM::QueryNtfsTime(&local_38);
  RtlSystemTimeToLocalTime(&local_38,&local_30);
  RtlTimeToTimeFields(&local_30,&local_28);
  *param_2 = ((ushort)uStack_20 & 0x3f | local_28._6_2_ << 6) << 5 |
             (ushort)((longlong)(int)uStack_20._2_2_ / 2) & 0x1f;
  param_2[1] = (((short)local_28 + -0x3c) * 0x10 | local_28._2_2_ & 0xf) << 5 |
               local_28._4_2_ & 0x1f;
  if (param_3 != (char *)0x0) {
    *param_3 = (char)((int)uStack_20._4_2_ / 10) + (char)((longlong)(int)uStack_20._2_2_ % 2) * 'd';
  }
  return 1;
}


