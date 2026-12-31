// FUN_18000eb44 @ 18000eb44

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000eb44(ulonglong param_1,longlong param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined **ppuVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  INT_PTR IVar9;
  ulonglong uVar10;
  HANDLE pvVar11;
  uint uVar12;
  ulonglong *puVar13;
  ulonglong *lpMem;
  undefined8 *puVar14;
  ulonglong uVar15;
  uint auStackX_8 [2];
  ulonglong auStackX_18 [2];
  ushort local_1158;
  undefined2 local_1156;
  undefined1 local_1154;
  ushort local_1152;
  char local_1150;
  ulonglong local_1148;
  undefined8 local_1140;
  undefined8 local_1138;
  undefined8 uStack_1130;
  ulonglong *local_1128;
  undefined2 local_1120;
  undefined1 local_111e;
  undefined8 local_1118;
  undefined8 local_1110;
  ushort local_1108;
  undefined1 local_1106;
  undefined4 local_1104;
  ushort local_1100;
  undefined8 local_10f8;
  undefined8 uStack_10f0;
  ulonglong local_10e8;
  undefined8 local_10e0;
  ulonglong local_10d8;
  undefined8 local_10d0 [2];
  undefined **local_10c0;
  undefined8 local_10b8;
  undefined8 uStack_10b0;
  undefined8 local_10a8;
  undefined ***local_1058;
  short local_1048 [2048];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18000eb66;
  lVar8 = FUN_18001cdd0();
  lVar8 = -lVar8;
  local_48 = DAT_1800261c0 ^ (longlong)local_1048 + lVar8 + 0x1010;
  uVar1 = param_1 + param_2 * 8;
  uVar15 = 0;
  local_1110 = 0;
  puVar13 = param_3;
  while( true ) {
    local_1158 = (ushort)*param_3;
    local_1152 = *(ushort *)((longlong)param_3 + 6);
    uVar10 = (ulonglong)local_1152;
    local_1150 = (char)param_3[1];
    local_1156 = *(undefined2 *)((longlong)param_3 + 2);
    local_1154 = *(undefined1 *)((longlong)param_3 + 4);
    if (local_1152 == 0) {
      local_1148 = 0;
    }
    else if (local_1150 == '\x01') {
      local_1148 = uVar10 + 2;
    }
    else {
      local_1148 = uVar10;
      if (local_1150 == '\x02') {
        local_1148 = uVar10 + 4;
      }
    }
    local_1140 = 0;
    *(longlong *)((longlong)local_1048 + lVar8 + 0x1038) = (longlong)auStackX_8 + lVar8;
    local_1128 = (ulonglong *)0x0;
    *(short **)((longlong)local_1048 + lVar8 + 0x1030) = local_1048;
    local_1138 = 0;
    uStack_1130 = 0;
    local_1120 = 0;
    local_111e = 0;
    *(undefined4 *)((longlong)auStackX_8 + lVar8 + 8) = 0;
    *(undefined4 *)((longlong)auStackX_8 + lVar8) = 0x1000;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ec1f;
    IVar9 = FUN_18001777c(param_1,uVar10,puVar13,(longlong)auStackX_8 + lVar8 + 8,
                          *(undefined8 *)((longlong)local_1048 + lVar8 + 0x1030),
                          *(undefined8 *)((longlong)local_1048 + lVar8 + 0x1038));
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ec28;
    FUN_18000bb60((uint)IVar9);
    if ((uint)IVar9 == 0) {
      uVar12 = *(uint *)((longlong)auStackX_8 + lVar8);
    }
    else {
      uVar12 = 0;
      *(undefined4 *)((longlong)auStackX_8 + lVar8 + 8) = 0;
      *(undefined4 *)((longlong)auStackX_8 + lVar8) = 0;
    }
    puVar14 = (undefined8 *)0x1000;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ec57;
    FUN_18001102c(&local_1158,local_1048,(ulonglong)uVar12,0x1000);
    puVar13 = local_1128;
    if (local_1120._1_1_ != '\0') break;
    local_1118 = 0;
    *(undefined8 **)((longlong)auStackX_18 + lVar8 + 0x10) = &local_1118;
    *(undefined8 **)((longlong)auStackX_18 + lVar8 + 0x18) = &local_1110;
    local_10b8 = *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x10);
    uStack_10b0 = *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x18);
    *(ushort **)((longlong)auStackX_18 + lVar8 + 0x20) = &local_1158;
    local_10a8 = *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x20);
    local_10c0 = &PTR_FUN_18001f110;
    local_1058 = &local_10c0;
    *(ulonglong *)((longlong)auStackX_18 + lVar8) = param_3[3] + 10;
    *(undefined2 *)((longlong)auStackX_18 + lVar8 + 0x10) = *(undefined2 *)((longlong)param_3 + 2);
    *(undefined1 *)((longlong)auStackX_18 + lVar8 + 0x12) = *(undefined1 *)((longlong)param_3 + 4);
    local_1108 = *(ushort *)((longlong)param_3 + 6);
    local_1106 = (undefined1)param_3[1];
    *(undefined4 *)((longlong)auStackX_18 + lVar8 + 0x14) = 0;
    *(undefined2 *)((longlong)auStackX_18 + lVar8 + 0x18) = 0;
    *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x20) = 0;
    *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x28) = 0;
    local_1104 = 0;
    local_1100 = 0;
    local_10f8 = 0;
    uStack_10f0 = 0;
