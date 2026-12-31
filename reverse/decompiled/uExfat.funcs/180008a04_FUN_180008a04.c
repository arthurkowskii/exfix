// FUN_180008a04 @ 180008a04

void FUN_180008a04(undefined8 *param_1)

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
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
      lpMem = pvVar2;
    }
    *param_1 = 0;
  }
  return;
}


