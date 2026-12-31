// FUN_18000cf84 @ 18000cf84

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18000cf84(EXFAT_SA *param_1,uchar param_2,FIX_LEVEL param_3,uchar *param_4,longlong param_5,
             MESSAGE *param_6)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  uchar uVar5;
  uchar uVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  ulonglong uVar10;
  WSTRING *pWVar11;
  undefined8 uVar12;
  undefined8 extraout_RAX;
  ulonglong extraout_RAX_00;
  longlong lVar13;
  longlong *plVar14;
  EXFATDIR *this;
  int *piVar15;
  uint uVar16;
  OBJECT *pOVar17;
  undefined8 uVar18;
  WSTRING *pWVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  EXFAT_SA *pEVar22;
  __uint64 *p_Var23;
  uint uVar24;
  uint uVar25;
  undefined1 auStackY_638 [32];
  uint *puVar26;
  uchar local_5e8 [4];
  uint local_5e4 [2];
  FIX_LEVEL local_5dc;
  char local_5d8;
  char local_5d7;
  char local_5d6;
  uchar local_5d5;
  uint local_5d4;
  undefined8 local_5d0;
  WSTRING *local_5c8;
  ulong local_5c0;
  uint local_5bc;
  int local_5b8;
  longlong local_5b0;
  __uint64 local_5a8;
  longlong local_5a0;
  uchar *local_598;
  undefined **local_590 [2];
  WSTRING *local_580;
  EXFATDIR *local_578;
  EXFAT_SA *local_570;
  uint local_568;
  undefined **local_560 [2];
  char *local_550;
  EXFATDIR *local_548;
  EXFAT_SA *local_540;
  uint local_538;
  DSTRING local_530 [48];
  HMEM local_500 [40];
  DSTRING local_4d8 [48];
  EXFATDIR local_4a8 [40];
  CLUSTER_CHAIN local_480 [16];
  longlong *local_470;
  uint local_430;
  char local_42c;
  DSTRING local_418 [48];
  DSTRING local_3e8 [48];
  HMEM local_3b8 [40];
  HMEM local_390 [40];
  OBJECT local_368 [16];
  int *local_358;
  uint local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_2f8;
  undefined1 local_2f4;
  OBJECT local_2e8 [112];
  undefined4 local_278;
  undefined1 local_274;
  ushort local_268 [264];
  ulonglong local_58;
  
  local_58 = DAT_1800261c0 ^ (ulonglong)auStackY_638;
  local_5a0 = param_5;
  local_5b0 = 0;
  bVar1 = true;
  local_5dc = param_3;
  local_5d5 = param_2;
  local_598 = param_4;
  DSTRING::DSTRING(local_4d8);
  DSTRING::DSTRING(local_3e8);
  local_5c8 = (WSTRING *)0x0;
  DSTRING::DSTRING(local_418);
  DSTRING::DSTRING(local_530);
  local_5c0 = 0;
  EXFATDIR::EXFATDIR(local_4a8);
  HMEM::HMEM(local_500);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_560);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_590);
  local_5a8 = 0;
  local_5e8[0] = '\0';
  FUN_18001aa78(local_2e8);
  HMEM::HMEM(local_390);
  FUN_18001aa78(local_368);
  HMEM::HMEM(local_3b8);
  local_5d8 = '\0';
  local_5d7 = '\0';
  uVar16 = 0;
  local_5d6 = '\0';
  local_5b8 = 0;
  local_5bc = 0;
  cVar3 = FUN_180009e20(0);
  if (cVar3 == '\0') {
LAB_18000de22:
    HMEM::~HMEM(local_3b8);
    FUN_18001aac8(local_368);
    HMEM::~HMEM(local_390);
    FUN_18001aac8(local_2e8);
    local_580 = (WSTRING *)0x0;
    local_590[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_590);
    local_560[0] = &PTR_FUN_18001f1b8;
    local_550 = (char *)0x0;
    OBJECT::~OBJECT((OBJECT *)local_560);
    HMEM::~HMEM(local_500);
    EXFATDIR::~EXFATDIR(local_4a8);
    DSTRING::~DSTRING(local_530);
    DSTRING::~DSTRING(local_418);
    DSTRING::~DSTRING(local_3e8);
    DSTRING::~DSTRING(local_4d8);
    return extraout_RAX_00 & 0xffffffffffffff00;
  }
  bVar7 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar8 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar24 = iVar8 * (1 << (bVar7 & 0x1f));
  bVar7 = 0;
  local_274 = 0;
  bVar4 = FUN_18001ac04((longlong)local_2e8,local_390,*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c)
                       );
  if (bVar4) {
    local_278 = 0;
    uVar10 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
    local_2f4 = 0;
    bVar4 = FUN_18001ac04((longlong)local_368,local_3b8,
                          *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c));
    if (bVar4) {
      local_2f8 = 0;
      uVar25 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x60);
      if ((1 < uVar25) && (uVar25 < *(uint *)(*(longlong *)(param_1 + 0x80) + 0x38))) {
        bVar7 = 1;
      }
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_5d0 = 0;
        local_5d4 = (uint)bVar7;
        local_5e4[1] = 0x3070041;
        local_5e4[0] = 7;
        FUN_1800012ac((ulonglong)uVar25,&DAT_18002217b,uVar10,param_4,local_5e4,local_5e4 + 1,
                      &local_5d4,&local_5d0);
      }
      if (bVar7 == 0) {
        uVar12 = 0x6d80;
LAB_18000d210:
        (**(code **)(*(longlong *)param_6 + 0x20))(param_6,uVar12,0,3);
        MESSAGE::Display(param_6,"");
        goto LAB_18000d134;
      }
      lVar13 = *(longlong *)(param_1 + 0x80);
      pOVar17 = local_2e8;
      uVar12 = CONCAT71((int7)((ulonglong)param_4 >> 8),1);
      uVar25 = uVar24;
      FUN_18001be14(lVar13,*(uint *)(*(longlong *)(param_1 + 0x70) + 0x60),(longlong)pOVar17,'\x01',
                    uVar24,&local_5d8,&local_5d7,local_5e4);
      cVar2 = local_5d7;
      cVar3 = local_5d8;
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_5e4[0] = 0;
        local_5d0 = 0;
        if ((local_5d7 != '\0') || (local_5d8 != '\0')) {
          local_5e4[0] = 1;
        }
        local_5e4[1] = 0x3070042;
        puVar26 = &local_5d4;
        local_5d4 = 7;
        FUN_1800012ac(lVar13,&DAT_18002217b,pOVar17,uVar12,puVar26,local_5e4 + 1,local_5e4,
                      &local_5d0);
        uVar25 = (uint)puVar26;
      }
      if ((cVar3 == '\0') && (cVar2 == '\0')) {
        uVar5 = WSTRING::Initialize((WSTRING *)local_4d8,"\\",0xffffffff);
        uVar12 = 0;
        if (uVar5 != '\0') {
          uVar20 = 0xffffffff;
          uVar6 = WSTRING::Initialize((WSTRING *)local_3e8,(WSTRING *)local_4d8,0,0xffffffff);
          uVar5 = local_5d5;
          if (uVar6 != '\0') {
            uVar18 = CONCAT71((int7)((ulonglong)uVar12 >> 8),param_1[0x260]);
            uVar20 = CONCAT71((int7)((ulonglong)uVar20 >> 8),local_5d5);
            pEVar22 = param_1;
            uVar12 = FUN_180014158(param_1,(longlong)local_2e8,(char)param_1[0x260],local_5d5,uVar25
                                   ,local_598,param_6);
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_5d0 = 0;
              local_5e4[1] = 0x3ef0043;
              local_5d4 = 0x3ef;
              local_5e4[0] = (uint)uVar12 & 0xff;
              FUN_1800012ac(pEVar22,&DAT_18002217b,uVar18,uVar20,&local_5d4,local_5e4 + 1,local_5e4,
                            &local_5d0);
            }
            if ((char)uVar12 == '\0') {
              uVar12 = 0x791b;
              goto LAB_18000d210;
            }
            uVar9 = FAT::QueryLengthOfChain
                              (*(FAT **)(param_1 + 0x80),
                               *(ulong *)(*(longlong *)(param_1 + 0x70) + 0x60),(ulong *)0x0);
            pWVar19 = (WSTRING *)local_3e8;
            plVar14 = &local_5b0;
            uVar21 = (ulonglong)(uVar9 * uVar24);
            uVar10 = FUN_18000cb9c(plVar14,*(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x60),
                                   pWVar19,uVar21,0);
            if ((char)uVar10 != '\0') {
              while( true ) {
                uVar24 = 0;
                p_Var23 = &local_5a8;
                uVar12 = FUN_18000bd74(&local_5b0,&local_5c0,&local_5c8,p_Var23,local_5e8);
                lVar13 = local_5a0;
                if ((char)uVar12 == '\0') break;
                FUN_180009e20(DAT_180026984);
                HMEM::Initialize(local_500);
                pWVar19 = *(WSTRING **)(param_1 + 0x30);
                this = local_4a8;
                pEVar22 = param_1;
                uVar6 = EXFATDIR::Initialize
                                  (this,local_500,(LOG_IO_DP_DRIVE *)pWVar19,param_1,
                                   *(FAT **)(param_1 + 0x80),local_5c0,local_5a8,local_5e8[0]);
                if (uVar6 == '\0') {
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_5e4[1] = 0x3180045;
LAB_18000daf9:
                    local_5dc = 0x418;
                    local_5e4[0] = 1;
                    local_5d0 = 0;
                    FUN_1800012ac(this,&DAT_18002217b,pWVar19,pEVar22,&local_5dc,local_5e4 + 1,
                                  local_5e4,&local_5d0);
                  }
LAB_18000db3b:
                  uVar12 = 0x791a;
                  goto LAB_18000d35b;
                }
                uVar6 = FUN_1800071ec((longlong)local_4a8);
                if (uVar6 != '\0') {
                  if (local_430 != 0) {
                    local_5d4 = local_5b8 * 100;
                    uVar16 = 1;
                    do {
                      uVar6 = '\0';
                      FUN_180009e20(DAT_180026984);
                      local_550 = (char *)FUN_18000ab34((longlong)local_4a8,uVar24,
                                                        (longlong)&local_5d6);
                      local_548 = local_4a8;
                      local_540 = param_1;
                      local_538 = uVar24;
                      if (((-1 < *local_550) || ((byte)(*local_550 + 0x7fU) < 0x3f)) &&
                         (local_5d6 != '\0')) {
                        if ((*local_550 == -0x7b) && ((local_550[4] & 0x10U) != 0)) {
                          uVar6 = '\x01';
                        }
                        pWVar19 = (WSTRING *)local_368;
                        pWVar11 = local_5c8;
                        bVar7 = EXFAT_DIRENT::VerifyAndFixPhase2
                                          ((EXFAT_DIRENT *)local_560,(EXFATBITMAP *)local_2e8,
                                           (EXFATBITMAP *)pWVar19,local_5c8,(uchar)param_1[0x260],
                                           uVar5,uVar6,local_5dc,local_598,param_6);
                        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                           ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018
                           )) {
                          local_5d0 = 0;
                          local_5e4[0] = (uint)bVar7;
                          local_5e4[1] = 0x3fb0046;
                          local_5bc = 0x3fb;
                          FUN_1800012ac(DAT_180026018,&DAT_18002217b,pWVar19,pWVar11,&local_5bc,
                                        local_5e4 + 1,local_5e4,&local_5d0);
                        }
                        pWVar11 = (WSTRING *)0x0;
                        if (bVar7 == 0) {
                          MESSAGE::DisplayMsg(param_6,0x791f,"%ws%d",
                                              *(undefined8 *)(local_5c8 + 0x10));
                          goto LAB_18000d134;
                        }
                        local_5b8 = local_5b8 + 1;
                        uVar25 = local_5d4 + 100;
                        local_5d4 = uVar25;
                        if (uVar6 != '\0') {
                          uVar21 = (ulonglong)(uVar16 << 5);
                          if (uVar16 < local_430) {
                            if ((local_470 == (longlong *)0x0) || (*local_470 == 0)) {
                              pWVar19 = (WSTRING *)0x0;
                            }
                            else {
                              pWVar19 = *(WSTRING **)(*local_470 + 0x10);
                            }
                            pWVar11 = pWVar19 + uVar21;
                          }
                          local_578 = local_4a8;
                          local_580 = pWVar11;
                          local_570 = param_1;
                          local_568 = uVar16;
                          if (*pWVar11 != (WSTRING)0xc0) {
                            if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
                               ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) !=
                                DAT_180026018)) goto LAB_18000d529;
                            local_5e4[1] = 0x3180047;
                            plVar14 = DAT_180026018;
                            goto LAB_18000d4e7;
                          }
                          if (*(longlong *)(pWVar11 + 0x18) != 0) {
                            uVar12 = FUN_180017b1c((longlong)local_4a8,uVar16,(longlong)local_268,
                                                   0x102);
                            if ((char)uVar12 != '\0') {
                              uVar5 = WSTRING::Initialize((WSTRING *)local_418,local_268,0xffffffff)
                              ;
                              if (((uVar5 == '\0') ||
                                  (uVar5 = WSTRING::Initialize((WSTRING *)local_530,local_5c8,0,
                                                               0xffffffff), uVar5 == '\0')) ||
                                 ((uVar5 = WSTRING::Strcat((WSTRING *)local_530,(WSTRING *)local_418
                                                          ), uVar5 == '\0' ||
                                  (uVar5 = WSTRING::Strcat((WSTRING *)local_530,(WSTRING *)local_4d8
                                                          ), uVar5 == '\0')))) {
                                MESSAGE::MakeFileToken
                                          ("onecore\\base\\fs\\utils\\uexfat\\src\\exfatchk.cxx");
                                MESSAGE::DisplayMsg(param_6,0x43c,1,3,"%I64x%x");
                                goto LAB_18000d134;
                              }
                              if (*local_580 == (WSTRING)0xc0) {
                                pEVar22 = *(EXFAT_SA **)(local_580 + 0x18);
                                bVar7 = (byte)local_580[1] >> 1 & 1;
                              }
                              else {
                                bVar7 = 0;
                                pEVar22 = (EXFAT_SA *)0x0;
                              }
                              pWVar19 = (WSTRING *)local_530;
                              this = (EXFATDIR *)&local_5b0;
                              uVar10 = FUN_18000cb9c((undefined8 *)this,
                                                     *(undefined4 *)(local_580 + 0x14),pWVar19,
                                                     pEVar22,bVar7);
                              if ((char)uVar10 == '\0') {
                                if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)
                                    ) || ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) !=
                                          DAT_180026018)) goto LAB_18000db3b;
                                local_5e4[1] = 0x3180048;
                                goto LAB_18000daf9;
                              }
                            }
                          }
                        }
                        local_5bc = uVar25 / (uint)(*(int *)(param_1 + 0x250) +
                                                   *(int *)(param_1 + 0x248));
                        uVar5 = local_5d5;
                      }
                      uVar24 = uVar24 + 1;
                      uVar16 = uVar16 + 1;
                    } while (uVar24 < local_430);
                    uVar16 = local_5bc;
                  }
                  cVar3 = FUN_180009e20(uVar16);
                  if (cVar3 == '\0') goto LAB_18000de22;
                  if (local_42c != '\0') {
                    uVar6 = CLUSTER_CHAIN::WriteAndSkipBadSectors(local_480);
                    if (uVar6 != '\0') {
                      local_42c = '\0';
                    }
                  }
                }
                if (local_5c8 != (WSTRING *)0x0) {
                  (*(code *)**(undefined8 **)local_5c8)(local_5c8,1);
                }
                local_5c8 = (WSTRING *)0x0;
              }
