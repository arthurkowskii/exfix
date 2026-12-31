// FUN_180011aa4 @ 180011aa4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180011aa4(undefined8 param_1)

{
  if (DAT_180027120 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027120 =
         GetProcAddress(DAT_180027178,"RtlUnregisterFeatureConfigurationChangeNotification");
    if (DAT_180027120 == (FARPROC)0x0) {
      return;
    }
  }
  (*DAT_180027120)(param_1);
  return;
}


