// FUN_18000e78c @ 18000e78c

ulonglong FUN_18000e78c(longlong param_1,void *param_2,size_t param_3,void *param_4,
                       ulonglong param_5,int param_6)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *pvVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  uint uVar9;
  void *pvVar10;
  uint *puVar11;
  rsize_t rVar12;
  rsize_t rVar13;
  ushort local_res8 [4];
  void *local_98;
  ushort local_90;
  char local_8e;
  uint local_8c;
  ushort local_88;
  void *local_80;
  void *pvStack_78;
  undefined2 local_70 [2];
  undefined2 local_6c [2];
  ushort local_68;
  char local_66;
  int local_64;
  undefined2 local_60;
  undefined8 local_58;
  void *local_50;
  ushort local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined2 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  puVar8 = (undefined1 *)register0x00000020;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    local_90 = *(ushort *)(param_1 + 2);
    pvVar10 = (void *)(*(longlong *)(param_1 + 0x18) + 10);
    local_8e = *(char *)(param_1 + 4);
    local_8c = 0;
    local_88 = 0;
    local_res8[0] = local_res8[0] & 0xff00;
    local_80 = (void *)0x0;
    pvStack_78 = (void *)0x0;
    local_98 = pvVar10;
    uVar6 = FUN_18000df28(&local_90,(ulonglong *)&local_98,*(void **)(param_1 + 0x20));
    while ((char)uVar6 != '\0') {
      if (param_3 == local_88) {
        iVar5 = memcmp(param_2,pvStack_78,param_3);
      }
      else {
        iVar5 = (int)param_3 - (uint)local_88;
      }
      pvVar4 = local_98;
      uVar9 = 0;
      if (iVar5 < 0) {
        local_98 = pvVar10;
LAB_18000e9e7:
        if ((char)uVar6 != '\0') goto LAB_18000e974;
        break;
      }
      if (iVar5 == 0) {
        local_98 = (void *)FUN_18000a254(param_1,(longlong)&local_90,(ulonglong)local_98,param_4,
                                         param_5,param_6);
        uVar7 = 0;
        if (local_98 != (void *)0x0) {
          local_res8[0] = CONCAT11(local_res8[0]._1_1_,1);
          goto LAB_18000e9e7;
        }
        goto LAB_18000e9d6;
      }
      if (*(longlong *)(param_1 + 0x10) == 0) {
        local_48 = *(ushort *)(param_1 + 6);
        local_46 = *(undefined1 *)(param_1 + 8);
        local_44 = 0;
        local_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        if (local_8c != 0) {
          do {
            uVar6 = FUN_18000df28(&local_48,(ulonglong *)&local_98,*(void **)(param_1 + 0x20));
            if ((char)uVar6 == '\0') break;
            uVar9 = uVar9 + 1;
          } while (uVar9 < local_8c);
        }
        pvVar10 = local_98;
        if (local_8c != uVar9) {
          local_8c = uVar9;
          if (local_8e == '\x01') {
            local_6c[0] = (undefined2)uVar9;
            rVar13 = 2;
            puVar11 = (uint *)local_6c;
            rVar12 = 2;
          }
          else {
            if (local_8e != '\x02') goto LAB_18000e949;
            rVar12 = 4;
            puVar11 = &local_8c;
            rVar13 = 4;
          }
          memcpy_s(local_80,rVar12,puVar11,rVar13);
        }
      }
      else {
        uVar6 = (ulonglong)(*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18)) /
                *(ulonglong *)(param_1 + 0x10);
        uVar7 = (ulonglong)local_8c;
        if (uVar6 < uVar7) {
          uVar9 = (uint)uVar6;
          if (local_8c != uVar9) {
            uVar7 = uVar6 & 0xffffffff;
            local_8c = uVar9;
            if (local_8e == '\x01') {
              local_70[0] = (undefined2)uVar7;
              rVar12 = 2;
              puVar11 = (uint *)local_70;
            }
            else {
              if (local_8e != '\x02') goto LAB_18000e8ad;
              rVar12 = 4;
              puVar11 = &local_8c;
            }
            memcpy_s(local_80,rVar12,puVar11,rVar12);
            uVar7 = (ulonglong)local_8c;
          }
        }
LAB_18000e8ad:
        pvVar10 = (void *)((longlong)pvVar4 + uVar7 * *(longlong *)(param_1 + 0x10));
      }
LAB_18000e949:
      local_98 = pvVar10;
      uVar6 = FUN_18000df28(&local_90,(ulonglong *)&local_98,*(void **)(param_1 + 0x20));
    }
    *(void **)(param_1 + 0x20) = local_98;
LAB_18000e974:
    uVar6 = 0;
    if ((char)local_res8[0] == '\0') {
      uVar6 = (ulonglong)local_90;
      local_8c = 1;
      local_88 = (ushort)param_3;
      local_80 = (void *)0x0;
      if (local_90 == 0) {
        uVar6 = (param_3 & 0xffff) + 2;
      }
      pvStack_78 = param_2;
      if (local_8e == '\x01') {
        uVar6 = uVar6 + 2;
      }
      else if (local_8e == '\x02') {
        uVar6 = uVar6 + 4;
      }
    }
    local_68 = *(ushort *)(param_1 + 6);
    uVar7 = (ulonglong)local_68;
    local_66 = *(char *)(param_1 + 8);
    local_64 = param_6;
    local_60 = (undefined2)param_5;
    local_58 = 0;
    if (local_68 == 0) {
      uVar7 = (param_5 & 0xffff) + 2;
    }
    if (local_66 == '\x01') {
      uVar7 = uVar7 + 2;
    }
    else if (local_66 == '\x02') {
      uVar7 = uVar7 + 4;
    }
    uVar2 = *(ulonglong *)(param_1 + 0x28);
    puVar1 = (undefined1 *)(uVar7 + uVar6);
    uVar6 = *(ulonglong *)(param_1 + 0x20);
    puVar8 = (undefined1 *)(-(ulonglong)(uVar6 < uVar2) & uVar2 - uVar6);
    if (puVar1 <= puVar8) {
      local_50 = param_4;
      memmove_s(puVar1 + (longlong)local_98,(uVar2 - (longlong)puVar1) - (longlong)local_98,local_98
                ,uVar6 - (longlong)local_98);
      lVar3 = *(longlong *)(param_1 + 0x20);
      *(undefined1 **)(param_1 + 0x20) = puVar1 + lVar3;
      if ((char)local_res8[0] == '\0') {
        FUN_180016a58((short *)&local_90,(longlong *)&local_98,puVar1 + lVar3);
      }
      else if (local_8e != '\0') {
        uVar9 = local_8c + 1;
        if (local_8c != uVar9) {
          local_8c = uVar9;
          if (local_8e == '\x01') {
            rVar13 = 2;
            local_res8[0] = (ushort)uVar9;
            rVar12 = 2;
            puVar11 = (uint *)local_res8;
          }
          else {
            if (local_8e != '\x02') goto LAB_18000eaff;
            puVar11 = &local_8c;
            rVar13 = 4;
            rVar12 = 4;
          }
          memcpy_s(local_80,rVar12,puVar11,rVar13);
        }
      }
LAB_18000eaff:
      uVar7 = FUN_180016a58((short *)&local_68,(longlong *)&local_98,*(void **)(param_1 + 0x20));
      *(undefined1 *)(param_1 + 0x38) = 1;
LAB_18000e9d6:
      return CONCAT71((int7)(uVar7 >> 8),1);
    }
  }
  return (ulonglong)puVar8 & 0xffffffffffffff00;
}


