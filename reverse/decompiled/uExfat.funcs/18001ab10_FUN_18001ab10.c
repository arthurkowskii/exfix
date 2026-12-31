// FUN_18001ab10 @ 18001ab10

OBJECT * FUN_18001ab10(OBJECT *param_1,ulonglong param_2)

{
  FUN_18001aac8(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (OBJECT *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


