// FUN_18001b860 @ 18001b860

SECRUN * FUN_18001b860(SECRUN *param_1,ulonglong param_2)

{
  FUN_18001b830(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (SECRUN *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


