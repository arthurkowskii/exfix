// FUN_18001d1c0 @ 18001d1c0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001d1c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  
  if (DAT_180027218 != '\0') {
LAB_18001d1f2:
    DAT_180026048 = 0;
    if (DAT_180026058 != (int *)0x0) {
      FUN_1800105bc(DAT_180026058,param_2,param_3,param_4);
    }
    return;
  }
  if (DAT_180027220 != (code *)0x0) {
    cVar1 = (*DAT_180027220)();
    if (cVar1 != '\0') goto LAB_18001d1f2;
  }
  FUN_180008d58(&DAT_180026048,param_2,param_3,param_4);
  return;
}


