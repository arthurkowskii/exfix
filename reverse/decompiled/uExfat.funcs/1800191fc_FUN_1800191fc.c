// FUN_1800191fc @ 1800191fc

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1800191fc(longlong param_1,int param_2,MESSAGE *param_3,char param_4,char param_5,FAT *param_6,
             EXFATBITMAP *param_7,longlong param_8,undefined8 param_9,longlong param_10,
             longlong param_11,undefined8 param_12,int *param_13,int *param_14,char *param_15)

{
  byte bVar1;
  char cVar2;
  byte *_Buf1;
  char *pcVar3;
  bool bVar4;
  bool bVar5;
  uchar uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  ulong uVar10;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined8 extraout_RAX;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  FAT *this;
  EXFATBITMAP *pEVar19;
  undefined1 auStackY_178 [32];
  char *in_stack_fffffffffffffeb8;
  char local_117;
  char local_116;
  char local_115 [5];
  EXFATBITMAP *local_110;
  uint local_108;
  FAT *local_100;
  int local_f8;
  undefined **local_f0;
  undefined8 local_e8;
  byte *local_e0;
  longlong local_d8;
  undefined8 local_d0;
  int local_c8;
  MESSAGE *local_c0;
  uint local_b8 [2];
  int *local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  undefined **local_90;
  undefined8 local_88;
  byte *local_80;
  longlong local_78;
  undefined8 local_70;
  int local_68;
  undefined1 local_60;
  undefined8 local_5f;
  undefined8 uStack_57;
  undefined8 local_4f;
  undefined4 local_47;
  undefined2 local_43;
  undefined1 local_41;
  ulonglong local_40;
  
  local_40 = DAT_1800261c0 ^ (ulonglong)auStackY_178;
  local_100 = param_6;
  local_98 = param_8;
  local_a0 = param_10;
  local_a8 = param_11;
  local_110 = param_7;
  local_b0 = param_14;
  local_f8 = param_2;
  local_c0 = param_3;
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)&local_f0);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)&local_90);
  *param_15 = '\0';
  _Buf1 = *(byte **)(param_1 + 0x10);
  local_108 = 0;
  local_115[0] = '\0';
  uVar17 = 1;
  local_117 = '\0';
  bVar1 = *_Buf1;
  local_116 = '\0';
  bVar5 = false;
  local_4f = 0;
  local_47 = 0;
  local_43 = 0;
  local_41 = 0;
  local_5f = 0;
  uStack_57 = 0;
  if (-1 < (char)bVar1) goto LAB_180019897;
  local_60 = 0xa1;
  iVar9 = memcmp(_Buf1,&local_60,0x20);
  if (iVar9 == 0) goto LAB_180019897;
  if ((bVar1 & 0x40) == 0) {
    if ((bVar1 == 0x85) || (uVar8 = 0, (byte)(bVar1 + 0x60) < 0x20)) {
      uVar8 = *(ushort *)(_Buf1 + 2);
    }
    uVar7 = FUN_180018860(param_1);
    this = local_100;
    pEVar19 = local_110;
    if (uVar8 != uVar7) goto LAB_180019840;
    if (bVar1 == 0x80) {
LAB_18001956b:
      *_Buf1 = bVar1 & 0x7f;
LAB_180019576:
      if (*(longlong *)(param_1 + 0x18) != 0) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      }
      *param_15 = '\x01';
      this = local_100;
    }
    else {
      if ((bVar1 == 0x81) || (bVar1 == 0x82)) {
        if ((param_4 == '\0') ||
           ((*(uint *)(_Buf1 + 0x14) < 2 || (*(uint *)(local_100 + 0x38) <= *(uint *)(_Buf1 + 0x14))
            ))) goto LAB_18001956b;
        bVar1 = *(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x70) + 0x6d);
        iVar9 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x20) + 0x30) + 0x18))();
        pEVar19 = local_110;
        in_stack_fffffffffffffeb8 = &local_117;
        FUN_18001be14((longlong)this,*(uint *)(*(longlong *)(param_1 + 0x10) + 0x14),
                      (longlong)local_110,param_5,iVar9 * (1 << (bVar1 & 0x1f)),local_115,
                      in_stack_fffffffffffffeb8,local_b8);
        if (local_115[0] == '\0') {
          if (local_117 == '\0') {
            uVar10 = FAT::QueryLengthOfChain
                               (this,*(ulong *)(*(longlong *)(param_1 + 0x10) + 0x14),(ulong *)0x0);
            *local_b0 = *local_b0 + uVar10;
            pcVar3 = *(char **)(param_1 + 0x10);
            if ((*pcVar3 == -0x7f) && ((pcVar3[1] & 0xfeU) != 0)) {
              FAT::FreeChain(this,pEVar19,*(ulong *)(pcVar3 + 0x14));
              **(byte **)(param_1 + 0x10) = **(byte **)(param_1 + 0x10) & 0x7f;
              if (*(longlong *)(param_1 + 0x18) != 0) {
                *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
              }
              *param_15 = '\x01';
            }
            goto LAB_180019590;
          }
        }
        else if (local_117 == '\0') {
          FAT::FreeChain(this,pEVar19,*(ulong *)(*(longlong *)(param_1 + 0x10) + 0x14));
        }
        **(byte **)(param_1 + 0x10) = **(byte **)(param_1 + 0x10) & 0x7f;
        goto LAB_180019576;
      }
      if (bVar1 == 0x83) {
        if ((param_4 == '\0') || (0xf < _Buf1[1])) goto LAB_18001956b;
        uVar18 = 0;
        if (_Buf1[1] != 0) {
          do {
            uVar8 = *(ushort *)(_Buf1 + (ulonglong)uVar18 * 2 + 2);
            if ((uVar8 < 0x20) ||
               ((((ushort)(uVar8 - 0x22) < 0x3c &&
                 ((0xe0000003f003701U >> ((ulonglong)(uVar8 - 0x22) & 0x3f) & 1) != 0)) ||
                (uVar8 == 0x7c)))) {
              *_Buf1 = 3;
              if (*(longlong *)(param_1 + 0x18) != 0) {
                *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
              }
              *param_15 = '\x01';
              break;
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < _Buf1[1]);
        }
      }
      else {
        if (bVar1 != 0x84) {
          if (bVar1 == 0x85) {
            uVar14 = FUN_180019d08(param_1,param_15);
            if ((char)uVar14 != '\0') goto LAB_180019445;
          }
          else {
            if (bVar1 == 0xa0) goto LAB_1800193bf;
            if ((bVar1 & 0x60) == 0) goto LAB_180019840;
            lVar11 = FUN_180019900(param_1,local_c0,local_100,(longlong)local_110,(int *)0x0,
                                   param_15);
            if ((char)lVar11 != '\0') goto LAB_180019590;
          }
          uVar17 = 0;
          goto LAB_180019897;
        }
LAB_1800193bf:
        if ((_Buf1[1] != 0) || (param_4 == '\0')) goto LAB_180019840;
      }
LAB_180019445:
      this = local_100;
      pEVar19 = local_110;
    }
