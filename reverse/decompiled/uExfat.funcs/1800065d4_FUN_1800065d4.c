// FUN_1800065d4 @ 1800065d4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1800065d4(IO_DP_DRIVE *param_1,MESSAGE *param_2,undefined8 *param_3)

{
  uchar uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  ulonglong uVar5;
  void *pvVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  byte *_Src;
  undefined8 uVar10;
  uint uVar11;
  ulonglong _Size;
  
  uVar10 = 1;
  uVar2 = (**(code **)(*(longlong *)param_1 + 0x18))();
  pvVar6 = ProcessEnvironmentBlock;
  *param_3 = 0;
  _Size = (ulonglong)uVar2;
  pbVar4 = (byte *)RtlAllocateHeap(*(undefined8 *)((longlong)pvVar6 + 0x30),0,uVar2 * 0xc);
  if (pbVar4 == (byte *)0x0) {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8cf,0,3);
    MESSAGE::Display(param_2,"%d",(ulonglong)(uVar2 * 0xc));
    return 0;
  }
  uVar1 = IO_DP_DRIVE::Read(param_1,0,0xc,pbVar4);
  if (uVar1 != '\0') {
    uVar9 = uVar2 * 0xb;
    uVar3 = FUN_180009bb0(pbVar4,uVar9);
    uVar7 = uVar2 >> 2;
    uVar11 = 0;
    if (uVar7 != 0) {
      puVar8 = (uint *)(pbVar4 + uVar9);
      do {
        if (*puVar8 != uVar3) goto LAB_18000671e;
        uVar11 = uVar11 + 1;
        puVar8 = puVar8 + 1;
      } while (uVar11 < uVar7);
    }
    _Src = pbVar4 + uVar2 * 9;
    if (pbVar4 + uVar2 * 9 != (byte *)0x0) {
LAB_1800067df:
      pvVar6 = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                       _Size);
      if (pvVar6 == (void *)0x0) {
        uVar10 = 0;
        (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8cf,0,3);
        uVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
        MESSAGE::Display(param_2,"%d",(ulonglong)uVar2);
      }
      else {
        memcpy(pvVar6,_Src,_Size);
        *param_3 = pvVar6;
      }
      goto LAB_180006866;
    }
LAB_18000671e:
    uVar1 = IO_DP_DRIVE::Read(param_1,0xc,0xc,pbVar4);
    if (uVar1 != '\0') {
      uVar3 = FUN_180009bb0(pbVar4,uVar9);
      uVar11 = 0;
      if (uVar7 != 0) {
        puVar8 = (uint *)(pbVar4 + uVar9);
        do {
          if (*puVar8 != uVar3) goto LAB_180006773;
          uVar11 = uVar11 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar11 < uVar7);
      }
      _Src = pbVar4 + uVar2 * 9;
      if (pbVar4 + uVar2 * 9 != (byte *)0x0) goto LAB_1800067df;
LAB_180006773:
      uVar1 = IO_DP_DRIVE::Read(param_1,9,1,pbVar4);
      if (uVar1 != '\0') {
        uVar1 = IO_DP_DRIVE::Read(param_1,0x15,1,pbVar4 + _Size);
        if (uVar1 != '\0') {
          uVar5 = RtlCompareMemory(pbVar4,pbVar4 + _Size,_Size);
          if (uVar5 != _Size) goto LAB_180006866;
          _Src = pbVar4;
          goto LAB_1800067df;
        }
      }
    }
  }
  uVar10 = 0;
  (**(code **)(*(longlong *)param_2 + 0x20))(param_2,31000,0,3);
  MESSAGE::Display(param_2,"");
LAB_180006866:
  RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pbVar4);
  return uVar10;
}


