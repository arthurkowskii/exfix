// FUN_180019900 @ 180019900

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

longlong FUN_180019900(longlong param_1,MESSAGE *param_2,FAT *param_3,longlong param_4,int *param_5,
                      undefined1 *param_6)

{
  ushort *puVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  __uint64 _Var10;
  uint7 extraout_var;
  longlong lVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  ulong uVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  ushort uVar20;
  char local_res8;
  undefined4 uVar22;
  MESSAGE *pMVar21;
  char local_58;
  char local_57;
  char local_56;
  char local_55;
  byte local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  
  piVar6 = param_5;
  local_56 = '\0';
  lVar17 = 0;
  local_58 = '\0';
  local_res8 = '\0';
  pbVar5 = *(byte **)(param_1 + 0x10);
  local_57 = '\0';
  local_55 = param_5 == (int *)0x0;
  local_4c = 0;
  local_50 = 0;
  param_5._0_1_ = '\0';
  local_54 = *pbVar5;
  lVar11 = 0;
  bVar15 = local_54 & 0x40;
  if (bVar15 == 0) {
    uVar20 = *(ushort *)(pbVar5 + 4);
  }
  else {
    uVar20 = (ushort)pbVar5[1];
  }
  if ((uVar20 & 1) == 0) goto LAB_180019ce4;
  bVar3 = *(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x70) + 0x6d);
  iVar7 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x20) + 0x30) + 0x18))();
  lVar11 = *(longlong *)(param_1 + 0x10);
  local_48 = iVar7 * (1 << (bVar3 & 0x1f));
  uVar4 = *(uint *)(lVar11 + 0x14);
  if (uVar4 == 0) {
    if ((uVar20 & 2) != 0) {
      if (bVar15 == 0) {
        *(ushort *)(lVar11 + 4) = *(ushort *)(lVar11 + 4) & 0xfffd;
      }
      else {
        *(byte *)(lVar11 + 1) = *(byte *)(lVar11 + 1) & 0xfd;
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      *param_6 = 1;
    }
LAB_180019cca:
    lVar11 = *(longlong *)(param_1 + 0x10);
    if (*(longlong *)(lVar11 + 0x18) <= lVar17) goto LAB_180019ce4;
    *(longlong *)(lVar11 + 0x18) = lVar17;
LAB_180019cd8:
    lVar11 = *(longlong *)(param_1 + 0x18);
    *(undefined1 *)(lVar11 + 0x7c) = 1;
  }
  else {
    if ((uVar4 < 2) || (*(uint *)(param_3 + 0x38) <= uVar4)) {
      *(undefined4 *)(lVar11 + 0x14) = 0;
      *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18) = 0;
      if (bVar15 == 0) {
        puVar1 = (ushort *)(*(longlong *)(param_1 + 0x10) + 4);
        *puVar1 = *puVar1 & 0xfffd;
      }
      else {
        pbVar5 = (byte *)(*(longlong *)(param_1 + 0x10) + 1);
        *pbVar5 = *pbVar5 & 0xfd;
      }
      goto LAB_180019cd8;
    }
    if ((uVar20 & 2) == 0) {
      FUN_18001be14((longlong)param_3,uVar4,param_4,local_55,local_48,&local_58,&local_57,&local_50)
      ;
      uVar16 = FAT::QueryLengthOfChain(param_3,uVar4,(ulong *)0x0);
      uVar13 = local_50;
      cVar12 = local_58;
      local_res8 = local_57;
LAB_180019b20:
      if (local_res8 == '\0') {
LAB_180019c5d:
        if (cVar12 == '\0') goto LAB_180019c65;
      }
      else {
        if (piVar6 != (int *)0x0) {
          *(undefined1 *)(*(longlong *)(param_1 + 0x20) + 0x260) = 1;
          goto LAB_180019c5d;
        }
        pMVar21 = param_2;
        uVar9 = FUN_180007b00(*(longlong *)(param_1 + 0x20),param_1,0,0,uVar13,(char)param_5,param_2
                             );
        uVar22 = (undefined4)((ulonglong)pMVar21 >> 0x20);
        if ((char)uVar9 == '\0') {
          _Var10 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatdirent.cxx");
          MESSAGE::DisplayMsg(param_2,0x43c,1,3,"%I64x%x",_Var10,CONCAT44(uVar22,0x4e6));
          return (ulonglong)extraout_var << 8;
        }
        lVar11 = *(longlong *)(param_1 + 0x10);
        if (*(longlong *)(lVar11 + 0x18) == 0) {
          if ((local_54 & 0x40) == 0) {
            *(ushort *)(lVar11 + 4) = *(ushort *)(lVar11 + 4) & 0xfffd;
          }
          else {
            *(byte *)(lVar11 + 1) = *(byte *)(lVar11 + 1) & 0xfd;
          }
        }
        *param_6 = 1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      }
      *param_6 = 1;
LAB_180019c65:
      lVar17 = (ulonglong)uVar16 * (ulonglong)local_48;
      if (piVar6 != (int *)0x0) {
        *piVar6 = *piVar6 + uVar16;
      }
      goto LAB_180019cca;
    }
    param_5._0_1_ = '\x01';
    if (*(longlong *)(lVar11 + 0x18) != 0) {
      uVar19 = (ulonglong)local_48;
      uVar8 = (longlong)(*(longlong *)(lVar11 + 0x18) + -1 + uVar19 & -(ulonglong)local_48) /
              (longlong)uVar19;
      uVar16 = (ulong)uVar8;
      if ((piVar6 == (int *)0x0) && (0x10000000 < (uVar8 & 0xffffffff) * uVar19)) {
        *(undefined8 *)(lVar11 + 0x18) = 0x10000000;
        uVar16 = (ulong)(0x10000000 / (ulonglong)local_48);
        lVar11 = *(longlong *)(param_1 + 0x10);
        if (*(longlong *)(lVar11 + 0x18) < *(longlong *)(lVar11 + 8)) {
          *(longlong *)(lVar11 + 8) = *(longlong *)(lVar11 + 0x18);
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
        *param_6 = 1;
      }
      uVar18 = 0;
      uVar13 = 0;
      if (uVar16 != 0) {
        do {
          uVar14 = uVar4;
          uVar4 = uVar14 - 2;
          if (*(uint *)(param_4 + 0x18) < uVar4) {
            uVar16 = uVar18 - 1;
            cVar12 = '\x01';
            uVar13 = local_4c;
            goto LAB_180019b19;
          }
          if ((uVar14 < 2) ||
             ((*(uint *)(*(longlong *)(param_4 + 0x10) +
                        (ulonglong)(uVar4 >> ((byte)*(undefined4 *)(param_4 + 0x1c) & 0x3f)) * 4) >>
               (*(uint *)(param_4 + 0x20) & uVar4 & 0x1f) & 1) != 0)) {
            local_res8 = '\x01';
            if (piVar6 == (int *)0x0) goto LAB_180019b15;
            if (1 < uVar14) goto LAB_180019ae1;
          }
          else {
LAB_180019ae1:
            puVar2 = (uint *)(*(longlong *)(param_4 + 0x10) +
                             (ulonglong)
                             (uVar14 - 2 >> ((byte)*(undefined4 *)(param_4 + 0x1c) & 0x3f)) * 4);
            *puVar2 = *puVar2 | 1 << ((byte)*(uint *)(param_4 + 0x20) & (byte)(uVar14 - 2) & 0x1f);
            *(undefined1 *)(param_4 + 0x74) = 1;
          }
          uVar18 = uVar18 + 1;
          uVar4 = uVar14 + 1;
          uVar13 = uVar14;
        } while (uVar18 < uVar16);
        uVar13 = local_4c;
LAB_180019b15:
        cVar12 = local_56;
LAB_180019b19:
        goto LAB_180019b20;
      }
      goto LAB_180019c65;
    }
    *(undefined4 *)(lVar11 + 0x14) = 0;
    lVar11 = *(longlong *)(param_1 + 0x10);
    if (bVar15 == 0) {
      *(ushort *)(lVar11 + 4) = *(ushort *)(lVar11 + 4) & 0xfffd;
    }
    else {
      *(byte *)(lVar11 + 1) = *(byte *)(lVar11 + 1) & 0xfd;
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
  }
  *param_6 = 1;
LAB_180019ce4:
  return CONCAT71((int7)((ulonglong)lVar11 >> 8),1);
}


