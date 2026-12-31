// FUN_180001974 @ 180001974

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180001974(HMODULE param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar3 = (uint)param_2;
  uVar4 = 1;
  if (uVar3 < 2) {
    _DAT_180026180 = uVar3;
  }
  if ((uVar3 == 0) && (DAT_180026a60 == 0)) {
    uVar4 = 0;
    goto LAB_180001b65;
  }
  if (uVar3 - 1 < 2) {
    if (DAT_1800272d8 != (code *)0x0) {
      if (uVar3 == 1) {
        DAT_180026a64 = 1;
      }
      uVar1 = (*DAT_1800272d8)(param_1,param_2,param_3,param_4,1);
      uVar4 = (ulonglong)uVar1;
    }
    if ((int)uVar4 == 0) goto LAB_180001b65;
    uVar2 = FUN_1800016ec(param_1,uVar3,param_3);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 == 0) goto LAB_180001b65;
  }
  uVar2 = FUN_1800037c0(param_1,uVar3);
  uVar4 = uVar2 & 0xffffffff;
  if ((uVar3 == 1) && ((int)uVar2 == 0)) {
    FUN_1800037c0(param_1,0);
    FUN_1800016ec(param_1,0,0);
    if (DAT_1800272d8 != (code *)0x0) {
      (*DAT_1800272d8)(param_1,0,0);
    }
  }
  if ((uVar3 == 0) || (uVar3 == 3)) {
    uVar4 = FUN_1800016ec(param_1,uVar3,param_3);
    uVar4 = uVar4 & 0xffffffff;
    if ((DAT_1800272d8 != (code *)0x0) && (DAT_180026a64 != 0)) {
      uVar1 = (*DAT_1800272d8)(param_1,param_2 & 0xffffffff,param_3);
      uVar4 = (ulonglong)uVar1;
    }
  }
LAB_180001b65:
  if (uVar3 < 2) {
    _DAT_180026180 = 0xffffffff;
  }
  return uVar4;
}


