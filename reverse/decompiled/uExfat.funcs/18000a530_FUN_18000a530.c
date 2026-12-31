// FUN_18000a530 @ 18000a530

void FUN_18000a530(DWORD param_1,LPWSTR param_2,DWORD param_3)

{
  if (DAT_180027178 == (HMODULE)0x0) {
    DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
  }
  FormatMessageW(0x1a00,DAT_180027178,param_1,0x400,param_2,param_3,(va_list *)0x0);
  return;
}


