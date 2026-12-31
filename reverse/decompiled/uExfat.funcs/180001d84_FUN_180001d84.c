// FUN_180001d84 @ 180001d84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180001d84(void)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  ulonglong local_28 [2];
  PVOID local_18 [3];
  
  local_28[1] = 0;
  local_18[0] = (PVOID)0x0;
  local_28[0] = 0;
  RtlCaptureContext(&DAT_180026b10);
  ControlPc = DAT_180026c08;
  FunctionEntry = RtlLookupFunctionEntry(DAT_180026c08,local_28,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
    DAT_180026c08 = *DAT_180026ba8;
    DAT_180026ba8 = DAT_180026ba8 + 1;
  }
  else {
    RtlVirtualUnwind(0,local_28[0],ControlPc,FunctionEntry,(PCONTEXT)&DAT_180026b10,local_18,
                     local_28 + 1,(PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  _DAT_180026a80 = DAT_180026c08;
  _DAT_180026a70 = 0xc0000409;
  _DAT_180026a74 = 1;
  _DAT_180026a88 = 1;
  DAT_180026a90 = 8;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_18001f000);
  return;
}


