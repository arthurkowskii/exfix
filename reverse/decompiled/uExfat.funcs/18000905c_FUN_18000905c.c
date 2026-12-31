// FUN_18000905c @ 18000905c

void FUN_18000905c(longlong param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  pvVar1 = *(LPVOID *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  pvVar1 = *(LPVOID *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  pvVar1 = *(LPVOID *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  return;
}


