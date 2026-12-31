// FUN_180017284 @ 180017284

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_180017284(uint *param_1,uint param_2,int param_3,undefined8 param_4,uint *param_5,
             undefined4 *param_6)

{
  int iVar1;
  INT_PTR IVar2;
  undefined8 uVar3;
  undefined1 auStack_78 [48];
  undefined8 local_48;
  undefined8 local_40;
  uint local_38;
  ulonglong local_30;
  
  local_30 = DAT_1800261c0 ^ (ulonglong)auStack_78;
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  *param_6 = 1;
  local_48 = 0;
  uVar3 = 0;
  local_40 = 0;
  local_38 = 0;
  if (DAT_180027130 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027130 = GetProcAddress(DAT_180027178,"RtlQueryFeatureConfiguration");
    if (DAT_180027130 == (FARPROC)0x0) {
      iVar1 = -0x3ffffec7;
      goto LAB_1800173b6;
    }
  }
  IVar2 = (*DAT_180027130)((ulonglong)param_2,(ulonglong)(param_3 == 0),&local_48,&local_40);
  iVar1 = (int)IVar2;
  if (iVar1 == 0) {
    *param_1 = local_40._4_4_ >> 4 & 3;
    *(byte *)(param_1 + 1) = (byte)((ulonglong)local_40 >> 0x28) & 0x3f;
    param_1[3] = local_38;
    param_1[2] = local_40._4_4_ >> 0xe & 3;
    param_1[5] = local_40._4_4_ >> 6 & 1;
    param_1[4] = local_40._4_4_ >> 7 & 1;
  }
  else {
    if (iVar1 != 0x117) goto LAB_1800173b6;
    param_1[4] = local_40._4_4_ >> 7 & 1;
  }
  uVar3 = 1;
LAB_1800173b6:
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)(iVar1 != -0x7fffffde);
  }
  return uVar3;
}


