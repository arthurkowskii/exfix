// FUN_1800116f0 @ 1800116f0

void FUN_1800116f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  HANDLE pvVar11;
  
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  uVar10 = *(undefined8 *)(param_1 + 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  uVar7 = *(undefined4 *)(param_2 + 0x20);
  uVar8 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  *(undefined4 *)(param_1 + 0x20) = uVar7;
  *(undefined4 *)(param_1 + 0x24) = uVar8;
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = 0;
  pvVar5 = *(LPVOID *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  if (pvVar5 != (LPVOID)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,pvVar5);
  }
  *(undefined8 *)(param_2 + 0x18) = uVar9;
  *(undefined8 *)(param_2 + 0x20) = uVar10;
  *(undefined8 *)(param_2 + 0x28) = uVar1;
  pvVar5 = *(LPVOID *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = uVar3;
  if (pvVar5 != (LPVOID)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,pvVar5);
  }
  uVar2 = *(undefined1 *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)(param_2 + 0x38) = uVar2;
  uVar2 = *(undefined1 *)(param_1 + 0x39);
  *(undefined1 *)(param_1 + 0x39) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)(param_2 + 0x39) = uVar2;
  return;
}


