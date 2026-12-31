// FUN_18001c7c0 @ 18001c7c0

OBJECT * FUN_18001c7c0(OBJECT *param_1,ulonglong param_2)

{
  FUN_18001c780(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (OBJECT *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


