// FUN_1800144fc @ 1800144fc

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1800144fc(EXFAT_SA *param_1,int param_2,MESSAGE *param_3,undefined1 param_4,EXFATBITMAP *param_5
             ,EXFAT_SA *param_6,undefined1 *param_7)

{
  uint *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  longlong lVar7;
  EXFAT_SA *pEVar8;
  FAT *pFVar9;
  EXFATDIR *pEVar10;
  EXFAT_SA *pEVar11;
  longlong *plVar12;
  CLUSTER_CHAIN *this;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 uVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  LOG_IO_DP_DRIVE *pLVar22;
  ulonglong uVar23;
  EXFAT_SA *pEVar24;
  EXFATBITMAP *pEVar25;
  ulonglong uVar26;
  bool bVar27;
  undefined4 local_res8 [2];
  uint local_res20 [2];
  ulonglong local_108 [2];
  longlong local_f8;
  HMEM local_f0 [40];
  EXFATDIR local_c8 [40];
  CLUSTER_CHAIN local_a0 [16];
  longlong *local_90;
  uint local_50;
  undefined1 local_4c;
  
  local_res20[0] = CONCAT31(local_res20[0]._1_3_,param_4);
  HMEM::HMEM(local_f0);
  EXFATDIR::EXFATDIR(local_c8);
  puVar2 = param_7;
  pEVar11 = param_1 + 0x70;
  uVar18 = 0;
  *param_7 = 0;
  puVar16 = param_7;
  if (*(ulong *)(param_1 + 0x158) == 0) {
LAB_180014ba1:
    *puVar2 = 1;
    if (param_2 != 0) {
      iVar19 = *(int *)(*(longlong *)pEVar11 + 0x5c);
      param_7 = puVar16;
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      uVar13 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      uVar14 = 0;
      uVar17 = 1 << (*(byte *)(*(longlong *)pEVar11 + 0x6d) & 0x1f);
      pFVar9 = *(FAT **)(param_1 + 0x80);
      uVar23 = (ulonglong)(((((iVar19 + 7U >> 3) - 1) + iVar5) / uVar13 - 1) + uVar17) /
               (ulonglong)uVar17;
      uVar6 = FAT::AllocChain(pFVar9,param_5,(ulong)uVar23,(ulong *)0x0);
      *(ulong *)(param_1 + 0x158) = uVar6;
      if (uVar6 == 0) {
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_108[0] = 0;
          local_res20[0] = 1;
          param_7._0_4_ = 0x3eb0034;
          local_res8[0] = 0x3eb;
          FUN_1800012ac(pFVar9,&DAT_18002217b,uVar23,uVar14,local_res8,&param_7,local_res20,
                        local_108);
        }
        goto LAB_180014b68;
      }
      HMEM::Initialize(local_f0);
      pLVar22 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
      pEVar10 = local_c8;
      pEVar8 = param_1;
      bVar3 = EXFATDIR::Initialize
                        (pEVar10,local_f0,pLVar22,param_1,*(FAT **)(param_1 + 0x80),
                         *(ulong *)(*(longlong *)pEVar11 + 0x60),0,'\0');
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        local_res20[0] = (uint)bVar3;
        param_7._0_4_ = 0x3ef0035;
        local_res8[0] = 0x3ef;
        FUN_1800012ac(pEVar10,&DAT_18002217b,pLVar22,pEVar8,local_res8,&param_7,local_res20,
                      local_108);
      }
      if (bVar3 == 0) {
        uVar14 = 0x6d80;
        goto LAB_180014634;
      }
      pEVar10 = local_c8;
      bVar3 = FUN_1800071ec((longlong)pEVar10);
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        local_res20[0] = (uint)bVar3;
        param_7._0_4_ = 0x3ef0036;
        local_res8[0] = 0x3ef;
        FUN_1800012ac(pEVar10,&DAT_18002217b,pLVar22,pEVar8,local_res8,&param_7,local_res20,
                      local_108);
      }
      if (bVar3 == 0) goto LAB_180014b68;
      pEVar11 = param_1 + 0x15c;
      if (*(uint *)pEVar11 == 0) {
        uVar15 = 1;
        uVar14 = FUN_180018248((longlong)local_c8,1,(uint *)pEVar11);
        if ((char)uVar14 == '\0') {
          pFVar9 = *(FAT **)(param_1 + 0x80);
          pEVar10 = local_c8;
          pEVar25 = param_5;
          uVar14 = FUN_180018000(pEVar10,uVar15,pFVar9,(longlong)param_5);
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_108[0] = 0;
            param_7._0_4_ = 0x31c0037;
            local_res8[0] = 0x41c;
            local_res20[0] = (uint)uVar14 & 0xff;
            FUN_1800012ac(pEVar10,&DAT_18002217b,pFVar9,pEVar25,local_res8,&param_7,local_res20,
                          local_108);
          }
          if ((char)uVar14 == '\0') goto LAB_180014b68;
          pEVar10 = local_c8;
          uVar14 = FUN_180018248((longlong)pEVar10,1,(uint *)pEVar11);
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_108[0] = 0;
            param_7._0_4_ = 0x31d0038;
            local_res8[0] = 0x41d;
            local_res20[0] = (uint)uVar14 & 0xff;
            FUN_1800012ac(pEVar10,&DAT_18002217b,pEVar11,pEVar25,local_res8,&param_7,local_res20,
                          local_108);
          }
          if ((char)uVar14 == '\0') goto LAB_180014b68;
        }
      }
      if (*(uint *)(param_1 + 0x15c) < local_50) {
        if ((local_90 == (longlong *)0x0) || (*local_90 == 0)) {
          lVar7 = 0;
        }
        else {
          lVar7 = *(longlong *)(*local_90 + 0x10);
        }
        puVar16 = (undefined1 *)((ulonglong)(*(uint *)(param_1 + 0x15c) << 5) + lVar7);
      }
      else {
        puVar16 = (undefined1 *)0x0;
      }
      *puVar16 = 0x81;
      puVar16[1] = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6a) & 1;
      pEVar11 = param_1 + 0xb8;
      *(undefined8 *)(puVar16 + 2) = 0;
      *(undefined8 *)(puVar16 + 10) = 0;
      *(undefined2 *)(puVar16 + 0x12) = 0;
      *(undefined4 *)(puVar16 + 0x14) = *(undefined4 *)(param_1 + 0x158);
      *(ulonglong *)(puVar16 + 0x18) =
           (ulonglong)(*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c) + 7U >> 3);
      pLVar22 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
      pEVar24 = param_1;
      bVar3 = FUN_18001ac94((longlong)pEVar11,(MEM *)(param_1 + 0x130),pLVar22,param_1,
                            *(FAT **)(param_1 + 0x80),*(ulong *)(param_1 + 0x158),
                            *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c),
                            *(ulong *)(param_1 + 0x160),(uchar)param_1[0x164]);
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        local_res20[0] = (uint)bVar3;
        param_7._0_4_ = 0x3f70039;
        local_res8[0] = 0x3f7;
        FUN_1800012ac(pEVar11,&DAT_18002217b,pLVar22,pEVar24,local_res8,&param_7,local_res20,
                      local_108);
      }
      if (bVar3 == 0) goto LAB_18001462f;
      pEVar11 = *(EXFAT_SA **)(param_1 + 200);
      uVar23 = (ulonglong)(*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c) + 7U >> 3);
      memcpy(pEVar11,*(void **)(param_5 + 0x10),uVar23);
      if (*(int *)(param_1 + 0x128) == 0) {
        uVar13 = 1;
LAB_1800150dc:
        param_1[300] = (EXFAT_SA)0x0;
        puVar16 = param_7;
      }
      else {
        pEVar11 = param_1 + 0xe0;
        bVar3 = (**(code **)(*(longlong *)pEVar11 + 0x20))();
        uVar13 = (uint)bVar3;
        puVar16 = param_7;
        if (bVar3 != 0) goto LAB_1800150dc;
      }
      param_7._4_4_ = (undefined4)((ulonglong)puVar16 >> 0x20);
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        param_7._0_4_ = 0x31e003a;
        local_res8[0] = 0x41e;
        local_res20[0] = uVar13;
        FUN_1800012ac(pEVar11,&DAT_18002217b,uVar23,pEVar24,local_res8,&param_7,local_res20,
                      local_108);
        puVar16 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
      }
      param_7 = puVar16;
      if ((char)uVar13 == '\0') goto LAB_180014b68;
      plVar12 = *(longlong **)(param_1 + 0x80);
      bVar3 = (**(code **)(*plVar12 + 0x28))();
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        local_res20[0] = (uint)bVar3;
        param_7._0_4_ = 0x31f003b;
        local_res8[0] = 0x41f;
        FUN_1800012ac(plVar12,&DAT_18002217b,uVar23,pEVar24,local_res8,&param_7,local_res20,
                      local_108);
      }
      if (bVar3 == 0) goto LAB_180014b68;
      this = local_a0;
      bVar3 = CLUSTER_CHAIN::WriteAndSkipBadSectors(this);
      uVar13 = (uint)bVar3;
      if (bVar3 != 0) {
        local_4c = 0;
      }
      puVar16 = param_7;
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        param_7._0_4_ = 0x320003c;
        local_res8[0] = 0x420;
        local_res20[0] = uVar13;
        goto LAB_180014b2f;
      }
      goto LAB_180014b61;
    }
  }
  else {
    pEVar8 = param_1 + 0xb8;
    pLVar22 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
    pEVar24 = param_1;
    bVar3 = FUN_18001ac94((longlong)pEVar8,(MEM *)(param_1 + 0x130),pLVar22,param_1,
                          *(FAT **)(param_1 + 0x80),*(ulong *)(param_1 + 0x158),
                          *(uint *)(*(longlong *)pEVar11 + 0x5c),*(ulong *)(param_1 + 0x160),
                          (uchar)param_1[0x164]);
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_108[1] = 0;
      local_res20[0] = (uint)bVar3;
      local_res8[0] = 0x3f70032;
      local_f8 = CONCAT44(local_f8._4_4_,0x3f7);
      FUN_1800012ac(pEVar8,&DAT_18002217b,pLVar22,pEVar24,&local_f8,local_res8,local_res20,
                    local_108 + 1);
    }
    if (bVar3 == 0) {
LAB_18001462f:
      uVar14 = 0x791c;
LAB_180014634:
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar14,0,3);
      MESSAGE::Display(param_3,"");
      EXFATDIR::~EXFATDIR(local_c8);
      HMEM::~HMEM(local_f0);
      return extraout_RAX & 0xffffffffffffff00;
    }
    if (*(int *)(param_1 + 0x128) == 0) {
      uVar13 = 1;
LAB_1800146a9:
      param_1[300] = (EXFAT_SA)0x0;
    }
    else {
      bVar3 = (**(code **)(*(longlong *)(param_1 + 0xe0) + 0x18))();
      uVar13 = (uint)bVar3;
      if (bVar3 != 0) goto LAB_1800146a9;
    }
    puVar16 = param_7;
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_108[1] = 0;
      local_res8[0] = 0x3f70033;
      local_f8 = CONCAT44(local_f8._4_4_,0x3f7);
      local_res20[0] = uVar13;
      FUN_1800012ac(0x400000000000,&DAT_18002217b,pLVar22,pEVar24,&local_f8,local_res8,local_res20,
                    local_108 + 1);
      puVar16 = param_7;
    }
    if ((char)uVar13 == '\0') goto LAB_180014ba1;
    uVar21 = 0;
    this = *(CLUSTER_CHAIN **)(param_1 + 0x70);
    local_f8 = *(longlong *)(param_1 + 200);
    uVar23 = *(ulonglong *)(param_5 + 0x10);
    local_108[0] = uVar23;
    puVar2 = puVar16;
    if (*(int *)(this + 0x5c) != 0) {
      uVar17 = 2;
      uVar26 = DAT_180026018;
      uVar13 = DAT_180026000;
      do {
        param_7._4_4_ = (undefined4)((ulonglong)puVar2 >> 0x20);
        iVar19 = (int)uVar21;
        uVar23 = local_108[0];
        if ((((uVar21 & 0x1f) == 0) && (0x20 < (uint)(*(int *)(this + 0x5c) - iVar19))) &&
           (*(int *)(local_f8 + (uVar21 >> 5) * 4) == *(int *)(local_108[0] + (uVar21 >> 5) * 4))) {
          uVar20 = iVar19 + 0x20;
          uVar17 = uVar17 + 0x20;
        }
        else {
          if (1 < uVar17) {
            bVar27 = (*(uint *)(*(longlong *)(param_1 + 200) +
                               (ulonglong)
                               (uVar17 - 2 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f)) * 4)
                      >> (uVar17 - 2 & *(uint *)(param_1 + 0xd8) & 0x1f) & 1) != 0;
            pEVar24 = (EXFAT_SA *)CONCAT71((int7)((ulonglong)pEVar24 >> 8),bVar27);
            uVar4 = uVar17 - 2 & *(uint *)(param_5 + 0x20);
            uVar23 = (ulonglong)(uVar4 & 0xff);
            uVar20 = *(uint *)(*(longlong *)(param_5 + 0x10) +
                              (ulonglong)
                              (uVar17 - 2 >> ((byte)*(undefined4 *)(param_5 + 0x1c) & 0x3f)) * 4);
            if (bVar27 != ((uVar20 >> (uVar4 & 0x1f) & 1) != 0)) {
              if (uVar17 < 2) {
LAB_180014909:
                if (((5 < uVar13) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((uVar26 & 0x400000000000) == uVar26)) {
                  local_108[1] = 0;
                  local_res20[0] = 1;
                  param_7._0_4_ = 0x322003f;
                  local_res8[0] = 0x422;
                  FUN_1800012ac((ulonglong)uVar20,&DAT_18002217b,0x400000000000,pEVar24,local_res8,
                                &param_7,local_res20,local_108 + 1);
                  puVar2 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
                  uVar26 = DAT_180026018;
                  uVar13 = DAT_180026000;
                }
                param_7._4_4_ = (undefined4)((ulonglong)puVar2 >> 0x20);
                uVar23 = 0x400000000000;
                lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30);
                if (*(int *)(lVar7 + (ulonglong)uVar17 * 4) ==
                    *(int *)(*(longlong *)(param_1 + 0x80) + 0x40)) {
                  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
                }
                else {
                  if (((5 < uVar13) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((uVar26 & 0x400000000000) == uVar26)) {
                    local_108[1] = 0;
                    local_res20[0] = 1;
                    param_7._0_4_ = 0x3fa0040;
                    local_res8[0] = 0x3fa;
                    FUN_1800012ac(lVar7,&DAT_18002217b,0x400000000000,pEVar24,local_res8,&param_7,
                                  local_res20,local_108 + 1);
                    puVar2 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
                  }
                  *puVar16 = 1;
                  if (param_2 == 1) {
                    uVar13 = 0;
                    pEVar24 = param_6;
                    if (*(int *)(param_6 + 0x14) != 0) {
                      uVar23 = *(ulonglong *)(param_6 + 0x20);
                      do {
                        uVar20 = *(uint *)(uVar23 + (ulonglong)uVar13 * 8);
                        if ((uVar20 <= uVar17) &&
                           (uVar17 < uVar20 + *(int *)(uVar23 + 4 + (ulonglong)uVar13 * 8)))
                        goto LAB_180014a6a;
                        uVar13 = uVar13 + 2;
                      } while (uVar13 < *(uint *)(param_6 + 0x14));
                    }
                    param_7 = puVar2;
                    uVar14 = FUN_180009a90((longlong)param_6,uVar17);
                    puVar2 = param_7;
                    if ((char)uVar14 == '\0') {
                      uVar14 = 0xbd3;
                      goto LAB_180014634;
                    }
                  }
                }
              }
              else {
                uVar4 = uVar17 - 2;
                uVar23 = (ulonglong)uVar4;
                pEVar24 = (EXFAT_SA *)
                          (ulonglong)(uVar4 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f));
                uVar20 = *(uint *)(param_1 + 0xd8) & uVar4 & 0xff;
                if ((*(uint *)(*(longlong *)(param_1 + 200) + (longlong)pEVar24 * 4) >>
                     (*(uint *)(param_1 + 0xd8) & uVar4 & 0x1f) & 1) != 0) goto LAB_180014909;
                if (((5 < uVar13) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((uVar26 & 0x400000000000) == uVar26)) {
                  local_108[1] = 0;
                  local_res20[0] = 1;
                  param_7._0_4_ = 0x322003d;
                  local_res8[0] = 0x422;
                  FUN_1800012ac(0x400000000000,&DAT_18002217b,uVar23,pEVar24,local_res8,&param_7,
                                local_res20,local_108 + 1);
                  puVar2 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
                }
                *puVar16 = 1;
                if (param_2 == 1) {
                  uVar23 = (ulonglong)(uVar17 - 2 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f))
                  ;
                  puVar1 = (uint *)(*(longlong *)(param_1 + 200) + uVar23 * 4);
                  *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 0xd8) &
                                            (byte)(uVar17 - 2) & 0x1f);
                  param_1[300] = (EXFAT_SA)0x1;
                }
              }
LAB_180014a6a:
              uVar26 = DAT_180026018;
              uVar13 = DAT_180026000;
            }
          }
          uVar20 = iVar19 + 1;
          uVar17 = uVar17 + 1;
        }
        uVar21 = (ulonglong)uVar20;
        this = *(CLUSTER_CHAIN **)(param_1 + 0x70);
      } while (uVar20 < *(uint *)(this + 0x5c));
    }
    puVar16 = puVar2;
    if ((param_2 != 1) || (param_1[300] == (EXFAT_SA)0x0)) goto LAB_180014b65;
    param_7 = puVar16;
    if (*(int *)(param_1 + 0x128) == 0) {
      uVar13 = 1;
LAB_180014adb:
      param_1[300] = (EXFAT_SA)0x0;
      puVar16 = param_7;
    }
    else {
      this = (CLUSTER_CHAIN *)(param_1 + 0xe0);
      bVar3 = (**(code **)(*(longlong *)this + 0x20))();
      uVar13 = (uint)bVar3;
      puVar16 = param_7;
      if (bVar3 != 0) goto LAB_180014adb;
    }
    param_7._4_4_ = (undefined4)((ulonglong)puVar16 >> 0x20);
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      param_7._0_4_ = 0x31e003e;
      local_res8[0] = 0x41e;
      local_res20[0] = uVar13;
LAB_180014b2f:
      uVar13 = local_res20[0];
      local_108[0] = 0;
      FUN_1800012ac(this,&DAT_18002217b,uVar23,pEVar24,local_res8,&param_7,local_res20,local_108);
      puVar16 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
    }
LAB_180014b61:
    param_7 = puVar16;
    if ((char)uVar13 == '\0') goto LAB_180014b68;
  }
LAB_180014b65:
  uVar18 = 1;
  param_7 = puVar16;
LAB_180014b68:
  EXFATDIR::~EXFATDIR(local_c8);
  HMEM::~HMEM(local_f0);
  return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),uVar18);
}


