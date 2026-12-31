// FUN_180004da0 @ 180004da0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_180004da0(longlong *param_1,NUMBER_SET *param_2,MESSAGE *param_3,WSTRING *param_4,
             undefined8 param_5,uint param_6)

{
  byte bVar1;
  HANDLE hDevice;
  LOG_IO_DP_DRIVE *this;
  uchar uVar2;
  bool bVar3;
  BOOL BVar4;
  DWORD DVar5;
  uint uVar6;
  undefined8 uVar7;
  _FILETIME _Var8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  longlong *plVar12;
  uint uVar13;
  byte *pbVar14;
  DWORD *pDVar15;
  undefined1 uVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  uint *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint *puVar25;
  undefined1 auStackY_238 [32];
  byte local_1d8;
  byte local_1d7;
  byte local_1d6;
  undefined1 local_1d5;
  byte local_1d4;
  uint local_1d0;
  uint local_1c8 [2];
  uint local_1c0;
  void *local_1b8;
  _FILETIME local_1b0;
  DWORD local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  longlong *local_190;
  ulonglong local_188;
  NUMBER_SET *local_180;
  uint local_178;
  uint local_174;
  DWORD local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  byte *local_158;
  void *local_150;
  uint local_148;
  ulonglong local_140;
  uint local_138;
  uint local_134;
  ulonglong local_130;
  DSTRING local_128 [16];
  void *local_118;
  uint local_110;
  undefined1 local_f8 [8];
  longlong local_f0;
  ulonglong local_e8;
  ulonglong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_1800261c0 ^ (ulonglong)auStackY_238;
  local_1d5 = 0;
  local_1c8[0] = param_6;
  local_190 = param_1;
  local_180 = param_2;
  memset(local_f8,0,0x90);
  local_130 = 0;
  local_170 = 0;
  puVar25 = (uint *)0x0;
  local_150 = (void *)0x0;
  uVar24 = 0x10000;
  local_68 = 0x402133990a0c7e46;
  local_60 = 0x6dfac890;
  uStack_5c = 0xa24b9c38;
  local_1d8 = 0;
  local_1d7 = 0;
  local_1d6 = 0;
  local_158 = (byte *)0x0;
  DSTRING::DSTRING(local_128);
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427);
  uVar2 = MESSAGE::Display(param_3,"");
  if (uVar2 == '\0') {
    DSTRING::~DSTRING(local_128);
    return 0;
  }
  if (param_4 == (WSTRING *)0x0) {
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0xbbc);
    MESSAGE::Display(param_3,"");
    (**(code **)(*(longlong *)param_3 + 0x38))(param_3,local_128);
  }
  else {
    uVar2 = WSTRING::Initialize((WSTRING *)local_128,param_4,0,0xffffffff);
    if (uVar2 == '\0') {
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x8a4,0,3);
      MESSAGE::Display(param_3,"");
      uVar16 = 0;
      goto LAB_180005ea3;
    }
  }
  local_164 = local_110;
  if (local_110 != 0) {
    do {
      uVar6 = local_110;
      if ((local_110 < 0xc) && (uVar7 = FUN_180006b0c((longlong)local_128), (char)uVar7 != '\0'))
      break;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x8a4,0,3);
      MESSAGE::Display(param_3,"");
      if (uVar6 < 0xc) {
        uVar7 = FUN_180006b0c((longlong)local_128);
        if ((char)uVar7 == '\0') {
          uVar7 = 0xbbd;
          goto LAB_180004fb2;
        }
      }
      else {
        uVar7 = 0x7926;
LAB_180004fb2:
        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar7,0,3);
        MESSAGE::Display(param_3,"");
      }
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0xbbc);
      MESSAGE::Display(param_3,"");
      (**(code **)(*(longlong *)param_3 + 0x38))(param_3,local_128);
      uVar6 = local_110;
    } while (local_110 != 0);
    local_164 = uVar6;
  }
  hDevice = *(HANDLE *)(param_1[6] + 0x40);
  BVar4 = DeviceIoControl(hDevice,0x70048,(LPVOID)0x0,0,local_f8,0x90,&local_170,(LPOVERLAPPED)0x0);
  if (BVar4 == 0) {
    DVar5 = GetLastError();
    if ((DVar5 == 1) &&
       (BVar4 = DeviceIoControl(hDevice,0x7405c,(LPVOID)0x0,0,&local_130,8,&local_170,
                                (LPOVERLAPPED)0x0), BVar4 != 0)) {
      local_e8 = local_130;
      local_f0 = 0x7e00;
      goto LAB_1800050d9;
    }
  }
  else {
LAB_1800050d9:
    local_1d4 = DP_DRIVE::QueryMediaByte((DP_DRIVE *)param_1[6]);
    plVar12 = (longlong *)param_1[6];
    uVar6 = (**(code **)(*plVar12 + 0x18))();
    uVar17 = local_e8;
    uVar23 = (ulonglong)uVar6;
    if (uVar6 - 0x80 < 0xf81) {
      if (uVar23 * ((longlong)local_e8 / (longlong)uVar23) == local_e8) {
        FUN_1800047ac(plVar12,(longlong)local_e8 / (longlong)uVar23,uVar6,'\0',local_1c8,&local_1d8,
                      &local_1d7,&local_1d6);
        if (local_1c8[0] == 0) {
          uVar7 = 0x839;
        }
        else {
          local_1b0.dwLowDateTime = (uint)local_1d7;
          local_140 = (longlong)uVar17 >> (local_1d7 & 0x3f);
          if ((longlong)local_140 < 0xfffffff7) {
            local_1b8 = (void *)param_1[0xf];
            if (local_1b8 == (void *)0x0) {
              uVar7 = FUN_1800065d4((IO_DP_DRIVE *)param_1[6],param_3,&local_150);
              if ((int)uVar7 == 1) {
                local_1b8 = local_150;
                if (local_150 == (void *)0x0) {
                  local_1b8 = (void *)RtlAllocateHeap(*(undefined8 *)
                                                       ((longlong)ProcessEnvironmentBlock + 0x30),0,
                                                      uVar23);
                  local_150 = local_1b8;
                  if (local_1b8 == (void *)0x0) {
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x8cf,0,3);
                    MESSAGE::Display(param_3,"%d",(ulonglong)uVar6);
                    goto LAB_180005e57;
                  }
                  memset(local_1b8,0,uVar23);
                }
                uVar17 = local_e8;
                goto LAB_180005277;
              }
            }
            else {
LAB_180005277:
              uVar10 = local_1c8[0];
              uVar22 = 0;
              uVar18 = 0x30;
              puVar25 = (uint *)((longlong)local_1b8 + 0x10);
              do {
                uVar13 = (uint)uVar24;
                if (uVar6 < uVar18) break;
                if ((*(ulonglong *)((longlong)local_1b8 + uVar22 * 0x30) == local_68) &&
                   (*(longlong *)((longlong)local_1b8 + uVar22 * 0x30 + 8) ==
                    CONCAT44(uStack_5c,local_60))) {
                  uVar13 = *puVar25;
                  uVar24 = (ulonglong)uVar13;
                  if ((uVar13 == 0) ||
                     (((uVar13 % uVar6 != 0 || ((uVar13 & uVar13 - 1) != 0)) ||
                      ((longlong)uVar17 / (longlong)uVar24 < 0x20)))) {
                    uVar24 = 0x10000;
                  }
                }
                uVar13 = (uint)uVar24;
                uVar22 = (ulonglong)((int)uVar22 + 1);
                uVar18 = uVar18 + 0x30;
                puVar25 = puVar25 + 0xc;
              } while (uVar18 < 0x210);
              uVar24 = (ulonglong)local_1c8[0];
              uVar18 = local_1c8[0];
              if (local_1c8[0] < uVar13) {
                uVar18 = uVar13;
              }
              uVar22 = (ulonglong)uVar18;
              if ((longlong)uVar17 < 0x100000000) {
                if (uVar18 < 0x10000) {
                  uVar22 = 0x10000;
                }
              }
              else {
                uVar22 = (ulonglong)uVar18;
                if (uVar18 < 0x100000) {
                  uVar22 = 0x100000;
                }
              }
              iVar19 = 1 << (local_1d6 & 0x1f);
              iVar11 = (int)(uVar22 / uVar6);
              local_16c = ((iVar19 + 0x17U & ~(iVar19 - 1U)) - 1) + iVar11 & -iVar11;
              local_174 = (int)(((ulonglong)(uVar6 - 1) + (ulonglong)((int)local_140 + 2) * 4) /
                               uVar23) + -1 + iVar19 & ~(iVar19 - 1U);
              uVar18 = local_1c8[0];
              if (local_1c8[0] < (uint)uVar22) {
                uVar24 = uVar22;
                uVar18 = (uint)uVar22;
              }
              uVar24 = (ulonglong)(uVar18 - 1) + (local_16c + local_174) * uVar23 & ~(uVar24 - 1);
              puVar25 = (uint *)0x0;
              if (uVar24 < local_e8) {
                local_188 = CONCAT44(local_188._4_4_,(uint)local_1d8);
                uVar17 = uVar24 >> (local_1d8 & 0x3f);
                uVar2 = NUMBER_SET::DoesIntersectSet(local_180,0,uVar17);
                if (uVar2 == '\0') {
                  local_140 = local_e8 - uVar24 >> ((byte)local_1b0.dwLowDateTime & 0x3f);
                  if ((uint)local_140 < 10) goto LAB_1800053b5;
                  local_138 = (uint)local_140 + 7 >> 3;
                  local_1d0 = ((local_138 - 1) + uVar10) / uVar10;
                  local_134 = local_1d0 << (local_1d6 & 0x1f);
                  uVar22 = FUN_18000651c(param_3,&local_158);
                  local_15c = (uint)uVar22;
                  if (local_15c == 0) goto LAB_180005e32;
                  local_160 = 0;
                  uVar22 = uVar22 & 0xffffffff;
                  pbVar14 = local_158;
                  do {
                    bVar1 = *pbVar14;
                    pbVar14 = pbVar14 + 1;
                    local_160 = local_160 * -0x80000000 + (local_160 >> 1) + (uint)bVar1;
                    uVar22 = uVar22 - 1;
                  } while (uVar22 != 0);
                  local_148 = local_1d0 + 2;
                  local_1a0 = ((uVar10 - 1) + local_15c) / uVar10 + local_148;
                  local_168 = ~(uVar6 - 1);
                  local_19c = local_1a0 * 4 + 3 + uVar6 & local_168;
                  uVar18 = 0x100000;
                  if (0x100000 < local_19c) {
                    uVar18 = local_19c;
                  }
                  if (uVar18 < uVar10) {
                    uVar18 = uVar10;
                  }
                  local_68 = (ulonglong)uVar18;
                  puVar25 = (uint *)RtlAllocateHeap(*(undefined8 *)
                                                     ((longlong)ProcessEnvironmentBlock + 0x30),0,
                                                    uVar18);
                  uVar10 = local_1a0;
                  if (puVar25 == (uint *)0x0) {
                    uVar7 = 0x801;
                    pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
LAB_18000551a:
                    (*pcVar9)(param_3,uVar7,0,3);
LAB_18000552c:
                    MESSAGE::Display(param_3,"");
                  }
                  else {
                    local_1b0.dwLowDateTime = 0;
                    local_1b0.dwHighDateTime = 0;
                    local_178 = local_1a0 - 2;
                    local_198 = local_178 >> 3;
                    local_1c0 = local_198 + 1;
                    local_1a4 = local_198 + uVar6 & local_168;
                    GetSystemTimeAsFileTime(&local_1b0);
                    _Var8 = local_1b0;
                    if (local_1b0.dwLowDateTime == 0) {
                      _Var8 = (_FILETIME)((ulonglong)local_1b0 >> 0x20);
                    }
                    local_1a8 = _Var8.dwLowDateTime;
                    pDVar15 = &local_1a8;
                    lVar20 = 4;
                    do {
                      DVar5 = *pDVar15;
                      pDVar15 = (DWORD *)((longlong)pDVar15 + 1);
                      uVar18 = (uint)(byte)DVar5 + _Var8.dwLowDateTime;
                      _Var8.dwLowDateTime = uVar18 * 0x40000000 + (uVar18 >> 2);
                      _Var8.dwHighDateTime = 0;
                      local_1b0.dwLowDateTime = _Var8.dwLowDateTime;
                      local_1a8 = _Var8.dwLowDateTime;
                      lVar20 = lVar20 + -1;
                    } while (lVar20 != 0);
                    bVar3 = FUN_180006b9c();
                    if (!bVar3) {
                      uVar7 = 0x827;
LAB_1800055b7:
                      pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                      goto LAB_18000551a;
                    }
                    memset(puVar25,0,(ulonglong)(uVar6 * 0x18));
                    memcpy(puVar25,&DAT_180026380,0x600);
                    *(undefined2 *)puVar25 = 0x76eb;
                    *(byte *)((longlong)puVar25 + 2) = 0x90;
                    pbVar14 = (byte *)((longlong)puVar25 + 3);
                    pbVar14[0] = 0x45;
                    pbVar14[1] = 0x58;
                    pbVar14[2] = 0x46;
                    pbVar14[3] = 0x41;
                    pbVar14[4] = 0x54;
                    pbVar14[5] = 0x20;
                    pbVar14[6] = 0x20;
                    pbVar14[7] = 0x20;
                    *(longlong *)(puVar25 + 0x10) = local_f0 >> ((byte)local_188 & 0x3f);
                    *(longlong *)(puVar25 + 0x12) = (longlong)local_e8 >> ((byte)local_188 & 0x3f);
                    puVar25[0x14] = local_16c;
                    puVar25[0x15] = local_174;
                    puVar25[0x19] = local_1b0.dwLowDateTime;
                    *(byte *)(puVar25 + 0x1b) = local_1d8;
                    local_1d7 = local_1d6;
                    *(byte *)((longlong)puVar25 + 0x6d) = local_1d6;
                    uVar18 = uVar10 - 1;
                    local_188 = CONCAT44(local_188._4_4_,uVar18);
                    puVar25[0x17] = (uint)local_140;
                    puVar25[0x16] = (uint)uVar17;
                    uVar13 = 1;
                    *(byte *)(puVar25 + 0x1c) =
                         (byte)(((ulonglong)uVar18 * 100) / (local_140 & 0xffffffff));
                    puVar25[0x18] = uVar10;
                    puVar25[0x1a] = 0x100;
                    ((byte *)((longlong)puVar25 + 0x6e))[0] = 1;
                    ((byte *)((longlong)puVar25 + 0x6e))[1] = 0x80;
                    ((byte *)((longlong)puVar25 + 0x1fe))[0] = 0x55;
                    ((byte *)((longlong)puVar25 + 0x1fe))[1] = 0xaa;
                    do {
                      uVar10 = uVar6 * uVar13;
                      uVar13 = uVar13 + 1;
                      pbVar14 = (byte *)(uVar10 + uVar23 + -2 + (longlong)puVar25);
                      pbVar14[0] = 0x55;
                      pbVar14[1] = 0xaa;
                    } while (uVar13 < 9);
                    memcpy((byte *)((ulonglong)(uVar6 * 9) + (longlong)puVar25),local_1b8,uVar23);
                    uVar13 = uVar6 * 0xb;
                    uVar10 = 0;
                    uVar18 = 0;
                    if (uVar13 != 0) {
                      puVar21 = puVar25;
                      do {
                        if ((1 < uVar18 - 0x6a) && (uVar18 != 0x70)) {
                          uVar10 = (uVar10 >> 1) + uVar10 * -0x80000000 + (uint)(byte)*puVar21;
                        }
                        uVar18 = uVar18 + 1;
                        puVar21 = (uint *)((longlong)puVar21 + 1);
                      } while (uVar18 < uVar13);
                    }
                    if (uVar6 >> 2 != 0) {
                      puVar21 = (uint *)((ulonglong)uVar13 + (longlong)puVar25);
                      for (uVar17 = (ulonglong)(uVar6 >> 2); uVar17 != 0; uVar17 = uVar17 - 1) {
                        *puVar21 = uVar10;
                        puVar21 = puVar21 + 1;
                      }
                    }
                    memcpy((byte *)((ulonglong)(uVar6 * 0xc) + (longlong)puVar25),puVar25,
                           (ulonglong)(uVar6 * 0xc));
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427,0,0);
                    uVar2 = MESSAGE::Display(param_3,"");
                    plVar12 = local_190;
                    if (uVar2 == '\0') goto LAB_180005e32;
                    uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],0,0x18,puVar25);
                    if (uVar2 == '\0') goto LAB_180005777;
                    if (0x18 < (uint)(0x8000 / (ulonglong)uVar6)) {
                      memset(puVar25,0,uVar23);
                      uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)plVar12[6],0x8000 / (ulonglong)uVar6
                                                 ,1,puVar25);
                      if (uVar2 == '\0') goto LAB_180005777;
                    }
                    memset(puVar25,0,local_68);
                    *puVar25 = local_1d4 | 0xffffff00;
                    puVar25[1] = 0xffffffff;
                    if (1 < local_1a0) {
                      uVar10 = 2;
                      do {
                        if (((uVar10 == (uint)local_188) || (uVar10 == local_148 - 1)) ||
                           (uVar10 == local_1a0)) {
                          uVar18 = 0xffffffff;
                        }
                        else {
                          uVar18 = uVar10 + 1;
                        }
                        uVar13 = uVar10 + 1;
                        puVar25[uVar10] = uVar18;
                        uVar10 = uVar13;
                      } while (uVar13 <= local_1a0);
                    }
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x8a5,0,3);
                    MESSAGE::Display(param_3,"");
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427,0,0);
                    uVar2 = MESSAGE::Display(param_3,"");
                    if (uVar2 == '\0') goto LAB_180005e32;
                    uVar17 = (ulonglong)local_16c;
                    uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)plVar12[6],uVar17,
                                               (ulonglong)local_19c / (ulonglong)uVar6,puVar25);
                    if (uVar2 == '\0') {
LAB_180005777:
                      uVar7 = 0x7e0;
                      goto LAB_1800055b7;
                    }
                    uVar22 = (ulonglong)local_1c0;
                    memset(puVar25,0xff,(ulonglong)local_1c0);
                    iVar11 = (local_178 & 7) + 1;
                    if (iVar11 != 8) {
                      *(byte *)((ulonglong)local_198 + (longlong)puVar25) =
                           *(byte *)((ulonglong)local_198 + (longlong)puVar25) &
                           ('\x01' << (sbyte)iVar11) - 1U;
                    }
                    if (local_1c0 != local_1a4) {
                      memset((byte *)(uVar22 + (longlong)puVar25),0,
                             (ulonglong)(local_1a4 - local_1c0));
                    }
                    local_188 = uVar24 / uVar23;
                    uVar22 = (ulonglong)local_1a4 / (ulonglong)uVar6;
                    uVar2 = NUMBER_SET::DoesIntersectSet(local_180,local_188,uVar22);
                    if (uVar2 != '\0') goto LAB_180005777;
                    uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],local_188,uVar22,puVar25)
                    ;
                    pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                    if (uVar2 == '\0') {
LAB_180005972:
                      uVar7 = 0x7e0;
                      goto LAB_18000551a;
                    }
                    (*pcVar9)(param_3,0x427,0,0);
                    uVar2 = MESSAGE::Display(param_3,"");
                    if (uVar2 != '\0') {
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x82d,0,3);
                      MESSAGE::Display(param_3,"");
                      local_19c = local_1c8[0] * local_1d0;
                      local_1c0 = 0x100000;
                      if (local_19c < 0x100000) {
                        local_1c0 = local_19c;
                      }
                      memset(puVar25,0,(ulonglong)local_1c0);
                      local_1b8 = (void *)((local_1a4 + uVar24) / uVar23);
                      local_1d0 = ((local_1d0 << (local_1d7 & 0x1f)) - (int)uVar22) + 1;
                      if (local_1d0 != 0) {
                        uVar22 = (ulonglong)local_1c0 / (ulonglong)uVar6;
                        local_198 = (uint)uVar22;
                        local_68 = 0x100000 / (ulonglong)uVar6;
                        do {
                          uVar10 = (uint)uVar22;
                          if ((ulonglong)local_1b8 % local_68 != 0) {
                            uVar10 = (int)local_68 - (int)((ulonglong)local_1b8 % local_68);
                          }
                          uVar18 = local_1d0;
                          if (uVar10 < local_1d0) {
                            uVar18 = uVar10;
                          }
                          uVar2 = NUMBER_SET::DoesIntersectSet(local_180,local_1b8,uVar18);
                          if (uVar2 != '\0') goto LAB_180005777;
                          uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],local_1b8,uVar18,
                                                     puVar25);
                          pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                          if (uVar2 == '\0') goto LAB_180005972;
                          local_1b8 = (void *)((longlong)local_1b8 + (ulonglong)uVar18);
                          local_1d0 = local_1d0 - uVar18;
                          (*pcVar9)(param_3,0x427,0,0);
                          uVar2 = MESSAGE::Display(param_3,"");
                          if (uVar2 == '\0') goto LAB_180005e32;
                          uVar22 = (ulonglong)local_198;
                        } while (local_1d0 != 0);
                      }
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427,0,0);
                      uVar2 = MESSAGE::Display(param_3,"");
                      if (uVar2 == '\0') goto LAB_180005e32;
                      local_68 = (local_19c + uVar24) / uVar23;
                      uVar22 = (ulonglong)((local_15c - 1) + uVar6 & local_168) / (ulonglong)uVar6;
                      uVar2 = NUMBER_SET::DoesIntersectSet(local_180,local_68,uVar22);
                      if (uVar2 != '\0') goto LAB_180005777;
                      uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],local_68,uVar22,
                                                 local_158);
                      pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                      if (uVar2 == '\0') goto LAB_180005972;
                      (*pcVar9)(param_3,0x427,0,0);
                      uVar2 = MESSAGE::Display(param_3,"");
                      uVar10 = local_1c8[0];
                      if (uVar2 == '\0') goto LAB_180005e32;
                      if (local_1c0 < local_1c8[0]) {
                        memset((byte *)((ulonglong)local_1c0 + (longlong)puVar25),0,
                               (ulonglong)(local_1c8[0] - local_1c0));
                      }
                      *(byte *)puVar25 = 0x83;
                      *(byte *)((longlong)puVar25 + 1) = (byte)local_164;
                      if (local_164 != 0) {
                        memcpy((byte *)((longlong)puVar25 + 2),local_118,(ulonglong)local_164 * 2);
                      }
                      *(ulonglong *)(puVar25 + 0xe) = (ulonglong)local_138;
                      puVar25[0x11] = local_160;
                      *(ulonglong *)(puVar25 + 0x16) = (ulonglong)local_15c;
                      puVar25[0x15] = local_148;
                      *(byte *)(puVar25 + 8) = 0x81;
                      puVar25[0xd] = 2;
                      *(byte *)(puVar25 + 0x10) = 0x82;
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427,0,0);
                      uVar2 = MESSAGE::Display(param_3,"");
                      if (uVar2 == '\0') goto LAB_180005e32;
                      local_68 = (uVar10 * local_178 + uVar24) / uVar23;
                      uVar23 = (ulonglong)uVar10 / (ulonglong)uVar6;
                      uVar2 = NUMBER_SET::DoesIntersectSet(local_180,local_68,uVar23);
                      if ((uVar2 != '\0') ||
                         (uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],local_68,uVar23,
                                                     puVar25), plVar12 = local_190, uVar2 == '\0'))
                      goto LAB_180005777;
                      uVar7 = FUN_180006194((longlong)local_190,param_3,local_180,uVar17,
                                            (int)local_140 + 2,local_174,local_188,local_134,
                                            uVar24 >> (local_1d8 & 0x3f),local_1d7,uVar6);
                      pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                      if ((char)uVar7 == '\0') goto LAB_180005972;
                      (*pcVar9)(param_3,0x427,0,0);
                      uVar2 = MESSAGE::Display(param_3,"");
                      if (uVar2 == '\0') goto LAB_180005e32;
                      this = (LOG_IO_DP_DRIVE *)plVar12[6];
                      uVar2 = (**(code **)(*plVar12 + 0x50))(plVar12);
                      uVar2 = LOG_IO_DP_DRIVE::SetSystemId(this,uVar2);
                      uVar7 = 0;
                      if (uVar2 != '\0') {
                        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7d1,0,3);
                        MESSAGE::Display(param_3,"");
                        FUN_180006dec(local_140,param_3,uVar7,(ulonglong)local_1c8[0],
                                      (uint)local_140,((uint)local_140 - local_1a0) + 1,
                                      local_1b0.dwLowDateTime);
                        local_1d5 = 1;
                        goto LAB_180005e32;
                      }
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7f3,0,3);
                      goto LAB_18000552c;
                    }
                  }
LAB_180005e32:
                  if (local_158 != (byte *)0x0) {
                    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                local_158);
                  }
                  goto LAB_180005e57;
                }
                uVar7 = 0x7e0;
              }
              else {
LAB_1800053b5:
                uVar7 = 0x83a;
              }
              (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar7,0,3);
              MESSAGE::Display(param_3,"");
            }
LAB_180005e57:
            if (local_150 != (void *)0x0) {
              RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,local_150);
            }
            if (puVar25 != (uint *)0x0) {
              RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,puVar25);
            }
            goto LAB_180005e9f;
          }
          uVar7 = 0x835;
        }
      }
      else {
        uVar7 = 0xbd8;
      }
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar7,0,3);
      MESSAGE::Display(param_3,"");
    }
  }
LAB_180005e9f:
  uVar16 = local_1d5;
LAB_180005ea3:
  DSTRING::~DSTRING(local_128);
  return uVar16;
}