LAB_18000ed94:
    puVar13 = (ulonglong *)param_3[4];
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000eda7;
    uVar10 = FUN_18000df28((ushort *)((longlong)auStackX_18 + lVar8 + 0x10),
                           (ulonglong *)((longlong)auStackX_18 + lVar8),puVar13);
    if ((char)uVar10 != '\0') {
      uVar12 = 0;
      if (*(int *)((longlong)auStackX_18 + lVar8 + 0x14) != 0) {
        do {
          pvVar3 = (void *)param_3[4];
          *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ed1c;
          uVar10 = FUN_18000df28(&local_1108,(ulonglong *)((longlong)auStackX_18 + lVar8),pvVar3);
          if ((char)uVar10 == '\0') break;
          *(undefined4 *)((longlong)auStackX_8 + lVar8) = local_1104;
          local_10e8 = (ulonglong)local_1100;
          local_10e0 = uStack_10f0;
          local_10d8 = (ulonglong)*(ushort *)((longlong)auStackX_18 + lVar8 + 0x18);
          local_10d0[0] = *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x28);
          if (local_1058 == (undefined ***)0x0) {
                    /* WARNING: Subroutine does not return */
            *(undefined **)((longlong)&uStack_40 + lVar8) = &UNK_18000eeec;
            FUN_180016b68();
          }
          ppuVar4 = *local_1058;
          *(longlong *)((longlong)local_1048 + lVar8 + 0x1038) = (longlong)auStackX_8 + lVar8;
          puVar14 = &local_10e0;
          *(ulonglong **)((longlong)local_1048 + lVar8 + 0x1030) = &local_10e8;
          pcVar5 = (code *)ppuVar4[4];
          *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ed84;
          puVar13 = &local_10d8;
          cVar7 = (*pcVar5)(local_1058,local_10d0);
          if (cVar7 == '\0') {
            if (local_1058 != (undefined ***)0x0) {
              pcVar5 = (code *)(*local_1058)[3];
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ee1a;
              (*pcVar5)();
            }
            bVar6 = false;
            goto LAB_18000edc9;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)((longlong)auStackX_18 + lVar8 + 0x14));
      }
      goto LAB_18000ed94;
    }
    if (local_1058 != (undefined ***)0x0) {
      pcVar5 = (code *)(*local_1058)[3];
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000edc7;
      (*pcVar5)();
    }
    bVar6 = true;
LAB_18000edc9:
    if ((char)local_1120 == '\0') {
LAB_18000ee41:
      param_1 = param_1 + 8;
      local_1110 = local_1118;
    }
    else {
      uVar2 = *(undefined4 *)((longlong)auStackX_8 + lVar8 + 8);
      puVar13 = (ulonglong *)(ulonglong)(uint)((int)local_1138 - (int)local_1140);
      *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1040) = 1;
      *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1038) = uVar2;
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000edf3;
      IVar9 = FUN_180017824(param_1,local_1140,(int)local_1138 - (int)local_1140,puVar14,
                            *(undefined8 *)((longlong)local_1048 + lVar8 + 0x1030),
                            *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1038),
                            *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1040));
      if ((int)IVar9 != -0x3fffffff) {
        if ((int)IVar9 != 0) {
          puVar13 = (ulonglong *)(ulonglong)(uint)((int)local_1138 - (int)local_1140);
          *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1040) = 0;
          *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1038) = 0;
          *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ee41;
          FUN_180017824(param_1,local_1140,(int)local_1138 - (int)local_1140,puVar14,
                        *(undefined8 *)((longlong)local_1048 + lVar8 + 0x1030),
                        *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1038),
                        *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1040));
        }
        goto LAB_18000ee41;
      }
      uVar15 = uVar15 + 1;
      bVar6 = false;
    }
    lpMem = local_1128;
    local_1128 = (ulonglong *)0x0;
    if (lpMem != (ulonglong *)0x0) {
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ee61;
      pvVar11 = GetProcessHeap();
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ee75;
      HeapFree(pvVar11,0,lpMem);
      puVar13 = lpMem;
    }
    if (((bVar6) || (uVar1 <= param_1)) || (0x31 < uVar15)) goto LAB_18000eebc;
  }
  local_1128 = (ulonglong *)0x0;
  if (puVar13 != (ulonglong *)0x0) {
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000eea3;
    pvVar11 = GetProcessHeap();
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000eeb7;
    HeapFree(pvVar11,0,puVar13);
  }
LAB_18000eebc:
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000eecb;
  return;
}


