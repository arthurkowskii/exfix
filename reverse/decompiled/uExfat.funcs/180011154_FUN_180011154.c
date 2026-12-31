// FUN_180011154 @ 180011154

void FUN_180011154(longlong param_1,undefined1 *param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  int *piVar7;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if ((*(longlong *)(param_1 + 0x18) == 0) && (iVar3 != 0)) {
    puVar6 = FUN_18000be10(8,400);
    *(undefined2 **)(param_1 + 0x18) = puVar6;
    if (puVar6 != (undefined2 *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 5;
      puVar2 = puVar6 + 200;
      for (; puVar6 != puVar2; puVar6 = puVar6 + 0x28) {
        *puVar6 = 0x50;
      }
    }
  }
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 != (int *)0x0) {
    if ((iVar3 != 0) && (piVar4 != piVar4 + (ulonglong)*(ushort *)(param_1 + 0x20) * 0x14)) {
      piVar7 = piVar4 + 2;
      do {
        if ((*(uint *)(param_1 + 0x10) < (uint)piVar7[-1]) && (*piVar7 == *(int *)(param_2 + 8))) {
          return;
        }
        piVar1 = piVar7 + 0x12;
        piVar7 = piVar7 + 0x14;
      } while (piVar1 != piVar4 + (ulonglong)*(ushort *)(param_1 + 0x20) * 0x14);
    }
    uVar5 = (ulonglong)(*(ushort *)(param_1 + 0x22) + 1) % (ulonglong)*(ushort *)(param_1 + 0x20);
    *(short *)(param_1 + 0x22) = (short)uVar5;
    piVar7 = *(int **)(param_1 + 8);
    LOCK();
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + 1;
    UNLOCK();
    FUN_180010dc0((longlong)(piVar4 + uVar5 * 0x14),param_2,iVar3 + 1);
  }
  return;
}


