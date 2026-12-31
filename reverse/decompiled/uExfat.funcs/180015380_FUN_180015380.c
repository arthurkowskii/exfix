// FUN_180015380 @ 180015380

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_180015380(EXFAT_SA *param_1,int param_2,MESSAGE *param_3,undefined8 param_4,
                  EXFATBITMAP *param_5,undefined8 param_6,char *param_7)

{
  char cVar1;
  uchar uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  EXFAT_SA *pEVar9;
  ulonglong *puVar10;
  EXFATDIR *pEVar11;
  undefined ***pppuVar12;
  undefined8 uVar13;
  longlong lVar14;
  uint uVar15;
  char *pcVar16;
  WSTRING *pWVar17;
  LOG_IO_DP_DRIVE *pLVar18;
  MESSAGE *pMVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  EXFAT_SA *pEVar22;
  uint uVar23;
  uint uVar24;
  char cVar25;
  undefined1 auStackY_548 [32];
  undefined8 in_stack_fffffffffffffaf8;
  undefined8 in_stack_fffffffffffffb10;
  char local_4c8;
  char local_4c7;
  uint local_4c4;
  uchar local_4c0;
  byte local_4bf;
  char local_4be;
  undefined4 local_4bc;
  int local_4b8;
  uint local_4b4;
  uint local_4b0 [2];
  WSTRING *local_4a8;
  ulong local_4a0 [2];
  char *local_498;
  int local_490;
  undefined8 local_488;
  ulonglong local_480 [3];
  undefined **local_468 [2];
  char *local_458;
  EXFATDIR *local_450;
  EXFAT_SA *local_448;
  uint local_440;
  undefined **local_438;
  undefined8 local_430;
  undefined8 local_428;
  undefined8 local_420;
  EXFATBITMAP *local_418;
  undefined **local_410 [2];
  EXFAT_SA *local_400;
  EXFATDIR *local_3f8;
  EXFAT_SA *local_3f0;
  uint local_3e8;
  EXFATDIR local_3d8 [40];
  CLUSTER_CHAIN local_3b0 [16];
  longlong *local_3a0;
  uint local_360;
  char local_35c;
  DSTRING local_348 [24];
  ulong local_330;
  HMEM local_318 [40];
  DSTRING local_2f0 [48];
  DSTRING local_2c0 [48];
  DSTRING local_290 [56];
  ushort local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_548;
  local_418 = param_5;
  local_498 = param_7;
  local_480[1] = 0;
  cVar25 = '\x01';
  local_490 = param_2;
  DSTRING::DSTRING(local_2f0);
  DSTRING::DSTRING(local_290);
  local_4a8 = (WSTRING *)0x0;
  DSTRING::DSTRING(local_2c0);
  DSTRING::DSTRING(local_348);
  local_4a0[0] = 0;
  local_4c7 = '\x01';
  EXFATDIR::EXFATDIR(local_3d8);
  HMEM::HMEM(local_318);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_468);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_410);
  OBJECT::OBJECT((OBJECT *)&local_438);
  local_428 = 0;
  local_438 = &PTR_FUN_18001f258;
  local_430 = DAT_180027048;
  local_420 = 0;
  local_4c8 = '\0';
  local_4bf = 0;
  local_480[2] = 0;
  local_4c0 = '\0';
  local_4be = '\0';
  cVar1 = FUN_180009e20(0);
  if (cVar1 == '\0') {
LAB_180016583:
    FUN_18001c780((OBJECT *)&local_438);
    local_400 = (EXFAT_SA *)0x0;
    local_410[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_410);
    local_468[0] = &PTR_FUN_18001f1b8;
    local_458 = (char *)0x0;
    OBJECT::~OBJECT((OBJECT *)local_468);
    HMEM::~HMEM(local_318);
    EXFATDIR::~EXFATDIR(local_3d8);
    DSTRING::~DSTRING(local_348);
    DSTRING::~DSTRING(local_2c0);
    DSTRING::~DSTRING(local_290);
    DSTRING::~DSTRING(local_2f0);
    return '\0';
  }
  *param_7 = '\0';
  bVar3 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar23 = iVar5 * (1 << (bVar3 & 0x1f));
  uVar8 = (ulonglong)uVar23;
  uVar2 = WSTRING::Initialize((WSTRING *)local_2f0,"\\",0xffffffff);
  uVar13 = 0;
  if (uVar2 == '\0') {
LAB_1800154ff:
    uVar13 = 0xbd3;
  }
  else {
    uVar20 = 0xffffffff;
    uVar2 = WSTRING::Initialize((WSTRING *)local_290,(WSTRING *)local_2f0,0,0xffffffff);
    if (uVar2 == '\0') goto LAB_1800154ff;
    uVar24 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x60);
    if ((uVar24 < 2) || (bVar3 = 1, *(uint *)(*(longlong *)(param_1 + 0x80) + 0x38) <= uVar24)) {
      bVar3 = 0;
    }
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_4b4 = (uint)bVar3;
      local_4b0[0] = 0;
      local_4b0[1] = 0;
      local_4b8 = 0x307001c;
      local_4c4 = 7;
      FUN_1800012ac((ulonglong)uVar24,&DAT_18002217b,uVar13,uVar20,&local_4c4,&local_4b8,&local_4b4,
                    local_4b0);
    }
    if (bVar3 == 0) {
      uVar13 = 0x6d80;
    }
    else {
      lVar14 = *(longlong *)(param_1 + 0x80);
      uVar13 = CONCAT71((int7)((ulonglong)uVar20 >> 8),1);
      FUN_18001be14(lVar14,*(uint *)(*(longlong *)(param_1 + 0x70) + 0x60),(longlong)param_5,'\x01',
                    uVar23,&local_4c8,&local_4bf,local_4b0);
      bVar3 = local_4bf;
      cVar1 = local_4c8;
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_4b0[0] = 0;
        local_4b0[1] = 0;
        if ((local_4bf != 0) || (local_4c4 = 0, local_4c8 != '\0')) {
          local_4c4 = 1;
        }
        local_4b4 = 0x307001d;
        local_4b8 = 7;
        FUN_1800012ac(lVar14,&DAT_18002217b,param_5,uVar13,&local_4b8,&local_4b4,&local_4c4,
                      local_4b0);
      }
      pcVar16 = local_498;
      if ((cVar1 != '\0') || (bVar3 != 0)) {
        *local_498 = '\x01';
      }
      uVar6 = FAT::QueryLengthOfChain
                        (*(FAT **)(param_1 + 0x80),*(ulong *)(*(longlong *)(param_1 + 0x70) + 0x60),
                         (ulong *)0x0);
      pWVar17 = (WSTRING *)local_290;
      puVar10 = local_480 + 1;
      uVar21 = (ulonglong)(uVar6 * uVar23);
      uVar7 = FUN_18000cb9c(puVar10,*(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x60),pWVar17,
                            uVar21,0);
      if ((char)uVar7 != '\0') {
        uVar13 = FUN_18000bd74((longlong *)(local_480 + 1),local_4a0,&local_4a8,local_480 + 2,
                               &local_4c0);
        if ((char)uVar13 != '\0') {
          local_480[0] = uVar8;
          do {
            FUN_180009e20(DAT_180026984);
            uVar7 = local_480[2];
            *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
            *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + (int)(local_480[2] / uVar8);
            HMEM::Initialize(local_318);
            pLVar18 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
            pEVar11 = local_3d8;
            pEVar22 = param_1;
            uVar2 = EXFATDIR::Initialize
                              (pEVar11,local_318,pLVar18,param_1,*(FAT **)(param_1 + 0x80),
                               local_4a0[0],uVar7,local_4c0);
            if (uVar2 == '\0') {
              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                 ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                local_480[0] = 0;
                local_4b0[0] = 1;
                local_4bc = 0x318001f;
                local_4c4 = 0x418;
                FUN_1800012ac(pEVar11,&DAT_18002217b,pLVar18,pEVar22,&local_4c4,&local_4bc,local_4b0
                              ,local_480);
              }
              uVar13 = 0x791a;
LAB_18001623c:
              (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar13,0,3);
              MESSAGE::Display(param_3,"");
              goto LAB_18001552f;
            }
            uVar2 = FUN_1800071ec((longlong)local_3d8);
            iVar5 = local_490;
            if (uVar2 == '\0') {
              *pcVar16 = '\x01';
            }
            else {
              if (local_4c7 != '\0') {
                pEVar22 = (EXFAT_SA *)local_3d8;
                pMVar19 = param_3;
                bVar3 = FUN_18000bed0(param_1,local_490,param_3,(longlong)pEVar22,'\0',pcVar16);
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_4b0[0] = 0;
                  local_4b0[1] = 0;
                  local_4c4 = (uint)bVar3;
                  local_4b4 = 0x3ef0020;
                  local_4b8 = 0x3ef;
                  FUN_1800012ac((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000),
                                &DAT_18002217b,pMVar19,pEVar22,&local_4b8,&local_4b4,&local_4c4,
                                local_4b0);
                }
                if (bVar3 == 0) goto LAB_18001552f;
                if ((*pcVar16 != '\0') && (iVar5 != 1)) {
                  uVar13 = 0x7531;
                  goto LAB_18001623c;
                }
              }
              cVar1 = local_4c7;
              uVar23 = 0;
              bVar4 = FUN_18001c8c0((longlong)&local_438,local_360);
              if (!bVar4) {
                MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatchk.cxx");
LAB_1800163dc:
                MESSAGE::DisplayMsg(param_3,0x43c,1,3,"%I64x%x");
                goto LAB_18001552f;
              }
              if (local_360 != 0) {
                do {
                  uVar24 = 0;
                  pcVar16 = &local_4c8;
                  local_4b4 = 0;
                  local_4b8 = 0;
                  local_4bf = 0;
                  local_4c8 = '\0';
                  local_458 = (char *)FUN_18000ab34((longlong)local_3d8,uVar23,(longlong)pcVar16);
                  pEVar11 = local_3d8;
                  local_440 = uVar23;
                  if ((*local_458 < '\0') || (local_4c8 != '\0')) {
                    pppuVar12 = local_468;
                    pMVar19 = param_3;
                    local_450 = pEVar11;
                    local_448 = param_1;
                    uVar13 = FUN_1800191fc((longlong)pppuVar12,local_490,param_3,cVar1,local_4be,
                                           *(FAT **)(param_1 + 0x80),local_418,
                                           (longlong)(param_1 + 0x168),in_stack_fffffffffffffaf8,
                                           (longlong)&local_438,(longlong)local_4a8,
                                           in_stack_fffffffffffffb10,&local_4b8,(int *)&local_4b4,
                                           (char *)&local_4bf);
                    if ((5 < DAT_180026000) &&
                       (((_DAT_180026010 & 0x400000000000) != 0 &&
                        (pppuVar12 = (undefined ***)((ulonglong)DAT_180026018 & 0x400000000000),
                        pppuVar12 == DAT_180026018)))) {
                      local_488 = 0;
                      local_4bc = 0x3fb0022;
                      local_4b0[0] = 0x3fb;
                      local_4c4 = (uint)uVar13 & 0xff;
                      FUN_1800012ac(pppuVar12,&DAT_18002217b,pMVar19,0x400000000000,local_4b0,
                                    &local_4bc,&local_4c4,&local_488);
                    }
                    bVar3 = local_4bf;
                    pEVar22 = (EXFAT_SA *)0x400000000000;
                    if ((char)uVar13 == '\0') goto LAB_18001552f;
                    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                       ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)
                       ) {
                      local_488 = 0;
                      local_4b0[0] = (uint)local_4bf;
                      local_4bc = 0x3fb0023;
                      local_4c4 = 0x3fb;
                      FUN_1800012ac(pppuVar12,&DAT_18002217b,0,0x400000000000,&local_4c4,&local_4bc,
                                    local_4b0,&local_488);
                    }
                    pcVar16 = local_498;
                    if (bVar3 != 0) {
                      *local_498 = '\x01';
                      pEVar22 = *(EXFAT_SA **)(local_4a8 + 0x10);
                      MESSAGE::DisplayMsg(param_3,0x791f,"%ws%d");
                    }
                    lVar14 = 0;
                    cVar1 = *local_458;
                    if (cVar1 < '\0') {
                      if (cVar1 == -0x7b) {
                        uVar24 = (uint)(byte)local_458[1];
                        local_4be = '\x01';
                        if ((local_458[4] & 0x10U) == 0) {
                          *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + 1;
                          local_4be = '\0';
                        }
                      }
                      else if ((byte)(cVar1 + 0x60U) < 0x20) {
                        uVar24 = (uint)(byte)local_458[1];
                      }
                      else {
                        uVar24 = 0;
                      }
                      *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + local_4b8;
                      *(uint *)(param_1 + 600) = *(int *)(param_1 + 600) + local_4b4;
                      if ((*local_458 == -0x7b) && ((local_458[4] & 0x10U) != 0)) {
                        local_3e8 = uVar23 + 1;
                        pEVar22 = (EXFAT_SA *)(ulonglong)(local_3e8 * 0x20);
                        if (local_3e8 < local_360) {
                          if ((local_3a0 != (longlong *)0x0) && (*local_3a0 != 0)) {
                            lVar14 = *(longlong *)(*local_3a0 + 0x10);
                          }
                          local_400 = pEVar22 + lVar14;
                        }
                        else {
                          local_400 = (EXFAT_SA *)0x0;
                        }
                        local_3f8 = local_3d8;
                        local_3f0 = param_1;
                        if (*local_400 != (EXFAT_SA)0xc0) {
                          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                             ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) ==
                              DAT_180026018)) {
                            local_480[0] = 0;
                            local_4b0[0] = 1;
                            local_4bc = 0x3180024;
                            local_4c4 = 0x418;
                            FUN_1800012ac(local_458,&DAT_18002217b,0,pEVar22,&local_4c4,&local_4bc,
                                          local_4b0,local_480);
                          }
                          uVar13 = 0x791b;
LAB_18001638e:
                          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar13,0,3);
                          MESSAGE::Display(param_3,"");
                          *pcVar16 = '\x01';
                          goto LAB_18001552f;
                        }
                        if (*(longlong *)(local_400 + 0x18) != 0) {
                          pEVar22 = (EXFAT_SA *)0x102;
                          uVar13 = FUN_180017b1c((longlong)local_3d8,uVar23 + 1,(longlong)local_258,
                                                 0x102);
                          if ((char)uVar13 != '\0') {
                            uVar2 = WSTRING::Initialize((WSTRING *)local_2c0,local_258,0xffffffff);
                            if (((uVar2 != '\0') &&
                                (uVar2 = WSTRING::Initialize((WSTRING *)local_348,local_4a8,0,
                                                             0xffffffff), uVar2 != '\0')) &&
                               ((uVar2 = WSTRING::InsertString
                                                   ((WSTRING *)local_348,local_330,
                                                    (WSTRING *)local_2c0,0,0xffffffff),
                                uVar2 != '\0' &&
                                (uVar2 = WSTRING::InsertString
                                                   ((WSTRING *)local_348,local_330,
                                                    (WSTRING *)local_2f0,0,0xffffffff),
                                uVar2 != '\0')))) {
                              if (*local_400 == (EXFAT_SA)0xc0) {
                                pEVar22 = *(EXFAT_SA **)(local_400 + 0x18);
                                bVar3 = (byte)local_400[1] >> 1 & 1;
                              }
                              else {
                                bVar3 = 0;
                                pEVar22 = (EXFAT_SA *)0x0;
                              }
                              puVar10 = local_480 + 1;
                              uVar8 = FUN_18000cb9c(puVar10,*(undefined4 *)(local_400 + 0x14),
                                                    (WSTRING *)local_348,pEVar22,bVar3);
                              if ((char)uVar8 != '\0') goto LAB_180015e3e;
                              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0))
                                 && ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) ==
                                     DAT_180026018)) {
                                local_480[0] = 0;
                                local_4b0[0] = 1;
                                local_4bc = 0x3180025;
                                local_4c4 = 0x418;
                                FUN_1800012ac(puVar10,&DAT_18002217b,0,pEVar22,&local_4c4,&local_4bc
                                              ,local_4b0,local_480);
                              }
                              uVar13 = 0x791a;
                              goto LAB_18001638e;
                            }
                            MESSAGE::MakeFileToken
                                      ("onecore\\base\\fs\\utils\\uexfat\\src\\exfatchk.cxx");
                            goto LAB_1800163dc;
                          }
                        }
                        *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
                      }
                    }
