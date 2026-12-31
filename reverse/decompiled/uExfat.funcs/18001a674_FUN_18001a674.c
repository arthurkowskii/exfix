// FUN_18001a674 @ 18001a674

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18001a674(longlong param_1,int param_2,MESSAGE *param_3,FAT *param_4,longlong param_5,
             longlong param_6,undefined8 param_7,longlong param_8,longlong param_9,int *param_10,
             undefined1 *param_11)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  byte bVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 extraout_RAX;
  ushort *puVar8;
  int *piVar9;
  ushort uVar10;
  uint uVar11;
  ulonglong uVar12;
  ushort uVar13;
  uint uVar14;
  undefined1 uVar15;
  undefined8 uVar16;
  byte *pbVar17;
  MESSAGE *this;
  short sVar18;
  undefined1 *puVar19;
  undefined1 auStackY_328 [32];
  uint local_2d4;
  int local_2cc;
  uint local_2c8 [2];
  MESSAGE *local_2c0;
  uint *local_2b8;
  longlong local_2b0;
  undefined1 *local_2a8;
  longlong local_2a0;
  longlong local_298;
  FAT *local_290;
  undefined **local_288 [2];
  byte *local_278;
  undefined8 local_270;
  undefined8 local_268;
  int local_260;
  ushort local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_328;
  local_298 = param_5;
  local_2b0 = param_6;
  local_2a0 = param_9;
  local_2a8 = param_11;
  local_2d4 = 0;
  local_2c0 = param_3;
  local_290 = param_4;
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_288);
  pbVar2 = *(byte **)(param_1 + 0x10);
  uVar15 = 1;
  local_2c8[0] = 0;
  local_2b8 = (uint *)0x0;
  if (pbVar2[3] == 0) {
LAB_18001a713:
    *pbVar2 = *pbVar2 & 0x7f;
    puVar19 = param_11;
LAB_18001a934:
    lVar7 = *(longlong *)(param_1 + 0x18);
    if (lVar7 != 0) goto LAB_18001aa19;
  }
  else {
    local_2cc = *(int *)(param_1 + 0x28);
    bVar5 = 0;
    if (pbVar2[3] != 0) {
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      uVar16 = *(undefined8 *)(param_1 + 0x20);
      pbVar3 = pbVar2;
      do {
        local_2cc = local_2cc + 1;
        pbVar17 = pbVar3 + 0x20;
        local_270 = uVar6;
        local_268 = uVar16;
        local_260 = local_2cc;
        if ((*pbVar17 != 0xc1) || ((pbVar3[0x21] & 3) != 0)) goto LAB_18001a713;
        uVar14 = 0xf;
        if (pbVar2[3] - local_2d4 < 0xf) {
          uVar14 = pbVar2[3] - local_2d4;
        }
        uVar11 = 0x100 - local_2d4;
        if (uVar14 <= 0x100 - local_2d4) {
          uVar11 = uVar14;
        }
        local_278 = pbVar17;
        memcpy(local_258 + local_2d4,pbVar3 + 0x22,(ulonglong)uVar11 * 2);
        local_2d4 = local_2d4 + uVar11;
        bVar5 = pbVar2[3];
        uVar6 = *(undefined8 *)(param_1 + 0x18);
        uVar16 = *(undefined8 *)(param_1 + 0x20);
        pbVar3 = pbVar17;
      } while (local_2d4 < bVar5);
    }
    lVar7 = local_2b0;
    uVar14 = 0;
    local_258[bVar5] = 0;
    FUN_18001c32c(local_2b0,local_258,(uint)pbVar2[3]);
    if (pbVar2[3] != 0) {
      puVar8 = local_258;
      uVar12 = (ulonglong)((uint)pbVar2[3] * 2);
      do {
        uVar10 = *puVar8;
        puVar8 = (ushort *)((longlong)puVar8 + 1);
        uVar14 = uVar14 << 2 ^ (uint)(byte)uVar10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar6 = FUN_18001c99c(param_8,uVar14,*(undefined4 *)(param_1 + 0x28),&local_2b8,local_2c8);
    if ((char)uVar6 == '\0') {
      MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatdirent.cxx");
      MESSAGE::DisplayMsg(local_2c0,0x43c,1,3,"%I64x%x");
      uVar15 = 0;
      goto LAB_18001aa20;
    }
    if ((local_2c8[0] - 1 == 0) ||
       (uVar6 = FUN_180018a54(param_1,lVar7,local_2c8[0] - 1,local_2b8), puVar19 = local_2a8,
       this = local_2c0, (char)uVar6 == '\0')) {
      bVar4 = false;
      this = local_2c0;
    }
    else {
      *param_11 = 1;
      uVar10 = 0;
      sVar18 = 0x20;
      do {
        sVar18 = sVar18 - *(short *)(param_8 + 0x1c);
        uVar13 = (ushort)uVar14;
        uVar14 = uVar14 >> ((byte)*(short *)(param_8 + 0x1c) & 0x1f);
        uVar10 = uVar10 ^ *(ushort *)(param_8 + 0x1a) & uVar13;
      } while (0 < sVar18);
      piVar9 = (int *)((ulonglong)uVar10 * 0x10 + *(longlong *)(param_8 + 0x10));
      iVar1 = *piVar9;
      if (iVar1 != 0) {
        *piVar9 = iVar1 + -1;
      }
      uVar6 = FUN_180018ca0(param_1,param_2,local_2c0,local_2a0,(longlong)local_258,
                            (uint)*(byte *)(*(longlong *)(param_1 + 0x10) + 3),param_8,lVar7,
                            (longlong)local_278);
      if ((char)uVar6 == '\0') {
        **(byte **)(param_1 + 0x10) = **(byte **)(param_1 + 0x10) & 0x7f;
        goto LAB_18001a934;
      }
      bVar4 = true;
      param_11 = puVar19;
    }
    lVar7 = *(longlong *)(param_1 + 0x10);
    uVar10 = FUN_180017ab0((byte *)local_258,(uint)*(byte *)(lVar7 + 3) * 2,'\0');
    if (((uVar10 != *(ushort *)(lVar7 + 4)) && (!bVar4)) && (*param_11 = 1, param_2 != 0)) {
      *(ushort *)(*(longlong *)(param_1 + 0x10) + 4) = uVar10;
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      *param_11 = 1;
    }
    bVar5 = *(byte *)(*(longlong *)(param_1 + 0x10) + 1);
    if ((bVar5 & 1) == 0) {
      *(byte *)(*(longlong *)(param_1 + 0x10) + 1) = bVar5 | 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      *param_11 = 1;
    }
    lVar7 = FUN_180019900(param_1,this,local_290,local_298,param_10,param_11);
    if ((char)lVar7 == '\0') {
      uVar15 = 0;
      goto LAB_18001aa20;
    }
    if (*(longlong *)(*(longlong *)(param_1 + 0x10) + 8) <=
        *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x18)) goto LAB_18001aa20;
    MESSAGE::DisplayMsg(this,0x13b9);
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18);
    lVar7 = *(longlong *)(param_1 + 0x18);
    puVar19 = param_11;
LAB_18001aa19:
    *(undefined1 *)(lVar7 + 0x7c) = 1;
  }
  *puVar19 = 1;
LAB_18001aa20:
  local_288[0] = &PTR_FUN_18001f1b8;
  local_278 = (byte *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_288);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar15);
}


