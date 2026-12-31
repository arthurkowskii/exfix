// FUN_18000a254 @ 18000a254

ulonglong FUN_18000a254(longlong param_1,longlong param_2,ulonglong param_3,void *param_4,
                       size_t param_5,int param_6)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  int iVar5;
  ulonglong *_Src;
  ulonglong *puVar6;
  rsize_t _MaxCount;
  rsize_t rVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong local_res8;
  ushort local_80;
  char local_7e;
  int local_7c;
  ushort local_78;
  void *local_70;
  void *pvStack_68;
  ushort local_60;
  undefined1 local_5e;
  undefined4 local_5c;
  ushort local_58;
  undefined8 local_50;
  void *pvStack_48;
  
  local_80 = *(ushort *)(param_1 + 6);
  puVar6 = (ulonglong *)(param_2 + 4);
  iVar1 = -1;
  local_7e = *(char *)(param_1 + 8);
  uVar4 = 0;
  local_7c = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  iVar5 = (int)param_5;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    uVar9 = 0;
    if (*(uint *)puVar6 == 0) {
      return param_3;
    }
    while (local_res8 = param_3,
          uVar2 = FUN_18000df28(&local_80,&local_res8,*(void **)(param_1 + 0x20)),
          (char)uVar2 != '\0') {
      if (param_5 == local_78) {
        iVar1 = memcmp(param_4,pvStack_68,param_5);
      }
      else {
        iVar1 = iVar5 - (uint)local_78;
      }
      if (iVar1 < 1) goto LAB_18000a4b1;
      uVar9 = uVar9 + 1;
      param_3 = local_res8;
      if (*(uint *)puVar6 <= uVar9) {
        return local_res8;
      }
    }
    if (*(uint *)puVar6 != uVar9) {
      *(uint *)puVar6 = uVar9;
      if (*(char *)(param_2 + 2) == '\x01') {
        puVar6 = &local_res8;
        local_res8 = CONCAT62(local_res8._2_6_,(short)uVar9);
        rVar7 = 2;
      }
      else {
        if (*(char *)(param_2 + 2) != '\x02') goto LAB_18000a4b1;
        rVar7 = 4;
      }
      memcpy_s(*(void **)(param_2 + 0x10),rVar7,puVar6,rVar7);
    }
  }
  else {
    uVar2 = (*(longlong *)(param_1 + 0x20) - param_3) / *(ulonglong *)(param_1 + 0x10);
    if ((uVar2 < *(uint *)puVar6) && (uVar9 = (uint)uVar2, *(uint *)puVar6 != uVar9)) {
      *(uint *)puVar6 = uVar9;
      if (*(char *)(param_2 + 2) == '\x01') {
        local_res8 = CONCAT62(local_res8._2_6_,*(undefined2 *)puVar6);
        _MaxCount = 2;
        rVar7 = 2;
        _Src = &local_res8;
      }
      else {
        if (*(char *)(param_2 + 2) != '\x02') goto LAB_18000a307;
        _MaxCount = 4;
        rVar7 = 4;
        _Src = puVar6;
      }
      memcpy_s(*(void **)(param_2 + 0x10),rVar7,_Src,_MaxCount);
    }
LAB_18000a307:
    local_50 = 0;
    pvStack_48 = (void *)0x0;
    local_5c = 0;
    uVar3 = (ulonglong)*(uint *)puVar6 * *(longlong *)(param_1 + 0x10) + param_3;
    local_58 = 0;
    local_60 = *(ushort *)(param_1 + 6);
    local_5e = *(undefined1 *)(param_1 + 8);
    uVar2 = (ulonglong)*(uint *)puVar6;
    while (uVar2 != 0) {
      uVar8 = uVar2 >> 1;
      local_res8 = uVar8 * *(longlong *)(param_1 + 0x10) + param_3;
      FUN_18000df28(&local_60,&local_res8,*(void **)(param_1 + 0x20));
      if (param_5 == local_58) {
        iVar1 = memcmp(param_4,pvStack_48,param_5);
      }
      else {
        iVar1 = iVar5 - (uint)local_58;
      }
      if (iVar1 < 1) {
        uVar2 = uVar8;
      }
      else {
        param_3 = local_res8;
        uVar2 = uVar2 + (-1 - uVar8);
      }
    }
    if (uVar3 <= param_3) {
      return param_3;
    }
    local_res8 = param_3;
    FUN_18000df28(&local_80,&local_res8,*(void **)(param_1 + 0x20));
    if (param_5 == local_78) {
      iVar1 = memcmp(param_4,pvStack_68,param_5);
    }
    else {
      iVar1 = iVar5 - (uint)local_78;
    }
  }
LAB_18000a4b1:
  if (iVar1 != 0) {
    return param_3;
  }
  if (local_7e == '\0') {
    if (*(char *)(param_1 + 0x38) == '\0') goto LAB_18000a512;
  }
  else {
    iVar1 = param_6 + local_7c;
    if (local_7c != iVar1) {
      if (local_7e == '\x01') {
        local_res8 = CONCAT62(local_res8._2_6_,(short)iVar1);
        puVar6 = &local_res8;
        rVar7 = 2;
      }
      else {
        if (local_7e != '\x02') goto LAB_18000a510;
        rVar7 = 4;
        puVar6 = (ulonglong *)&local_7c;
      }
      local_7c = iVar1;
      memcpy_s(local_70,rVar7,puVar6,rVar7);
    }
  }
LAB_18000a510:
  uVar4 = 1;
LAB_18000a512:
  *(undefined1 *)(param_1 + 0x38) = uVar4;
  return 0;
}


