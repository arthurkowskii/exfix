// FUN_180016a2c @ 180016a2c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180016a2c(undefined8 param_1)

{
  code *pcVar1;
  
  if (DAT_180027210 != (code *)0x0) {
    (*DAT_180027210)(param_1,0);
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
  return;
}


