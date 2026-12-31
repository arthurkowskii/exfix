// FUN_180008c70 @ 180008c70

void FUN_180008c70(longlong param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  ulonglong local_c8 [8];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  FUN_180008944((undefined4 *)local_c8);
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_1800116f0((longlong)local_c8,param_1 + 8);
  }
  if (*(char *)(param_1 + 0x80) != '\0') {
    FUN_1800116f0((longlong)local_88,param_1 + 0x48);
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_1800116f0((longlong)local_48,param_1 + 0x88);
  }
  FUN_18000e028(local_c8);
  FUN_18000905c((longlong)local_c8);
  lpMem = *(LPVOID *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x108) = 0;
  if (lpMem != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 200));
  FUN_18000905c(param_1 + 8);
  return;
}


