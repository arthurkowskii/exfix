// FUN_1800107d8 @ 1800107d8

undefined8 FUN_1800107d8(longlong param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  void *_Dst;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint *_Dst_00;
  
  _Dst_00 = (uint *)0x0;
  uVar7 = *(uint *)(param_1 + 0x14);
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      _Dst_00 = (uint *)(*(longlong *)(param_1 + 0x20) + uVar6 * 8);
      if ((*_Dst_00 <= param_2) && (param_2 < *_Dst_00 + _Dst_00[1])) break;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < uVar7);
  }
  uVar5 = (uint)uVar6;
  if (uVar5 != uVar7) {
    uVar2 = *_Dst_00;
    if (param_2 == uVar2) {
      register0x00000020 = (BADSPACEBASE *)(ulonglong)(uVar2 + 1);
      *_Dst_00 = uVar2 + 1;
    }
    else if (param_2 != (uVar2 - 1) + _Dst_00[1]) {
      if (uVar7 == *(uint *)(param_1 + 0x10)) {
        uVar7 = *(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0x10);
        auVar3 = ZEXT816(8) * ZEXT416(uVar7);
        uVar4 = auVar3._0_8_;
        if (auVar3._8_8_ != 0) {
          uVar4 = 0xffffffffffffffff;
        }
        _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                       uVar4);
        if (_Dst == (void *)0x0) {
          return 0;
        }
        memcpy(_Dst,*(void **)(param_1 + 0x20),(ulonglong)*(uint *)(param_1 + 0x10) << 3);
        if (*(longlong *)(param_1 + 0x20) != 0) {
          RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
        }
        *(uint *)(param_1 + 0x10) = uVar7;
        _Dst_00 = (uint *)((longlong)_Dst + uVar6 * 8);
        *(void **)(param_1 + 0x20) = _Dst;
      }
      register0x00000020 =
           memcpy(_Dst_00 + 2,_Dst_00,(ulonglong)(*(int *)(param_1 + 0x14) - uVar5) << 3);
      _Dst_00[2] = param_2 + 1;
      _Dst_00[3] = (*_Dst_00 - param_2) + -1 + _Dst_00[1];
      _Dst_00[1] = param_2 - *_Dst_00;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      goto LAB_180010933;
    }
    puVar1 = _Dst_00 + 1;
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      register0x00000020 =
           memcpy(_Dst_00,_Dst_00 + 2,(ulonglong)((*(int *)(param_1 + 0x14) - uVar5) - 1) << 3);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
  }
LAB_180010933:
  return CONCAT71((int7)((ulonglong)register0x00000020 >> 8),1);
}