LAB_18000d970:
              uVar10 = 0;
              if (local_350 >> 5 != 0) {
                piVar15 = local_358;
                do {
                  uVar16 = (uint)uVar10;
                  if (*piVar15 != 0) {
                    if (uVar16 != 0xffffffff) {
                      pEVar22 = (EXFAT_SA *)0x0;
                      goto LAB_18000db5a;
                    }
                    break;
                  }
                  uVar10 = (ulonglong)(uVar16 + 1);
                  piVar15 = piVar15 + 1;
                } while (uVar16 + 1 < local_350 >> 5);
              }
              pEVar22 = (EXFAT_SA *)0x0;
              uVar16 = local_350 >> 5;
              if ((local_350 & 0x1f) == 0) {
LAB_18000d9c0:
                if (local_5dc == 0) goto LAB_18000dcea;
                if (*(int *)(param_1 + 0x128) == 0) {
                  param_1[300] = (EXFAT_SA)0x0;
                  bVar7 = 1;
                }
                else {
                  pEVar22 = param_1 + 0xe0;
                  bVar7 = (**(code **)(*(longlong *)pEVar22 + 0x20))();
                  if (bVar7 != 0) {
                    param_1[300] = (EXFAT_SA)0x0;
                  }
                }
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_5e4[0] = (uint)bVar7;
                  local_5a0 = 0;
                  local_5e4[1] = 0x31e0049;
                  local_5dc = 0x41e;
                  FUN_1800012ac(pEVar22,&DAT_18002217b,local_358,p_Var23,&local_5dc,local_5e4 + 1,
                                local_5e4,&local_5a0);
                }
                if (bVar7 != 0) goto LAB_18000dcea;
                uVar12 = 0x7531;
                goto LAB_18000d210;
              }
              p_Var23 = (__uint64 *)(ulonglong)(uint)local_358[uVar16];
              while (uVar24 = (uint)pEVar22, ((uint)local_358[uVar16] >> (uVar24 & 0x1f) & 1) == 0)
              {
                pEVar22 = (EXFAT_SA *)(ulonglong)(uVar24 + 1);
                if ((local_350 & 0x1f) <= uVar24 + 1) goto LAB_18000d9c0;
              }
