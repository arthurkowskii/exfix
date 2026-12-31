// FUN_180007b00 @ 180007b00

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_180007b00(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5,
             char param_6,MESSAGE *param_7)

{
  uint *puVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  __uint64 _Var5;
  uint7 extraout_var;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  uVar9 = 0;
  uVar12 = *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14);
  if (param_5 == 0) {
    uVar8 = uVar12;
  }
  else if (param_6 == '\0') {
    uVar8 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + (ulonglong)param_5 * 4);
  }
  else {
    uVar8 = param_5 + 1;
  }
  bVar2 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar10 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar4 = iVar10 * (1 << (bVar2 & 0x1f));
  if (param_6 == '\0') {
    iVar10 = 0;
    if (uVar12 != uVar8) {
      do {
        iVar10 = iVar10 + 1;
        uVar12 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) +
                          (ulonglong)uVar12 * 4);
        if (uVar12 == *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3c)) {
          _Var5 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
          MESSAGE::DisplayMsg(param_7,0x43c,1,3,"%I64x%x",_Var5,0xd15);
          lVar6 = (ulonglong)extraout_var << 8;
          goto LAB_180007dc0;
        }
      } while (uVar12 != uVar8);
    }
    do {
      if (((param_4 != 0) && (1 < uVar8)) &&
         (uVar12 = uVar8 - 2,
         (*(uint *)(*(longlong *)(param_3 + 0x10) +
                   (ulonglong)(uVar12 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4) >>
          (*(uint *)(param_3 + 0x20) & uVar12 & 0x1f) & 1) == 0)) {
        puVar1 = (uint *)(*(longlong *)(param_4 + 0x10) +
                         (ulonglong)(uVar12 >> ((byte)*(undefined4 *)(param_4 + 0x1c) & 0x3f)) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_4 + 0x20) & (byte)uVar12 & 0x1f);
        *(undefined1 *)(param_4 + 0x74) = 1;
      }
      lVar6 = *(longlong *)(param_1 + 0x80);
      uVar8 = *(uint *)(*(longlong *)(lVar6 + 0x30) + (ulonglong)uVar8 * 4);
    } while (uVar8 != *(uint *)(lVar6 + 0x3c));
    if (param_5 != 0) {
      *(uint *)(*(longlong *)(lVar6 + 0x30) + (ulonglong)param_5 * 4) = *(uint *)(lVar6 + 0x3c);
      *(undefined4 *)(lVar6 + 0x44) = 0xffffffff;
      *(undefined1 *)(lVar6 + 0x48) = 1;
      pcVar3 = *(char **)(param_2 + 0x10);
      uVar7 = (ulonglong)(uVar4 * iVar10);
      *(ulonglong *)(pcVar3 + 0x18) = uVar7;
      if (*pcVar3 == -0x40) {
        *(ulonglong *)(*(longlong *)(param_2 + 0x10) + 8) = uVar7;
      }
      goto LAB_180007db5;
    }
    *(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x14) = 0;
  }
  else {
    uVar7 = (ulonglong)uVar4;
    uVar4 = uVar8;
    for (iVar10 = ((int)((longlong)
                         (*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x18) + -1 + uVar7) /
                        (longlong)uVar7) - uVar8) + uVar12; iVar10 != 0; iVar10 = iVar10 + -1) {
      if (((param_4 != 0) && (1 < uVar4)) &&
         (uVar11 = uVar4 - 2,
         (*(uint *)(*(longlong *)(param_3 + 0x10) +
                   (ulonglong)(uVar11 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4) >>
          (*(uint *)(param_3 + 0x20) & uVar11 & 0x1f) & 1) == 0)) {
        puVar1 = (uint *)(*(longlong *)(param_4 + 0x10) +
                         (ulonglong)(uVar11 >> ((byte)*(undefined4 *)(param_4 + 0x1c) & 0x3f)) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_4 + 0x20) & (byte)uVar11 & 0x1f);
        *(undefined1 *)(param_4 + 0x74) = 1;
      }
      uVar4 = uVar4 + 1;
    }
    pcVar3 = *(char **)(param_2 + 0x10);
    if (param_5 != 0) {
      lVar6 = (uVar8 - uVar12) * uVar7;
      *(longlong *)(pcVar3 + 0x18) = lVar6;
      if (*pcVar3 == -0x40) {
        *(longlong *)(*(longlong *)(param_2 + 0x10) + 8) = lVar6;
      }
      goto LAB_180007db5;
    }
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
  }
  *(undefined1 *)(*(longlong *)(param_2 + 0x18) + 0x7c) = 1;
  pcVar3 = *(char **)(param_2 + 0x10);
  pcVar3[0x18] = '\0';
  pcVar3[0x19] = '\0';
  pcVar3[0x1a] = '\0';
  pcVar3[0x1b] = '\0';
  pcVar3[0x1c] = '\0';
  pcVar3[0x1d] = '\0';
  pcVar3[0x1e] = '\0';
  pcVar3[0x1f] = '\0';
  if (*pcVar3 == -0x40) {
    *(undefined8 *)(*(longlong *)(param_2 + 0x10) + 8) = 0;
  }
LAB_180007db5:
  lVar6 = *(longlong *)(param_2 + 0x18);
  uVar9 = 1;
  *(undefined1 *)(lVar6 + 0x7c) = 1;
LAB_180007dc0:
  return CONCAT71((int7)((ulonglong)lVar6 >> 8),uVar9);
}