LAB_180015e3e:
                    uVar15 = uVar23;
                    if (*local_458 == '\0') {
                      do {
                        uVar24 = uVar15;
                        uVar15 = uVar24 + 1;
                        if (local_360 <= uVar15) goto LAB_180016079;
                        FUN_180009e20(DAT_180026984);
                        if (uVar15 < local_360) {
                          if ((local_3a0 == (longlong *)0x0) || (*local_3a0 == 0)) {
                            lVar14 = 0;
                          }
                          else {
                            lVar14 = *(longlong *)(*local_3a0 + 0x10);
                          }
                          local_458 = (char *)((ulonglong)(uVar15 * 0x20) + lVar14);
                        }
                        else {
                          local_458 = (char *)0x0;
                        }
                        local_450 = local_3d8;
                        local_448 = param_1;
                        local_440 = uVar15;
                      } while (*local_458 == '\0');
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) ==
                          DAT_180026018)) {
                        local_488 = 0;
                        local_4b0[0] = 1;
                        local_4bc = 0x3180026;
                        local_4c4 = 0x418;
                        FUN_1800012ac(local_450,&DAT_18002217b,(ulonglong)(uVar15 * 0x20),pEVar22,
                                      &local_4c4,&local_4bc,local_4b0,&local_488);
                      }
                      pEVar22 = (EXFAT_SA *)0x3;
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791a,0);
                      MESSAGE::Display(param_3,"");
                      uVar8 = (ulonglong)(uVar23 << 5);
                      *local_498 = '\x01';
                      if (uVar23 < local_360) {
                        if ((local_3a0 == (longlong *)0x0) || (*local_3a0 == 0)) {
                          lVar14 = 0;
                        }
                        else {
                          lVar14 = *(longlong *)(*local_3a0 + 0x10);
                        }
                        pEVar9 = (EXFAT_SA *)(uVar8 + lVar14);
                      }
                      else {
                        pEVar9 = (EXFAT_SA *)0x0;
                      }
                      while( true ) {
                        uVar15 = uVar15 - 1;
                        *(undefined8 *)pEVar9 = 0;
                        *(undefined8 *)(pEVar9 + 8) = 0;
                        *(undefined8 *)(pEVar9 + 0x10) = 0;
                        *(undefined8 *)(pEVar9 + 0x18) = 0;
                        *pEVar9 = (EXFAT_SA)0x5;
                        if (uVar15 <= uVar23) break;
                        pEVar22 = (EXFAT_SA *)(ulonglong)(uVar15 * 0x20);
                        if (uVar15 < local_360) {
                          if ((local_3a0 == (longlong *)0x0) || (*local_3a0 == 0)) {
                            uVar8 = 0;
                          }
                          else {
                            uVar8 = *(ulonglong *)(*local_3a0 + 0x10);
                          }
                          pEVar9 = pEVar22 + uVar8;
                        }
                        else {
                          pEVar9 = (EXFAT_SA *)0x0;
                        }
                      }
                      local_35c = '\x01';
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) ==
                          DAT_180026018)) {
                        local_488 = 0;
                        local_4b0[0] = 1;
                        local_4bc = 0x31b002c;
                        local_4c4 = 0x41b;
                        FUN_1800012ac((ulonglong)uVar15,&DAT_18002217b,uVar8,pEVar22,&local_4c4,
                                      &local_4bc,local_4b0,&local_488);
                      }
                      uVar15 = uVar24;
                    }
                    else {
                      uVar15 = uVar23 + uVar24;
                    }
                  }
                  else {
                    do {
                      uVar24 = local_440;
                      local_450 = local_3d8;
                      uVar15 = local_440 + 1;
                      if (local_360 <= uVar23) goto LAB_1800159cc;
                      pcVar16 = &local_4c8;
                      pEVar11 = local_3d8;
                      local_448 = param_1;
                      local_458 = (char *)FUN_18000ab34((longlong)pEVar11,uVar15,(longlong)pcVar16);
                      local_440 = uVar15;
                    } while (local_4c8 == '\0');
                    uVar15 = uVar24;
LAB_1800159cc:
                    local_450 = local_3d8;
                    local_448 = param_1;
                    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                       ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)
                       ) {
                      local_4b0[0] = 0;
                      local_4b0[1] = 0;
                      local_4c4 = 1;
                      local_4b4 = 0x30c0021;
                      local_4b8 = 0xc;
                      FUN_1800012ac(pEVar11,&DAT_18002217b,pcVar16,pEVar22,&local_4b8,&local_4b4,
                                    &local_4c4,local_4b0);
                    }
                    pEVar22 = *(EXFAT_SA **)(local_4a8 + 0x10);
                    MESSAGE::DisplayMsg(param_3,0x7927,"%ws%d%d");
                    if (DAT_180026980 != '\0') {
                      pEVar22 = (EXFAT_SA *)0x3;
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7928,0);
                      MESSAGE::Display(param_3,"");
                      DAT_180026980 = '\0';
                    }
                    *local_498 = '\x01';
                  }
