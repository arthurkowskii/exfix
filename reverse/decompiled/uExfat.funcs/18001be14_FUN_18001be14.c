// FUN_18001be14 @ 18001be14

void FUN_18001be14(longlong param_1,uint param_2,longlong param_3,char param_4,uint param_5,
                  undefined1 *param_6,undefined1 *param_7,uint *param_8)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  *param_6 = 0;
  *param_7 = 0;
  if ((param_2 < 2) ||
     ((*(uint *)(*(longlong *)(param_3 + 0x10) +
                (ulonglong)(param_2 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4) >>
       (*(uint *)(param_3 + 0x20) & param_2 - 2 & 0x1f) & 1) != 0)) {
    *param_7 = 1;
    *param_8 = 0;
    if (param_4 != '\0') {
      return;
    }
  }
  uVar6 = 0;
  uVar5 = param_2;
  do {
    uVar4 = (ulonglong)uVar5;
    if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4) == *(int *)(param_1 + 0x3c)) {
      if (1 < uVar5) {
        puVar1 = (uint *)(*(longlong *)(param_3 + 0x10) +
                         (ulonglong)(uVar5 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) *
                         4);
        *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)(uVar5 - 2) & 0x1f);
        *(undefined1 *)(param_3 + 0x74) = 1;
      }
      if ((param_4 != '\0') && (0x10000000 < param_5 + uVar6)) {
LAB_18001bfc5:
        *(undefined4 *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4) = *(undefined4 *)(param_1 + 0x3c)
        ;
LAB_18001bfd0:
        *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
        *param_6 = 1;
        *(undefined1 *)(param_1 + 0x48) = 1;
      }
      return;
    }
    if (1 < uVar5) {
      puVar1 = (uint *)(*(longlong *)(param_3 + 0x10) +
                       (ulonglong)(uVar5 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4)
      ;
      *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)(uVar5 - 2) & 0x1f);
      *(undefined1 *)(param_3 + 0x74) = 1;
    }
    uVar6 = uVar6 + param_5;
    if ((param_4 != '\0') && (0x10000000 < uVar6)) goto LAB_18001bfc5;
    lVar3 = *(longlong *)(param_1 + 0x30);
    uVar2 = *(uint *)(lVar3 + uVar4 * 4);
    if ((uVar2 < 2) ||
       ((*(uint *)(param_1 + 0x38) <= uVar2 ||
        (*(int *)(lVar3 + (ulonglong)uVar2 * 4) == *(int *)(param_1 + 0x40))))) {
      *(undefined4 *)(lVar3 + uVar4 * 4) = *(undefined4 *)(param_1 + 0x3c);
      goto LAB_18001bfd0;
    }
    if ((*(uint *)(*(longlong *)(param_3 + 0x10) +
                  (ulonglong)(uVar2 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4) >>
         (*(uint *)(param_3 + 0x20) & uVar2 - 2 & 0x1f) & 1) != 0) {
      if (uVar5 == uVar2) {
        *(undefined4 *)(lVar3 + (ulonglong)uVar5 * 4) = *(undefined4 *)(param_1 + 0x3c);
        goto LAB_18001bfd0;
      }
      for (; param_2 != uVar5;
          param_2 = *(uint *)(*(longlong *)(param_1 + 0x30) + (ulonglong)param_2 * 4)) {
        if (param_2 == uVar2) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x30) + (ulonglong)uVar5 * 4) =
               *(undefined4 *)(param_1 + 0x3c);
          goto LAB_18001bfd0;
        }
      }
      *param_7 = 1;
      *param_8 = uVar5;
      if (param_4 != '\0') {
        return;
      }
    }
    uVar5 = uVar2;
  } while( true );
}


