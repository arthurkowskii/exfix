// FUN_180010aa4 @ 180010aa4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_180010aa4(uint *param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
             undefined8 param_6,undefined8 param_7,undefined1 param_8)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined1 (*pauVar4) [16];
  code *pcVar5;
  undefined8 uVar6;
  int local_38;
  uint local_30 [6];
  
  pauVar4 = (undefined1 (*) [16])FUN_180017494(local_30,param_1,param_5);
  uVar6 = 1;
  auVar2 = *pauVar4;
  uVar1 = *(undefined8 *)pauVar4[1];
  if ((DAT_1800270e8 != (code *)0x0) && ((param_5 == 0 || (param_5 - 100 < 0x32)))) {
    (*DAT_1800270e8)(param_2,param_5,1);
  }
  if (auVar2._0_4_ != 0) {
    FUN_18000ce20(&DAT_1800269e8,param_2,param_1);
  }
  if ((auVar2._4_4_ != 0) &&
     ((pcVar5 = DAT_1800270f8, DAT_1800270f8 != (code *)0x0 ||
      (pcVar5 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0)))) {
    (*pcVar5)(param_2,auVar2._8_4_,auVar2._4_4_,0);
  }
  local_38 = (int)uVar1;
  if ((local_38 == 0) && (DAT_1800269e8 != 0)) {
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
    if (DAT_180026a50 == 0) {
      DAT_180026a50 = 0;
      pcVar5 = DAT_1800270e0;
      if ((DAT_1800270e0 != (code *)0x0) || (pcVar5 = DAT_1800270d8, DAT_1800270d8 != (code *)0x0))
      {
        (*pcVar5)(&DAT_180026a50,FUN_180007f30,0xffffffffffffffff);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  }
  if (param_3 != 0) {
    uVar3 = param_5 | 0x80000000;
    if (param_4 == 0) {
      uVar3 = param_5;
    }
    pcVar5 = DAT_1800270f8;
    if ((DAT_1800270f8 != (code *)0x0) || (pcVar5 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0)) {
      (*pcVar5)(param_2,uVar3,0,0);
    }
  }
  if (local_38 == 0) {
    if (DAT_1800270c0 != (code *)0x0) {
      (*DAT_1800270c0)(param_2,param_5,param_8);
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