LAB_180016079:
                  uVar23 = uVar15 + 1;
                  cVar1 = local_4c7;
                } while (uVar23 < local_360);
              }
              FUN_180009e20(DAT_180026984);
              iVar5 = local_490;
              pcVar16 = local_498;
              if (local_4c7 != '\0') {
                pEVar11 = local_3d8;
                pMVar19 = param_3;
                bVar3 = FUN_18000bed0(param_1,local_490,param_3,(longlong)pEVar11,'\x01',local_498);
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_488 = 0;
                  local_4b0[0] = (uint)bVar3;
                  local_4bc = 0x3ef0027;
                  local_4c4 = 0x3ef;
                  FUN_1800012ac((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000),
                                &DAT_18002217b,pMVar19,pEVar11,&local_4c4,&local_4bc,local_4b0,
                                &local_488);
                }
                if ((bVar3 == 0) || ((*pcVar16 != '\0' && (iVar5 != 1)))) goto LAB_18001552f;
              }
              uVar23 = (uint)((*(int *)(param_1 + 600) + *(int *)(param_1 + 0x24c) +
                              *(int *)(param_1 + 0x254)) * 100) /
                       *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
              bVar3 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x70);
              if (((byte)(bVar3 - 1) < 100) && (uVar23 = (uVar23 * 100) / (uint)bVar3, 100 < uVar23)
                 ) {
                uVar23 = 100;
              }
              cVar1 = FUN_180009e20(uVar23);
              if (cVar1 == '\0') goto LAB_180016583;
              if ((iVar5 == 1) && (local_35c != '\0')) {
                uVar2 = CLUSTER_CHAIN::WriteAndSkipBadSectors(local_3b0);
                if (uVar2 != '\0') {
                  local_35c = '\0';
                }
              }
              local_4c7 = '\0';
              if (local_4a8 != (WSTRING *)0x0) {
                (*(code *)**(undefined8 **)local_4a8)(local_4a8,1);
              }
              local_4a8 = (WSTRING *)0x0;
              uVar8 = local_480[0];
            }
            uVar13 = FUN_18000bd74((longlong *)(local_480 + 1),local_4a0,&local_4a8,local_480 + 2,
                                   &local_4c0);
          } while ((char)uVar13 != '\0');
        }
        goto LAB_18001621f;
      }
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_498 = (char *)0x0;
        local_4c4 = 1;
        local_4b4 = 0x318001e;
        local_4b8 = 0x418;
        FUN_1800012ac(puVar10,&DAT_18002217b,pWVar17,uVar21,&local_4b8,&local_4b4,&local_4c4,
                      &local_498);
      }
      uVar13 = 0x791b;
    }
  }
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar13,0,3);
  MESSAGE::Display(param_3,"");
LAB_18001552f:
  cVar25 = '\0';
LAB_18001621f:
  FUN_180009e20(0x32);
  if (cVar25 == '\0') {
    while (uVar13 = FUN_18000bd74((longlong *)(local_480 + 1),local_4a0,&local_4a8,local_480 + 2,
                                  &local_4c0), (char)uVar13 != '\0') {
      if (local_4a8 != (WSTRING *)0x0) {
        (*(code *)**(undefined8 **)local_4a8)(local_4a8,1);
      }
      local_4a8 = (WSTRING *)0x0;
    }
  }
  FUN_18001c780((OBJECT *)&local_438);
  local_400 = (EXFAT_SA *)0x0;
  local_410[0] = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)local_410);
  local_468[0] = &PTR_FUN_18001f1b8;
  local_458 = (char *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_468);
  HMEM::~HMEM(local_318);
  EXFATDIR::~EXFATDIR(local_3d8);
  DSTRING::~DSTRING(local_348);
  DSTRING::~DSTRING(local_2c0);
  DSTRING::~DSTRING(local_290);
  DSTRING::~DSTRING(local_2f0);
  return cVar25;
}


