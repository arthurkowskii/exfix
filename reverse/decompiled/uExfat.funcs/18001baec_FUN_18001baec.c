// FUN_18001baec @ 18001baec

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_18001baec(SECRUN *param_1,undefined8 param_2,longlong *param_3,undefined4 param_4,
                       uint param_5,int param_6)

{
  uchar uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined7 extraout_var;
  uint uVar5;
  
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  param_1[0x48] = (SECRUN)0x0;
  uVar4 = (**(code **)(*param_3 + 0x18))(param_3);
  iVar2 = (int)uVar4;
  if (iVar2 != 0) {
    *(uint *)(param_1 + 0x38) = param_5;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x40) = 0xfffffff7;
    iVar3 = (int)((ulonglong)(param_5 * 4 + -1 + iVar2) / (uVar4 & 0xffffffff));
    if (param_6 != 0) {
      uVar5 = (uint)(iVar2 * param_6) >> 2;
      if (param_5 < uVar5) {
        uVar5 = param_5;
      }
      *(uint *)(param_1 + 0x38) = uVar5;
      iVar3 = param_6;
    }
    *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
    uVar1 = SECRUN::Initialize(param_1,param_2,param_3,param_4,iVar3);
    uVar4 = CONCAT71(extraout_var,uVar1);
    if (uVar1 != '\0') {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x10);
      return CONCAT71((int7)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 8),1);
    }
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  param_1[0x48] = (SECRUN)0x0;
  return uVar4 & 0xffffffffffffff00;
}


