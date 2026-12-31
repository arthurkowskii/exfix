// FUN_180001be0 @ 180001be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180001be0(undefined8 param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  ulonglong local_38 [2];
  PVOID local_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  local_38[1] = 0;
  local_28 = (PVOID)0x0;
  local_38[0] = 0;
  RtlCaptureContext(&DAT_180026b10);
  ControlPc = DAT_180026c08;
  FunctionEntry = RtlLookupFunctionEntry(DAT_180026c08,local_38,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
    DAT_180026c08 = *DAT_180026ba8;
    DAT_180026ba8 = DAT_180026ba8 + 1;
  }
  else {
    RtlVirtualUnwind(0,local_38[0],ControlPc,FunctionEntry,(PCONTEXT)&DAT_180026b10,&local_28,
                     local_38 + 1,(PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  _DAT_180026a80 = DAT_180026c08;
  _DAT_180026a70 = 0xc0000409;
  _DAT_180026a74 = 1;
  _DAT_180026a88 = 3;
  DAT_180026a90 = 2;
  DAT_180026a98 = DAT_1800261c0;
  DAT_180026aa0 = DAT_180026200;
  uStack_20 = DAT_1800261c0;
  uStack_18 = DAT_180026200;
  _DAT_180026b90 = param_1;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_18001f000);
  return;
}


