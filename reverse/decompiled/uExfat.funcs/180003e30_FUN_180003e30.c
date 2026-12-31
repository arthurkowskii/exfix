// FUN_180003e30 @ 180003e30

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_180003e30(IO_DP_DRIVE *param_1,MESSAGE *param_2,void *param_3,uint param_4,int param_5
                       ,uint param_6)

{
  longlong lVar1;
  uchar uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  void *pvVar11;
  void *_Dst;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint in_stack_ffffffffffffff68;
  uint3 uVar16;
  longlong local_70;
  void *local_68;
  longlong local_60;
  ulonglong local_58;
  void *local_50;
  ulonglong local_48;
  
  local_68 = (void *)0x0;
  local_60 = 0;
  local_70 = 0;
  iVar3 = (int)(100 / (ulonglong)param_6);
  iVar4 = NtQueryPerformanceCounter(&local_60,&local_70);
  if ((iVar4 < 0) || (local_70 == 0)) {
    local_70 = 1000000000;
  }
  local_70 = local_70 / 10;
  plVar9 = (longlong *)(**(code **)(*(longlong *)param_1 + 0x28))(param_1);
  lVar1 = *plVar9;
  uVar5 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
  uVar12 = (ulonglong)uVar5;
  uVar6 = param_4 / uVar5;
  uVar7 = (param_5 * 100 - 100U) / param_6;
  local_58 = CONCAT44(local_58._4_4_,uVar7);
  if (lVar1 < 0x18) {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x82c,0,3);
    MESSAGE::Display(param_2,"");
    return 0;
  }
  pvVar11 = *(void **)(param_1 + 0x310);
  if (pvVar11 != (void *)0x0) goto LAB_180003fef;
  uVar10 = FUN_1800065d4(param_1,param_2,&local_68);
  uVar14 = uVar10 & 0xffffffff;
  if ((int)uVar10 != 1) goto LAB_180004301;
  pvVar11 = local_68;
  if (local_68 == (void *)0x0) {
    pvVar11 = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                      uVar12);
    local_68 = pvVar11;
    if (pvVar11 != (void *)0x0) {
      memset(pvVar11,0,uVar12);
      goto LAB_180003fef;
    }
  }
  else {
LAB_180003fef:
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x427,0,0);
    uVar2 = MESSAGE::Display(param_2,"");
    if ((uVar2 == '\0') || (param_4 < uVar5 * 0x18)) {
      uVar14 = 0;
      goto LAB_180004301;
    }
    _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                   param_4);
    local_50 = _Dst;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_3,(ulonglong)param_4);
      if (pvVar11 != (void *)0x0) {
        memcpy((void *)((ulonglong)(uVar5 * 9) + (longlong)_Dst),pvVar11,uVar12);
        memcpy((void *)((ulonglong)(uVar5 * 0x15) + (longlong)_Dst),pvVar11,uVar12);
      }
      pvVar11 = local_50;
      uVar13 = 0;
      in_stack_ffffffffffffff68 = in_stack_ffffffffffffff68 & 0xffffff00;
      uVar8 = uVar6;
      if (lVar1 < (longlong)(ulonglong)uVar6) {
        uVar8 = (uint)lVar1;
      }
      uVar14 = 1;
      uVar2 = IO_DP_DRIVE::HardWrite(param_1,0,uVar8,local_50,in_stack_ffffffffffffff68);
      if (uVar2 == '\0') {
        if ((*(int *)(param_1 + 0x60) == -0x3fffff68) || (*(int *)(param_1 + 0x60) == -0x3ffffff2))
        {
LAB_180004125:
          (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbea,0,3);
          MESSAGE::Display(param_2,"");
LAB_180004158:
          uVar14 = 0;
        }
        else {
          in_stack_ffffffffffffff68 = uVar5;
          uVar12 = FUN_180003ca4(param_1,uVar13,0,(ulonglong)uVar8,uVar5,(longlong)pvVar11);
          uVar14 = uVar12 & 0xffffffff;
          if ((int)uVar12 == 1) goto LAB_180004163;
        }
      }
      else {
LAB_180004163:
        lVar15 = local_70 + local_60;
        uVar12 = (ulonglong)uVar8;
        while( true ) {
          uVar8 = (uint)uVar14;
          local_48 = uVar12 + uVar6;
          uVar16 = (uint3)(in_stack_ffffffffffffff68 >> 8);
          if (lVar1 <= (longlong)local_48) break;
          in_stack_ffffffffffffff68 = (uint)uVar16 << 8;
          uVar10 = uVar12;
          uVar2 = IO_DP_DRIVE::HardWrite(param_1,uVar12,uVar6,param_3,in_stack_ffffffffffffff68);
          if (uVar2 == '\0') {
            if ((*(int *)(param_1 + 0x60) == -0x3fffff68) ||
               (*(int *)(param_1 + 0x60) == -0x3ffffff2)) goto LAB_180004125;
            in_stack_ffffffffffffff68 = uVar5;
            uVar10 = FUN_180003ca4(param_1,uVar10,uVar12,(ulonglong)uVar6,uVar5,(longlong)param_3);
            uVar14 = uVar10 & 0xffffffff;
            if ((int)uVar10 != 1) goto LAB_1800042e2;
          }
          NtQueryPerformanceCounter(&local_60,0);
          if ((lVar15 < local_60) ||
             ((longlong)((longlong)iVar3 * uVar12) / lVar1 + (ulonglong)uVar7 !=
              (local_58 & 0xffffffff))) {
            lVar15 = local_70 + local_60;
            uVar8 = (int)((longlong)((longlong)iVar3 * uVar12) / lVar1) + uVar7;
            local_58 = (ulonglong)uVar8;
            uVar2 = MESSAGE::DisplayMsg(param_2,2000,"%d",(ulonglong)uVar8);
            if (uVar2 == '\0') goto LAB_180004158;
          }
          uVar12 = local_48;
        }
        if ((longlong)uVar12 < lVar1) {
          uVar6 = (uint)lVar1 - (int)uVar12;
          uVar10 = uVar12;
          uVar2 = IO_DP_DRIVE::HardWrite(param_1,uVar12,uVar6,param_3,(uint)uVar16 << 8);
          if (uVar2 == '\0') {
            uVar12 = FUN_180003ca4(param_1,uVar10,uVar12,(ulonglong)uVar6,uVar5,(longlong)param_3);
            uVar14 = uVar12 & 0xffffffff;
            uVar8 = 1;
            if ((int)uVar12 != 1) goto LAB_1800042e2;
          }
        }
        uVar2 = MESSAGE::DisplayMsg(param_2,2000,"%d",(ulonglong)(uVar7 + iVar3));
        uVar14 = (ulonglong)(uVar8 & -(uint)(uVar2 != '\0'));
      }
LAB_1800042e2:
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,local_50);
      goto LAB_180004301;
    }
    uVar14 = 0;
  }
  (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8cf,0,3);
  MESSAGE::Display(param_2,"%d",uVar12);
LAB_180004301:
  if (local_68 != (void *)0x0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,local_68);
  }
  return uVar14;
}


