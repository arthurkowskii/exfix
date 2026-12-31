// FUN_18000f51c @ 18000f51c

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18000f51c(EXFAT_SA *param_1,undefined8 param_2,CLUSTER_CHAIN *param_3,
                       ulonglong param_4,char param_5,longlong param_6)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  uint uVar6;
  EXFATDIR *pEVar7;
  FAT *pFVar8;
  void *_Dst;
  undefined8 uVar9;
  wchar_t *pwVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uVar13;
  CLUSTER_CHAIN *pCVar14;
  LOG_IO_DP_DRIVE *pLVar15;
  uint *puVar16;
  EXFAT_SA *pEVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auStackY_258 [32];
  uint *puVar21;
  ulonglong in_stack_fffffffffffffde0;
  undefined8 *puVar22;
  uint **ppuVar23;
  undefined4 local_208;
  uint local_204;
  byte local_200;
  uint local_1f8 [2];
  uint *local_1f0;
  undefined8 local_1e8;
  ulong local_1e0;
  HMEM local_1d8 [40];
  HMEM local_1b0 [40];
  EXFATDIR local_188 [40];
  CLUSTER_CHAIN local_160 [84];
  undefined1 local_10c;
  EXFATDIR local_f8 [40];
  CLUSTER_CHAIN local_d0 [16];
  longlong *local_c0;
  int local_80;
  undefined1 local_7c;
  wchar_t local_68 [20];
  ulonglong local_40;
  
  local_40 = DAT_1800261c0 ^ (ulonglong)auStackY_258;
  pCVar14 = param_3;
  HMEM::HMEM(local_1b0);
  HMEM::HMEM(local_1d8);
  EXFATDIR::EXFATDIR(local_188);
  pEVar7 = local_f8;
  EXFATDIR::EXFATDIR(pEVar7);
  iVar3 = *(int *)(param_6 + 0x14);
  uVar13 = 0;
  local_1e8 = (uint *)((ulonglong)local_1e8._4_4_ << 0x20);
  local_1e0 = 0;
  local_1f8[0] = 0;
  if (iVar3 == 0) {
LAB_1800103c3:
    uVar13 = 1;
LAB_1800103c6:
    EXFATDIR::~EXFATDIR(local_f8);
    EXFATDIR::~EXFATDIR(local_188);
    HMEM::~HMEM(local_1d8);
    HMEM::~HMEM(local_1b0);
    uVar19 = CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),uVar13);
  }
  else {
    if (param_5 == '\0') {
      HMEM::Initialize(local_1b0);
      pLVar15 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
      puVar22 = (undefined8 *)(in_stack_fffffffffffffde0 & 0xffffffffffffff00);
      puVar21 = (uint *)0x0;
      pEVar7 = local_188;
      pEVar17 = param_1;
      bVar2 = EXFATDIR::Initialize
                        (pEVar7,local_1b0,pLVar15,param_1,*(FAT **)(param_1 + 0x80),
                         *(ulong *)(*(longlong *)(param_1 + 0x70) + 0x60),0,'\0');
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        puVar22 = &local_1e8;
        local_1e8 = (uint *)0x0;
        puVar21 = &local_204;
        local_204 = (uint)bVar2;
        local_208 = 0x3ef004c;
        local_1f0 = (uint *)CONCAT44(local_1f0._4_4_,0x3ef);
        FUN_1800012ac(pEVar7,&DAT_18002217b,pLVar15,pEVar17,&local_1f0,&local_208,puVar21,puVar22);
      }
      if (bVar2 != 0) {
        pEVar7 = local_188;
        bVar2 = FUN_1800071ec((longlong)pEVar7);
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          puVar22 = &local_1e8;
          local_1e8 = (uint *)0x0;
          puVar21 = &local_204;
          local_204 = (uint)bVar2;
          local_208 = 0x3ef004d;
          local_1f0 = (uint *)CONCAT44(local_1f0._4_4_,0x3ef);
          FUN_1800012ac(pEVar7,&DAT_18002217b,pLVar15,pEVar17,&local_1f0,&local_208,puVar21,puVar22)
          ;
        }
        if (bVar2 != 0) {
          uVar11 = 0;
          do {
            FUN_180011300(local_68,0x14,L"FOUND.%03d",(ulonglong)uVar11);
            pEVar17 = param_1 + 0x168;
            puVar16 = local_1f8;
            uVar19 = FUN_18001812c((longlong)local_188,(longlong)local_68,puVar16,(longlong)pEVar17)
            ;
            if ((char)uVar19 == '\0') goto LAB_18000fa31;
            uVar11 = uVar11 + 1;
          } while (uVar11 < 1000);
          if (uVar11 == 1000) {
            MESSAGE::DisplayMsg((MESSAGE *)param_3,0x13ae);
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_1f0 = (uint *)0x0;
              local_1f8[0] = 0;
              local_204 = 0x3fd004e;
              local_208 = 0x3fd;
              FUN_1800012ac(param_3,&DAT_18002217b,puVar16,pEVar17,&local_208,&local_204,local_1f8,
                            &local_1f0);
            }
          }
          else {
LAB_18000fa31:
            iVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
            bVar2 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
            iVar4 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
            uVar9 = 0;
            pFVar8 = *(FAT **)(param_1 + 0x80);
            uVar19 = (ulonglong)
                     ((((uint)((1 << (bVar2 & 0x1f)) * iVar3) >> 5) + *(int *)(param_6 + 0x14) * 3)
                     - 1) / (ulonglong)
                            ((uint)((1 << (*(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d) & 0x1f))
                                   * iVar4) >> 5);
            uVar5 = (ulong)uVar19;
            local_1f8[0] = uVar5;
            local_1e0 = FAT::AllocChain(pFVar8,(EXFATBITMAP *)(param_1 + 0xb8),uVar5,(ulong *)0x0);
            if (local_1e0 == 0) {
              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                 ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                local_1f0 = (uint *)0x0;
                local_1f8[0] = 0;
                local_204 = 0x3fa004f;
                local_208 = 0x3fa;
                FUN_1800012ac(pFVar8,&DAT_18002217b,uVar19,uVar9,&local_208,&local_204,local_1f8,
                              &local_1f0);
              }
              uVar19 = 0;
              if (*(int *)(param_6 + 0x14) != 0) {
                if (*(int *)(param_6 + 0x14) == 0) {
                  uVar9 = 0x4e52;
                  goto LAB_18000f6fa;
                }
                do {
                  lVar1 = *(longlong *)(param_6 + 0x20);
                  uVar11 = *(uint *)(lVar1 + uVar19 * 8);
                  if (*(int *)(lVar1 + 4 + uVar19 * 8) != 0) {
                    uVar20 = (ulonglong)*(uint *)(lVar1 + 4 + uVar19 * 8);
                    do {
                      if (1 < uVar11) {
                        puVar21 = (uint *)(*(longlong *)(param_1 + 200) +
                                          (ulonglong)
                                          (uVar11 - 2 >>
                                          ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f)) * 4);
                        *puVar21 = *puVar21 &
                                   ~(1 << ((byte)*(undefined4 *)(param_1 + 0xd8) &
                                           (byte)(uVar11 - 2) & 0x1f));
                        param_1[300] = (EXFAT_SA)0x1;
                      }
                      uVar11 = uVar11 + 1;
                      uVar20 = uVar20 - 1;
                    } while (uVar20 != 0);
                  }
                  uVar11 = (int)uVar19 + 1;
                  uVar19 = (ulonglong)uVar11;
                } while (uVar11 < *(uint *)(param_6 + 0x14));
              }
              pEVar17 = (EXFAT_SA *)0x3;
              puVar16 = (uint *)0x0;
              (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x13ad);
              MESSAGE::Display((MESSAGE *)param_3,"");
              if (*(int *)(param_1 + 0x128) == 0) {
                uVar5 = 1;
LAB_18000fc03:
                param_1[300] = (EXFAT_SA)0x0;
              }
              else {
                param_3 = (CLUSTER_CHAIN *)(param_1 + 0xe0);
                bVar2 = (**(code **)(*(longlong *)param_3 + 0x20))();
                uVar5 = (ulong)bVar2;
                if (bVar2 != 0) goto LAB_18000fc03;
              }
              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                 ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                local_204 = 0x31e0050;
LAB_18001037e:
                local_1f0 = (uint *)0x0;
                local_208 = 0x41e;
                local_1f8[0] = uVar5;
                FUN_1800012ac(param_3,&DAT_18002217b,puVar16,pEVar17,&local_208,&local_204,local_1f8
                              ,&local_1f0);
              }
