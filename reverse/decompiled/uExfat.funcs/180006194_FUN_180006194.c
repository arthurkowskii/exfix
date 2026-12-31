// FUN_180006194 @ 180006194

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_180006194(longlong param_1,MESSAGE *param_2,NUMBER_SET *param_3,longlong param_4,uint param_5,
             uint param_6,longlong param_7,uint param_8,longlong param_9,byte param_10,uint param_11
             )

{
  ulonglong uVar1;
  undefined1 uVar2;
  uchar uVar3;
  longlong in_RAX;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  uint7 extraout_var;
  undefined1 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong local_58;
  undefined1 local_48 [16];
  
  uVar8 = 1;
  if (*(longlong *)(param_3 + 0x78) == 0) goto LAB_1800064e9;
  lVar4 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_11);
  lVar5 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_11);
  if ((lVar4 == 0) || (lVar5 == 0)) {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x801,0,3);
    MESSAGE::Display(param_2,"");
    in_RAX = (ulonglong)extraout_var << 8;
    uVar8 = 0;
    uVar2 = 0;
    if (lVar5 != 0) goto LAB_1800064a8;
  }
  else {
    uVar3 = IO_DP_DRIVE::Read(*(IO_DP_DRIVE **)(param_1 + 0x30),param_4,1,lVar4);
    if ((uVar3 != '\0') &&
       (uVar3 = IO_DP_DRIVE::Read(*(IO_DP_DRIVE **)(param_1 + 0x30),param_7,1,lVar5), uVar3 != '\0')
       ) {
      local_58 = 0;
      lVar10 = param_4;
      lVar12 = param_7;
      if (*(longlong *)(param_3 + 0x78) != 0) {
        do {
          plVar6 = (longlong *)NUMBER_SET::QueryNumber(param_3,local_48,local_58);
          uVar9 = (ulonglong)(*plVar6 - param_9) >> (param_10 & 0x3f);
          uVar1 = uVar9 + 2;
          if (uVar1 <= param_5) {
            uVar7 = (uVar1 * 4) / (ulonglong)param_11;
            if (param_6 < uVar7) goto LAB_18000646a;
            lVar11 = uVar7 + param_4;
            if (lVar11 != lVar10) {
              uVar3 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar10,1,lVar4);
              if ((uVar3 == '\0') ||
                 (uVar3 = IO_DP_DRIVE::Read(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar11,1,lVar4),
                 uVar3 == '\0')) goto LAB_18000646a;
              lVar10 = lVar11;
            }
            uVar7 = uVar9 / (param_11 << 3);
            if (param_8 < uVar7) goto LAB_18000646a;
            lVar11 = uVar7 + param_7;
            if (lVar11 != lVar12) {
              uVar3 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar12,1,lVar5);
              if ((uVar3 == '\0') ||
                 (uVar3 = IO_DP_DRIVE::Read(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar11,1,lVar5),
                 uVar3 == '\0')) goto LAB_18000646a;
              lVar12 = lVar11;
            }
            *(undefined4 *)(lVar4 + (uVar1 % (ulonglong)(param_11 >> 2)) * 4) = 0xfffffff7;
            uVar9 = (uVar9 >> 3 & 0xffffffff) % (ulonglong)param_11;
            *(byte *)(uVar9 + lVar5) = *(byte *)(uVar9 + lVar5) | (byte)(1 << ((int)uVar1 - 2U & 7))
            ;
          }
          local_58 = local_58 + 1;
        } while (local_58 < *(ulonglong *)(param_3 + 0x78));
      }
      uVar3 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar10,1,lVar4);
      if (uVar3 != '\0') {
        uVar3 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar12,1,lVar5);
        uVar2 = 1;
        if (uVar3 != '\0') goto LAB_1800064a8;
      }
    }
LAB_18000646a:
    uVar2 = 0;
LAB_1800064a8:
    uVar8 = uVar2;
    in_RAX = RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,lVar5);
  }
  if (lVar4 != 0) {
    in_RAX = RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,lVar4);
  }
LAB_1800064e9:
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar8);
}


