// FUN_1800091d0 @ 1800091d0

DSTRING * FUN_1800091d0(DSTRING *param_1,ulonglong param_2)

{
  DSTRING::~DSTRING(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (DSTRING *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


