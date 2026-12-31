// FUN_180008f9c @ 180008f9c

void FUN_180008f9c(longlong param_1)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 *puVar3;
  LPVOID pvVar4;
  HANDLE pvVar5;
  undefined8 *puVar6;
  
  puVar3 = *(undefined8 **)(param_1 + 0x18);
  uVar2 = *(ushort *)(param_1 + 0x20);
  if (puVar3 != puVar3 + (ulonglong)uVar2 * 10) {
    puVar6 = puVar3 + 8;
    do {
      pvVar4 = (LPVOID)*puVar6;
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar4);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar1 = puVar6 + 2;
      puVar6 = puVar6 + 10;
    } while (puVar1 != puVar3 + (ulonglong)uVar2 * 10);
  }
  pvVar4 = *(LPVOID *)(param_1 + 0x18);
  pvVar5 = GetProcessHeap();
  HeapFree(pvVar5,0,pvVar4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}


