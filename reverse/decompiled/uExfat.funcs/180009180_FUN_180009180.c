// FUN_180009180 @ 180009180

undefined8 * FUN_180009180(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18001f0e8;
  if ((param_2 & 1) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


