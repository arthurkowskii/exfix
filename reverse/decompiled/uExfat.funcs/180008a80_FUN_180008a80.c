// FUN_180008a80 @ 180008a80

void FUN_180008a80(undefined8 *param_1)

{
  undefined8 *puVar1;
  LPVOID pvVar2;
  HANDLE hHeap;
  LPVOID lpMem;
  
  puVar1 = param_1 + 10;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    lpMem = (LPVOID)*param_1;
    while (lpMem != (LPVOID)0x0) {
      pvVar2 = *(LPVOID *)((longlong)lpMem + 8);
      FUN_180008f9c((longlong)lpMem + 0x10);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
      lpMem = pvVar2;
    }
    *param_1 = 0;
  }
  return;
}