LAB_1800103bf:
              if ((char)uVar5 != '\0') goto LAB_1800103c3;
            }
            else {
              *(ulong *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + uVar5;
              bVar2 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
              iVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
              pwVar10 = local_68;
              uVar9 = 0x16;
              uVar18 = 0;
              local_1f0 = (uint *)(ulonglong)(iVar3 * (1 << (bVar2 & 0x1f)) * local_1f8[0]);
              uVar19 = FUN_180017d18((longlong)local_188,pwVar10,0x16,'\0',local_1e0,local_1f0,
                                     puVar21,puVar22,(longlong)(param_1 + 0x168));
              if ((char)uVar19 == '\0') {
                pFVar8 = *(FAT **)(param_1 + 0x80);
                pEVar17 = param_1 + 0xb8;
                pEVar7 = local_188;
                uVar9 = FUN_180018000(pEVar7,pwVar10,pFVar8,(longlong)pEVar17);
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  puVar22 = &local_1e8;
                  local_1e8 = (uint *)0x0;
                  puVar21 = local_1f8;
                  local_1f8[0] = (uint)uVar9 & 0xff;
                  local_204 = 0x31c0051;
                  local_208 = 0x41c;
                  FUN_1800012ac(pEVar7,&DAT_18002217b,pFVar8,pEVar17,&local_208,&local_204,puVar21,
                                puVar22);
                }
                if ((char)uVar9 != '\0') {
                  uVar9 = 0x16;
                  pEVar7 = local_188;
                  uVar18 = 0;
                  uVar19 = FUN_180017d18((longlong)pEVar7,local_68,0x16,'\0',local_1e0,local_1f0,
                                         puVar21,puVar22,(longlong)(param_1 + 0x168));
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    puVar22 = &local_1e8;
                    local_1e8 = (uint *)0x0;
                    local_1f8[0] = (uint)uVar19 & 0xff;
                    local_204 = 0x3fb0052;
                    local_208 = 0x3fb;
                    FUN_1800012ac(pEVar7,&DAT_18002217b,uVar9,uVar18,&local_208,&local_204,local_1f8
                                  ,puVar22);
                  }
                  if ((char)uVar19 != '\0') goto LAB_18000fe02;
                }
              }
              else {
LAB_18000fe02:
                *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
                pCVar14 = local_160;
                bVar2 = CLUSTER_CHAIN::WriteAndSkipBadSectors(pCVar14);
                if (bVar2 != 0) {
                  local_10c = 0;
                }
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  puVar22 = &local_1e8;
                  local_1e8 = (uint *)0x0;
                  local_1f8[0] = (uint)bVar2;
                  local_204 = 0x3200053;
                  local_208 = 0x420;
                  FUN_1800012ac(pCVar14,&DAT_18002217b,uVar9,uVar18,&local_208,&local_204,local_1f8,
                                puVar22);
                }
                if (bVar2 != 0) {
                  HMEM::Initialize(local_1d8);
                  pLVar15 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
                  pEVar7 = local_f8;
                  ppuVar23 = (uint **)((ulonglong)puVar22 & 0xffffffffffffff00);
                  pEVar17 = param_1;
                  puVar21 = local_1f0;
                  bVar2 = EXFATDIR::Initialize
                                    (pEVar7,local_1d8,pLVar15,param_1,*(FAT **)(param_1 + 0x80),
                                     local_1e0,(__uint64)local_1f0,'\0');
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    ppuVar23 = (uint **)&local_1e8;
                    local_1e8 = (uint *)0x0;
                    puVar21 = local_1f8;
                    local_1f8[0] = (uint)bVar2;
                    local_204 = 0x3230054;
                    local_208 = 0x423;
                    FUN_1800012ac(pEVar7,&DAT_18002217b,pLVar15,pEVar17,&local_208,&local_204,
                                  puVar21,ppuVar23);
                  }
                  if (bVar2 == 0) {
                    uVar9 = 0x791e;
                    goto LAB_18000f6fa;
                  }
                  pEVar7 = local_f8;
                  bVar2 = FUN_1800071ec((longlong)pEVar7);
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    ppuVar23 = (uint **)&local_1e8;
                    local_1e8 = (uint *)0x0;
                    puVar21 = local_1f8;
                    local_1f8[0] = (uint)bVar2;
                    local_204 = 0x3230055;
                    local_208 = 0x423;
                    FUN_1800012ac(pEVar7,&DAT_18002217b,pLVar15,pEVar17,&local_208,&local_204,
                                  puVar21,ppuVar23);
                  }
                  if (bVar2 == 0) goto LAB_1800103c6;
                  if (((local_80 == 0) || (local_c0 == (longlong *)0x0)) || (*local_c0 == 0)) {
                    _Dst = (void *)0x0;
                  }
                  else {
                    _Dst = *(void **)(*local_c0 + 0x10);
                  }
                  puVar16 = local_1f0;
                  memset(_Dst,0,(size_t)local_1f0);
                  uVar11 = *(uint *)(param_6 + 0x14);
                  uVar12 = 0;
                  if (uVar11 != 0) {
                    do {
                      if (9999 < uVar12) break;
                      if (uVar12 < uVar11) {
                        local_1f8[0] = *(ulong *)(*(longlong *)(param_6 + 0x20) +
                                                 (ulonglong)uVar12 * 8);
                        local_1e8 = (uint *)CONCAT44(local_1e8._4_4_,
                                                     *(undefined4 *)
                                                      (*(longlong *)(param_6 + 0x20) + 4 +
                                                      (ulonglong)uVar12 * 8));
                        if (local_1f8[0] != 0) {
                          uVar19 = (ulonglong)uVar12;
                          FUN_180011300(local_68,0x14,L"FILE%04d.CHK",uVar19);
                          iVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
                          puVar16 = (uint *)0x20;
                          pEVar17 = (EXFAT_SA *)CONCAT71((int7)(uVar19 >> 8),1);
                          pEVar7 = local_f8;
                          uVar19 = FUN_180017d18((longlong)pEVar7,local_68,0x20,'\x01',local_1f8[0],
                                                 (ulonglong)
                                                 (uint)(iVar3 * (1 << (*(byte *)(*(longlong *)
                                                                                  (param_1 + 0x70) +
                                                                                0x6d) & 0x1f)) *
                                                       (int)local_1e8),puVar21,ppuVar23,
                                                 (longlong)(param_1 + 0x168));
                          uVar20 = uVar19 & 0xff;
                          local_200 = (byte)uVar19;
                          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                            ppuVar23 = &local_1f0;
                            local_1f8[0] = (uint)uVar20;
                            puVar21 = local_1f8;
                            local_1f0 = (uint *)0x0;
                            local_204 = 0x3240056;
                            local_208 = 0x424;
                            FUN_1800012ac(pEVar7,&DAT_18002217b,puVar16,pEVar17,&local_208,
                                          &local_204,puVar21,ppuVar23);
                            uVar20 = (ulonglong)local_200;
                          }
                          if ((char)uVar20 == '\0') goto LAB_1800103c6;
                          *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + (int)local_1e8;
                          *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + 1;
                        }
                      }
                      uVar11 = *(uint *)(param_6 + 0x14);
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < uVar11);
                    if (uVar12 == 10000) {
                      MESSAGE::DisplayMsg((MESSAGE *)param_3,0x13ae);
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1f0 = (uint *)0x0;
                        local_1f8[0] = 0;
                        local_204 = 0x3fd0057;
                        local_208 = 0x3fd;
                        FUN_1800012ac(param_3,&DAT_18002217b,puVar16,pEVar17,&local_208,&local_204,
                                      local_1f8,&local_1f0);
                      }
                      uVar11 = *(uint *)(param_6 + 0x14);
                      uVar12 = 10000;
                      if (10000 < uVar11) {
                        do {
                          if (uVar12 < uVar11) {
                            iVar3 = *(int *)(*(longlong *)(param_6 + 0x20) + (ulonglong)uVar12 * 8);
                            uVar6 = *(uint *)(*(longlong *)(param_6 + 0x20) + 4 +
                                             (ulonglong)uVar12 * 8);
                            if ((iVar3 != 0) && (pEVar17 = (EXFAT_SA *)0x0, uVar6 != 0)) {
                              do {
                                uVar11 = iVar3 + (int)pEVar17;
                                if (1 < uVar11) {
                                  uVar11 = uVar11 - 2;
                                  puVar16 = (uint *)(ulonglong)
                                                    (uVar11 >>
                                                    ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f));
                                  puVar21 = (uint *)(*(longlong *)(param_1 + 200) +
                                                    (longlong)puVar16 * 4);
                                  *puVar21 = *puVar21 &
                                             ~(1 << ((byte)*(undefined4 *)(param_1 + 0xd8) &
                                                     (byte)uVar11 & 0x1f));
                                  param_1[300] = (EXFAT_SA)0x1;
                                }
                                uVar11 = (int)pEVar17 + 1;
                                pEVar17 = (EXFAT_SA *)(ulonglong)uVar11;
                              } while (uVar11 < uVar6);
                              uVar11 = *(uint *)(param_6 + 0x14);
                            }
                          }
                          uVar12 = uVar12 + 1;
                        } while (uVar12 < uVar11);
                      }
                    }
                  }
                  param_3 = local_d0;
                  bVar2 = CLUSTER_CHAIN::WriteAndSkipBadSectors(param_3);
                  if (bVar2 != 0) {
                    local_7c = 0;
                  }
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_1f0 = (uint *)0x0;
                    local_1f8[0] = (uint)bVar2;
                    local_204 = 0x3230058;
                    local_208 = 0x423;
                    FUN_1800012ac(param_3,&DAT_18002217b,puVar16,pEVar17,&local_208,&local_204,
                                  local_1f8,&local_1f0);
                  }
                  if (bVar2 == 0) goto LAB_1800103c6;
                  if (*(int *)(param_1 + 0x128) == 0) {
                    uVar5 = 1;
LAB_180010343:
                    param_1[300] = (EXFAT_SA)0x0;
                  }
                  else {
                    param_3 = (CLUSTER_CHAIN *)(param_1 + 0xe0);
                    bVar2 = (**(code **)(*(longlong *)param_3 + 0x20))();
                    uVar5 = (ulong)bVar2;
                    if (bVar2 != 0) goto LAB_180010343;
                  }
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_204 = 0x31e0059;
                    goto LAB_18001037e;
                  }
                  goto LAB_1800103bf;
                }
              }
            }
          }
        }
        goto LAB_1800103c6;
      }
      uVar9 = 0x6d80;
    }
    else {
      uVar11 = 0;
      if (iVar3 != 0) {
        if (iVar3 == 0) {
          local_200 = 0;
          goto LAB_18000f5ea;
        }
        do {
          pEVar7 = (EXFATDIR *)(ulonglong)uVar11;
          local_1e8 = (uint *)CONCAT44(local_1e8._4_4_,
                                       *(undefined4 *)
                                        (*(longlong *)(param_6 + 0x20) + (longlong)pEVar7 * 8));
          local_1e0 = *(ulong *)(*(longlong *)(param_6 + 0x20) + 4 + (longlong)pEVar7 * 8);
          local_200 = 1;
LAB_18000f5ea:
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_1f0 = (uint *)CONCAT44(local_1f0._4_4_,(uint)local_200);
            local_1f8[0] = 0;
            local_1f8[1] = 0;
            local_208 = 0x3f7004a;
            local_204 = 0x3f7;
            FUN_1800012ac(pEVar7,&DAT_18002217b,pCVar14,param_4,&local_204,&local_208,&local_1f0,
                          local_1f8);
          }
          if (local_200 == 0) goto LAB_18000f6f5;
          pEVar7 = (EXFATDIR *)(ulonglong)local_1e0;
          if (local_1e0 != 0) {
            param_4 = (ulonglong)local_1e8 & 0xffffffff;
            uVar19 = (ulonglong)local_1e0;
            do {
              uVar12 = (uint)param_4;
              if (1 < uVar12) {
                pCVar14 = (CLUSTER_CHAIN *)
                          (ulonglong)(uVar12 - 2 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f));
                uVar6 = *(uint *)(param_1 + 0xd8) & uVar12 - 2;
                pEVar7 = (EXFATDIR *)(ulonglong)uVar6;
                puVar21 = (uint *)(*(longlong *)(param_1 + 200) + (longlong)pCVar14 * 4);
                *puVar21 = *puVar21 & ~(1 << ((byte)uVar6 & 0x1f));
                param_1[300] = (EXFAT_SA)0x1;
              }
              param_4 = (ulonglong)(uVar12 + 1);
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(param_6 + 0x14));
      }
      if (*(int *)(param_1 + 0x128) == 0) {
        uVar11 = 1;
LAB_18000f761:
        param_1[300] = (EXFAT_SA)0x0;
      }
      else {
        pEVar7 = (EXFATDIR *)(param_1 + 0xe0);
        bVar2 = (**(code **)(*(longlong *)pEVar7 + 0x20))();
        uVar11 = (uint)bVar2;
        if (bVar2 != 0) goto LAB_18000f761;
      }
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_1f8[0] = 0;
        local_1f8[1] = 0;
        local_208 = 0x31e004b;
        local_1f0 = (uint *)CONCAT44(local_1f0._4_4_,0x41e);
        local_204 = uVar11;
        FUN_1800012ac(pEVar7,&DAT_18002217b,pCVar14,param_4,&local_1f0,&local_208,&local_204,
                      local_1f8);
      }
      if ((char)uVar11 != '\0') goto LAB_1800103c3;
LAB_18000f6f5:
      uVar9 = 0x791c;
    }
LAB_18000f6fa:
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar9,0,3);
    MESSAGE::Display((MESSAGE *)param_3,"");
    EXFATDIR::~EXFATDIR(local_f8);
    EXFATDIR::~EXFATDIR(local_188);
    HMEM::~HMEM(local_1d8);
    HMEM::~HMEM(local_1b0);
    uVar19 = extraout_RAX & 0xffffffffffffff00;
  }
  return uVar19;
}


