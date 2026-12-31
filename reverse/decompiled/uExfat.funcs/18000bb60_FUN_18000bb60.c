// FUN_18000bb60 @ 18000bb60

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_18000bb60(uint param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  if ((int)param_1 < 0) {
    if (param_1 == 0xc0000017) {
      uVar2 = 0x8007000e;
    }
    else {
      if (DAT_180027230 != (code *)0x0) {
        uVar2 = (*DAT_180027230)();
        uVar1 = (uint)uVar2;
        if ((uVar1 != 0) && (uVar1 != 0x13d)) {
          if ((int)uVar1 < 1) {
            return uVar2;
          }
          return (ulonglong)(uVar1 & 0xffff | 0x80070000);
        }
      }
      uVar2 = (ulonglong)(param_1 | 0x10000000);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


