// FUN_180006b9c @ 180006b9c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180006b9c(void)

{
  DWORD DVar1;
  DWORD DVar2;
  HMODULE hLibModule;
  ulonglong uVar3;
  undefined1 auStackY_438 [32];
  CHAR local_3d8 [112];
  CHAR local_368 [112];
  CHAR local_2f8 [112];
  WCHAR local_288 [104];
  WCHAR local_1b8 [104];
  WCHAR local_e8 [104];
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStackY_438;
  hLibModule = LoadLibraryExW(L"ULIB",(HANDLE)0x0,2);
  if (hLibModule != (HMODULE)0x0) {
    DVar1 = FormatMessageW(0xa00,hLibModule,0x7756,0,local_288,100,(va_list *)0x0);
    DVar2 = 0;
    if (DVar1 != 0) {
      DVar1 = FormatMessageW(0xa00,hLibModule,0x7757,0,local_1b8,100,(va_list *)0x0);
      DVar2 = 0;
      if (DVar1 != 0) {
        DVar2 = FormatMessageW(0xa00,hLibModule,0x7758,0,local_e8,100,(va_list *)0x0);
      }
    }
    FreeLibrary(hLibModule);
    if (DVar2 != 0) {
      WideCharToMultiByte(1,0,local_288,100,local_2f8,100,(LPCSTR)0x0,(LPBOOL)0x0);
      WideCharToMultiByte(1,0,local_1b8,100,local_368,100,(LPCSTR)0x0,(LPBOOL)0x0);
      WideCharToMultiByte(1,0,local_e8,100,local_3d8,100,(LPCSTR)0x0,(LPBOOL)0x0);
      uVar3 = FUN_18001caa8(0x180026380,0x200,0x1fb,1,'\x01','\x01','\x01',3);
      return (char)uVar3 != '\0';
    }
  }
  return false;
}


