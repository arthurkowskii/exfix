// FUN_180005ee0 @ 180005ee0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined1
FUN_180005ee0(EXFAT_SA *param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5,
             char param_6,char *param_7,MESSAGE *param_8)

{
  uint *puVar1;
  char *pcVar2;
  longlong lVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  ulong local_res10 [4];
  longlong local_res20;
  
  local_res10[0] = 0;
  if (param_5 == 0) {
    uVar6 = *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14);
  }
  else if (param_6 == '\0') {
    uVar6 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + (ulonglong)param_5 * 4);
  }
  else {
    uVar6 = param_5 + 1;
  }
  local_res20 = param_4;
  if (*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x18) == 0) {
    (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x13a2,0,3);
    MESSAGE::Display(param_8,"");
    *(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x14) = 0;
    *(undefined1 *)(*(longlong *)(param_2 + 0x18) + 0x7c) = 1;
    pcVar2 = *(char **)(param_2 + 0x10);
    pcVar2[0x18] = '\0';
    pcVar2[0x19] = '\0';
    pcVar2[0x1a] = '\0';
    pcVar2[0x1b] = '\0';
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    if (*pcVar2 == -0x40) {
      *(undefined8 *)(*(longlong *)(param_2 + 0x10) + 8) = 0;
    }
  }
  else {
    if (param_6 != '\0') {
      for (uVar7 = *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14); uVar7 != uVar6;
          uVar7 = uVar7 + 1) {
        if (1 < uVar7) {
          puVar1 = (uint *)(*(longlong *)(param_3 + 0x10) +
                           (ulonglong)(uVar7 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f))
                           * 4);
          *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)(uVar7 - 2) &
                                     0x1f));
          *(undefined1 *)(param_3 + 0x74) = 1;
        }
      }
    }
    uVar5 = FUN_1800049bc(param_1,param_3,param_4,uVar6,
                          *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14),
                          *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x18),local_res10,param_6,
                          param_7,param_8);
    uVar4 = local_res10[0];
    if ((char)uVar5 == '\0') {
      return 0;
    }
    if (local_res10[0] == 0) {
      (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x13a3,0,3);
      MESSAGE::Display(param_8,"");
      if (param_6 != '\0') {
        for (uVar7 = *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14); uVar7 != uVar6;
            uVar7 = uVar7 + 1) {
          if (1 < uVar7) {
            puVar1 = (uint *)(*(longlong *)(param_3 + 0x10) +
                             (ulonglong)
                             (uVar7 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4);
            *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)(uVar7 - 2) &
                                     0x1f);
            *(undefined1 *)(param_3 + 0x74) = 1;
          }
        }
      }
      uVar5 = FUN_180007b00((longlong)param_1,param_2,param_3,local_res20,param_5,param_6,param_8);
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x18);
      *param_7 = param_6;
      if (lVar3 == 0) {
        *param_7 = '\0';
        return (char)uVar5;
      }
      return (char)uVar5;
    }
    (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x13a2,0,3);
    MESSAGE::Display(param_8,"");
    if ((param_6 == '\0') && (param_5 != 0)) {
      lVar3 = *(longlong *)(param_1 + 0x80);
      *(ulong *)(*(longlong *)(lVar3 + 0x30) + (ulonglong)param_5 * 4) = uVar4;
      *(undefined4 *)(lVar3 + 0x44) = 0xffffffff;
      *(undefined1 *)(lVar3 + 0x48) = 1;
      return 1;
    }
    *(ulong *)(*(longlong *)(param_2 + 0x10) + 0x14) = uVar4;
  }
  *(undefined1 *)(*(longlong *)(param_2 + 0x18) + 0x7c) = 1;
  return 1;
}


