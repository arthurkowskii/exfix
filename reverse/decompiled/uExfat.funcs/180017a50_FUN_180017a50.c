// FUN_180017a50 @ 180017a50

OBJECT * FUN_180017a50(OBJECT *param_1,ulonglong param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_18001f188;
  OBJECT::~OBJECT(param_1);
  if ((param_2 & 1) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


