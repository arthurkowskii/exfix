// FUN_18001697c @ 18001697c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001697c(longlong param_1)

{
  code *pcVar1;
  undefined4 local_a8;
  undefined4 local_a4;
  longlong local_98;
  undefined4 local_90;
  undefined8 local_88;
  longlong local_80;
  ulonglong local_78;
  
  if (DAT_180027270 != (code *)0x0) {
    (*DAT_180027270)();
  }
  if (DAT_180027200 != (code *)0x0) {
    (*DAT_180027200)(param_1);
  }
  memset(&local_a8,0,0x98);
  local_98 = *(longlong *)(param_1 + 0x88);
  local_90 = 1;
  local_a8 = 0xc0000409;
  local_a4 = 1;
  local_88 = 7;
  if (local_98 == 0) {
    FUN_180016a2c(&local_a8);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_80 = (longlong)*(int *)(param_1 + 8);
  local_78 = (ulonglong)*(uint *)(param_1 + 0x40);
  local_90 = 3;
  FUN_180016a2c(&local_a8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


