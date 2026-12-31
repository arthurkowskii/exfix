// FUN_180009230 @ 180009230

OBJECT * FUN_180009230(OBJECT *param_1,ulonglong param_2)

{
  FUN_180008b04(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (OBJECT *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