LAB_18000db6b:
              uVar24 = uVar16 * 0x20 + uVar24;
              uVar16 = uVar24 + 2;
              if (1 < uVar16) {
                local_358[uVar24 >> ((byte)local_34c & 0x3f)] =
                     local_358[uVar24 >> ((byte)local_34c & 0x3f)] &
                     ~(1 << ((byte)local_348 & (byte)uVar24 & 0x1f));
                local_2f4 = 1;
              }
              uVar12 = FUN_1800107d8(lVar13,uVar16);
              if ((char)uVar12 != '\0') {
                if (1 < uVar16) {
                  puVar26 = (uint *)(*(longlong *)(param_1 + 200) +
                                    (ulonglong)
                                    (uVar24 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f)) * 4);
                  *puVar26 = *puVar26 &
                             ~(1 << ((byte)*(undefined4 *)(param_1 + 0xd8) & (byte)uVar24 & 0x1f));
                  param_1[300] = (EXFAT_SA)0x1;
                }
                goto LAB_18000d970;
              }
              MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatchk.cxx");
              MESSAGE::DisplayMsg(param_6,0x43c,1,3,"%I64x%x");
              goto LAB_18000d134;
            }
            if (5 < DAT_180026000) {
              if ((_DAT_180026010 & 0x400000000000) != 0) {
                if ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018) {
                  local_5e4[1] = 0x3180044;
LAB_18000d4e7:
                  local_5dc = 0x418;
                  local_5e4[0] = 1;
                  local_5d0 = 0;
                  FUN_1800012ac(plVar14,&DAT_18002217b,pWVar19,uVar21,&local_5dc,local_5e4 + 1,
                                local_5e4,&local_5d0);
                }
              }
            }
