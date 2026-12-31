// FUN_18000e4d0 @ 18000e4d0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000e4d0(undefined8 param_1,uint param_2,undefined8 param_3)

{
  code *pcVar1;
  
  pcVar1 = DAT_1800270f8;
  if ((DAT_1800270f8 != (code *)0x0) || (pcVar1 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2 | 0x40000000,param_3,0);
  }
  return;
}


