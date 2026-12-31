// FUN_18001c080 @ 18001c080

OBJECT * FUN_18001c080(OBJECT *param_1,ulonglong param_2)

{
  FUN_18001c03c(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (OBJECT *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