LAB_18000d529:
            uVar12 = 0x791b;
            goto LAB_18000d35b;
          }
        }
        uVar12 = 0xbd3;
      }
      else {
        uVar12 = 0x6d80;
      }
LAB_18000d35b:
      (**(code **)(*(longlong *)param_6 + 0x20))(param_6,uVar12,0,3);
      MESSAGE::Display(param_6,"");
      goto LAB_18000d134;
    }
  }
  (**(code **)(*(longlong *)param_6 + 0x20))(param_6,0xbd3,0,3);
LAB_18000d134:
  bVar1 = false;
LAB_18000dcea:
  FUN_180009e20(100);
  if (!bVar1) {
    while (uVar12 = FUN_18000bd74(&local_5b0,&local_5c0,&local_5c8,&local_5a8,local_5e8),
          (char)uVar12 != '\0') {
      if (local_5c8 != (WSTRING *)0x0) {
        (*(code *)**(undefined8 **)local_5c8)(local_5c8,1);
      }
      local_5c8 = (WSTRING *)0x0;
    }
  }
  HMEM::~HMEM(local_3b8);
  FUN_18001aac8(local_368);
  HMEM::~HMEM(local_390);
  FUN_18001aac8(local_2e8);
  local_590[0] = &PTR_FUN_18001f1b8;
  local_580 = (WSTRING *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_590);
  local_560[0] = &PTR_FUN_18001f1b8;
  local_550 = (char *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_560);
  HMEM::~HMEM(local_500);
  EXFATDIR::~EXFATDIR(local_4a8);
  DSTRING::~DSTRING(local_530);
  DSTRING::~DSTRING(local_418);
  DSTRING::~DSTRING(local_3e8);
  DSTRING::~DSTRING(local_4d8);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
LAB_18000db5a:
  uVar24 = (uint)pEVar22;
  if (((uint)local_358[uVar10] >> (uVar24 & 0x1f) & 1) != 0) goto LAB_18000db6b;
  pEVar22 = (EXFAT_SA *)(ulonglong)(uVar24 + 1);
  if (0x1f < uVar24 + 1) goto LAB_18000d9c0;
  goto LAB_18000db5a;
}


