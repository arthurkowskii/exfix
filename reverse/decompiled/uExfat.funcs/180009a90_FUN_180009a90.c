// FUN_180009a90 @ 180009a90

undefined8 FUN_180009a90(longlong param_1,int param_2)

{
  uint uVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  ulonglong uVar7;
  undefined8 uVar8;
  void *_Dst;
  uint *puVar9;
  uint uVar10;
  
  iVar3 = *(int *)(param_1 + 0x14);
  puVar2 = (ulonglong *)(param_1 + 0x20);
  if (iVar3 != 0) {
    uVar5 = *puVar2;
    uVar10 = iVar3 - 1;
    iVar4 = *(int *)(uVar5 + 4 + (ulonglong)uVar10 * 8);
    if (*(int *)(uVar5 + (ulonglong)uVar10 * 8) + iVar4 == param_2) {
      uVar1 = iVar4 + 1;
      uVar7 = (ulonglong)uVar1;
      *(uint *)(uVar5 + 4 + (ulonglong)uVar10 * 8) = uVar1;
      goto LAB_180009b8d;
    }
  }
  if (iVar3 == *(int *)(param_1 + 0x10)) {
    uVar10 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x10);
    auVar6 = ZEXT816(8) * ZEXT416(uVar10);
    uVar8 = auVar6._0_8_;
    if (auVar6._8_8_ != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,uVar8
                                  );
    if (_Dst == (void *)0x0) {
      return 0;
    }
    memcpy(_Dst,(void *)*puVar2,(ulonglong)*(uint *)(param_1 + 0x10) << 3);
    if (*puVar2 != 0) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    }
    *puVar2 = (ulonglong)_Dst;
    *(uint *)(param_1 + 0x10) = uVar10;
  }
  puVar9 = (uint *)(param_1 + 0x14);
  *(int *)(*puVar2 + (ulonglong)*puVar9 * 8) = param_2;
  uVar7 = *puVar2;
  *(undefined4 *)(uVar7 + 4 + (ulonglong)*puVar9 * 8) = 1;
  *puVar9 = *puVar9 + 1;
LAB_180009b8d:
  return CONCAT71((int7)(uVar7 >> 8),1);
}


