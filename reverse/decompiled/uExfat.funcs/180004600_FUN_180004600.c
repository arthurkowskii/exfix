// FUN_180004600 @ 180004600

undefined8
FUN_180004600(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
             char param_6,undefined1 *param_7,uint *param_8)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  *param_7 = 0;
  uVar3 = 0;
  if (param_6 == '\0') {
    uVar3 = 0;
    do {
      if (param_4 == 0) break;
      if (param_4 < 2) {
LAB_18000477d:
        *param_8 = uVar3;
LAB_180004784:
        *param_7 = 1;
        break;
      }
      uVar5 = param_4 - 2;
      register0x00000020 = *(BADSPACEBASE **)(param_2 + 0x10);
      if ((*(uint *)((longlong)register0x00000020 +
                    (ulonglong)(uVar5 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4) >>
           (uVar5 & *(uint *)(param_2 + 0x20) & 0x1f) & 1) != 0) goto LAB_18000477d;
      uVar4 = (ulonglong)(uVar5 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f));
      uVar3 = 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)uVar5 & 0x1f);
      if ((*(uint *)(*(longlong *)(param_3 + 0x10) + uVar4 * 4) & uVar3) != 0) {
        puVar2 = (uint *)(*(longlong *)(param_3 + 0x10) + uVar4 * 4);
        *puVar2 = *puVar2 & ~uVar3;
        *(undefined1 *)(param_3 + 0x74) = 1;
      }
      puVar2 = (uint *)(*(longlong *)(param_2 + 0x10) +
                       (ulonglong)(uVar5 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4);
      *puVar2 = *puVar2 | 1 << ((byte)*(undefined4 *)(param_2 + 0x20) & (byte)uVar5 & 0x1f);
      *(undefined1 *)(param_2 + 0x74) = 1;
      uVar4 = (ulonglong)param_4;
      register0x00000020 = *(BADSPACEBASE **)(*(longlong *)(param_1 + 0x80) + 0x30);
      uVar3 = param_4;
      param_4 = *(uint *)((longlong)register0x00000020 + uVar4 * 4);
    } while (*(uint *)((longlong)register0x00000020 + uVar4 * 4) !=
             *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3c));
  }
  else {
    while (uVar5 = param_4, uVar5 <= param_5) {
      if ((uVar5 < 2) ||
         (uVar1 = uVar5 - 2,
         (*(uint *)(*(longlong *)(param_2 + 0x10) +
                   (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4) >>
          (uVar1 & *(uint *)(param_2 + 0x20) & 0x1f) & 1) != 0)) {
        *param_8 = uVar3;
        register0x00000020 = (BADSPACEBASE *)param_8;
        goto LAB_180004784;
      }
      uVar4 = (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f));
      uVar3 = 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)uVar1 & 0x1f);
      if ((*(uint *)(*(longlong *)(param_3 + 0x10) + uVar4 * 4) & uVar3) != 0) {
        puVar2 = (uint *)(*(longlong *)(param_3 + 0x10) + uVar4 * 4);
        *puVar2 = *puVar2 & ~uVar3;
        *(undefined1 *)(param_3 + 0x74) = 1;
      }
      uVar3 = 1 << ((byte)uVar1 & (byte)*(undefined4 *)(param_2 + 0x20) & 0x1f);
      register0x00000020 = (BADSPACEBASE *)(ulonglong)uVar3;
      puVar2 = (uint *)(*(longlong *)(param_2 + 0x10) +
                       (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4);
      *puVar2 = *puVar2 | uVar3;
      *(undefined1 *)(param_2 + 0x74) = 1;
      uVar3 = uVar5;
      param_4 = uVar5 + 1;
    }
  }
  return CONCAT71((int7)((ulonglong)register0x00000020 >> 8),1);
}