LAB_180019590:
    bVar1 = **(byte **)(param_1 + 0x10);
    if (((bVar1 == 0x85) || ((byte)(bVar1 + 0x60) < 0x20)) && ((*(byte **)(param_1 + 0x10))[1] != 0)
       ) {
      uVar18 = (uint)bVar1;
      uVar16 = 0;
LAB_1800195be:
      piVar13 = (int *)0x0;
      pcVar3 = *(char **)(param_1 + 0x10);
      if ((*pcVar3 == -0x7b) || ((byte)(*pcVar3 + 0x60U) < 0x20)) {
        piVar12 = (int *)(ulonglong)(byte)pcVar3[1];
      }
      else {
        piVar12 = piVar13;
      }
      if ((uint)piVar12 <= uVar16) {
LAB_1800197e7:
        if (**(char **)(param_1 + 0x10) == -0x7b) {
          if ((local_116 == '\0') || (!bVar5)) goto LAB_18001980e;
        }
        else if ((local_116 != '\0') || (bVar5)) {
LAB_18001980e:
          FUN_180018990(param_1);
          *param_15 = '\x01';
        }
        if ((**(char **)(param_1 + 0x10) < '\0') && (*param_15 != '\0')) {
          FUN_1800188a8(param_1,param_15);
        }
        goto LAB_180019853;
      }
      lVar11 = *(longlong *)(param_1 + 0x18);
      uVar15 = *(int *)(param_1 + 0x28) + uVar16;
      if (*(uint *)(lVar11 + 0x78) <= uVar15) {
        *local_e0 = *local_e0 & 0x7f;
        if (local_d8 != 0) {
          *(undefined1 *)(local_d8 + 0x7c) = 1;
        }
        *param_15 = '\x01';
        goto LAB_1800197e7;
      }
      local_c8 = uVar15 + 1;
      local_d0 = *(undefined8 *)(param_1 + 0x20);
      local_e0 = (byte *)(pcVar3 + (ulonglong)(uVar16 + 1) * 0x20);
      bVar1 = *local_e0;
      local_d8 = lVar11;
      if ((-1 < (char)bVar1) || ((byte)(bVar1 + 0x7f) < 0x3f)) {
LAB_18001979e:
        *local_e0 = bVar1 & 0x7f;
LAB_1800197a3:
        if (local_d8 != 0) {
          *(undefined1 *)(local_d8 + 0x7c) = 1;
        }
        uVar18 = 0;
        *param_15 = '\x01';
LAB_1800197ba:
        uVar16 = uVar16 + 1;
        goto LAB_1800195be;
      }
      if (bVar1 != 0xc0) {
        if (bVar1 != 0xc1) {
          if (param_5 == '\0') {
            piVar13 = param_13;
          }
          lVar11 = FUN_180019900((longlong)&local_f0,local_c0,this,(longlong)pEVar19,piVar13,
                                 param_15);
          if ((char)lVar11 != '\0') {
            goto LAB_180019798;
          }
          *local_e0 = *local_e0 & 0x7f;
          goto LAB_1800197a3;
        }
        if ((local_108 == 0) || (1 < uVar18 - 0xc0)) goto LAB_18001979e;
        if (local_108 < 0x10) {
          local_108 = 0;
        }
        else {
          local_108 = local_108 - 0xf;
        }
        local_116 = '\x01';
LAB_180019798:
        uVar18 = (uint)*local_e0;
        goto LAB_1800197ba;
      }
      if ((uVar18 != 0x85) || (bVar5)) goto LAB_18001979e;
      if ((*pcVar3 != -0x7b) || (bVar4 = true, (pcVar3[4] & 0x10U) == 0)) {
        bVar4 = false;
      }
      if (!bVar4) {
        piVar13 = param_13;
      }
      uVar14 = FUN_18001a674((longlong)&local_f0,local_f8,local_c0,this,(longlong)pEVar19,local_98,
                             in_stack_fffffffffffffeb8,local_a0,local_a8,piVar13,param_15);
      if ((char)uVar14 != '\0') {
        if ((char)*local_e0 < '\0') {
          local_88 = local_e8;
          local_78 = local_d8;
          local_70 = local_d0;
          local_68 = local_c8;
          local_80 = local_e0;
          bVar5 = true;
          if (*local_e0 == 0xc0) {
            local_108 = (uint)local_e0[3];
          }
          else {
            local_108 = 0;
          }
        }
        else {
          FUN_180018990(param_1);
        }
        goto LAB_180019798;
      }
      FUN_180018990(param_1);
      *param_15 = '\x01';
      goto LAB_180019897;
    }
  }
  else {
LAB_180019840:
    *_Buf1 = bVar1 & 0x7f;
    if (*(longlong *)(param_1 + 0x18) != 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
    }
    *param_15 = '\x01';
  }
LAB_180019853:
  if ((*(char *)(*(longlong *)(param_1 + 0x18) + 0x7c) != '\0') && (local_f8 != 0)) {
    pcVar3 = *(char **)(param_1 + 0x10);
    cVar2 = *pcVar3;
    if ((cVar2 == -0x7b) || ((byte)(cVar2 + 0x60U) < 0x20)) {
      uVar8 = FUN_180018860(param_1);
      *(ushort *)(pcVar3 + 2) = uVar8;
    }
    lVar11 = *(longlong *)(param_1 + 0x18);
    uVar6 = CLUSTER_CHAIN::WriteAndSkipBadSectors((CLUSTER_CHAIN *)(lVar11 + 0x28));
    if (uVar6 != '\0') {
      *(undefined1 *)(lVar11 + 0x7c) = 0;
    }
  }
LAB_180019897:
  local_80 = (byte *)0x0;
  local_90 = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)&local_90);
  local_e0 = (byte *)0x0;
  local_f0 = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)&local_f0);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar17);
}


