// FUN_180011c80 @ 180011c80

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_180011c80(SECRUN *param_1,int param_2,MESSAGE *param_3,uint param_4,undefined8 param_5,
             undefined8 param_6,undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint3 uVar22;
  byte bVar23;
  byte bVar24;
  uchar uVar25;
  int iVar26;
  ulonglong uVar27;
  SECRUN *this;
  char cVar28;
  ushort uVar29;
  longlong lVar30;
  longlong *plVar31;
  longlong *plVar32;
  undefined8 uVar33;
  uint uVar34;
  ulonglong uVar35;
  undefined1 uVar36;
  MESSAGE *pMVar37;
  ulonglong uVar38;
  char *pcVar39;
  undefined8 uVar40;
  byte *pbVar41;
  undefined4 uVar42;
  ulonglong uVar43;
  uint uVar44;
  bool bVar45;
  undefined1 auStackY_268 [32];
  byte local_1e8 [4];
  uint local_1e4;
  byte local_1e0;
  undefined8 local_1d8;
  bool local_1d0 [8];
  longlong local_1c8;
  longlong local_1c0;
  undefined4 *local_1b8;
  undefined8 local_1b0;
  ulonglong local_1a8;
  uint local_1a0 [2];
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  uint local_180 [4];
  undefined **local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined4 local_158;
  longlong local_150;
  longlong local_148;
  ulonglong local_140;
  ulonglong local_138;
  HMEM local_130 [40];
  OBJECT local_108 [112];
  uint local_98;
  undefined1 local_94;
  _GUID local_88;
  _EVENT_DATA_DESCRIPTOR local_78 [2];
  bool *local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_268;
  local_1b8 = param_7;
  local_188 = CONCAT44(local_188._4_4_,param_4) & 0xffffffff00000001;
  local_1e4 = param_4 & 0x20;
  local_1d8 = CONCAT44(local_1d8._4_4_,param_4) & 0xffffffff00000010;
  uVar22 = (uint3)(param_4 >> 8);
  local_198 = CONCAT44(local_198._4_4_,CONCAT31(uVar22 >> 1,(char)(param_4 >> 1))) &
              0xffffffffffffff01;
  local_190 = CONCAT44(local_190._4_4_,CONCAT31(uVar22 >> 2,(char)(param_4 >> 2))) &
              0xffffffffffffff01;
  local_1a0[0] = param_4 & 0x100000;
  uVar27 = (ulonglong)local_1a0[0];
  local_1b0 = (_GUID *)(CONCAT44(local_1b0._4_4_,CONCAT31(uVar22 >> 0x13,(char)(param_4 >> 0x13))) &
                       0xffffffffffffff01);
  FUN_18001aa78(local_108);
  HMEM::HMEM(local_130);
  OBJECT::OBJECT((OBJECT *)&local_170);
  uVar36 = 0;
  local_170 = &PTR_FUN_18001f138;
  iVar26 = 0;
  if (local_1a0[0] == 0) {
    iVar26 = param_2;
  }
  local_168 = DAT_180027008;
  uVar42 = 3;
  *param_7 = 3;
  local_150 = 0;
  local_160 = 0;
  local_158 = 0;
  local_1e8[0] = 0;
  local_1a8 = CONCAT44(local_1a8._4_4_,iVar26);
  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
    local_50 = 2;
    local_1d0[0] = true;
    local_1d0[1] = false;
    local_58 = local_1d0;
    uVar27 = 0;
    FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,local_78);
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = _DAT_7ffe0320 << 8;
  auVar6 = ZEXT416(_DAT_7ffe0004);
  bVar23 = SECRUN::Read(param_1);
  uVar35 = (ulonglong)bVar23;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = _DAT_7ffe0320 << 8;
  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
    local_180[0] = (uint)bVar23;
    local_180[1] = 0x30b0002;
    local_180[2] = 0x40b;
    local_148 = SUB168(auVar5 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                SUB168(auVar4 * (auVar6 << 0x20),8);
    FUN_1800012ac(5,&DAT_18002217b,0x400000000000,uVar27,local_180 + 2,local_180 + 1,local_180,
                  &local_148);
  }
  DAT_180027054 = (undefined1)local_188;
  DAT_180027058 = param_3;
  if (bVar23 == 0) {
LAB_180011ec5:
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,31000,0,3);
LAB_180011ee6:
    MESSAGE::Display(param_3,"");
LAB_180011ef5:
    uVar36 = (undefined1)uVar35;
    *local_1b8 = 3;
  }
  else {
    LOCK();
    bVar45 = DAT_180027050 == 0;
    if (bVar45) {
      DAT_180027050 = 1;
    }
    UNLOCK();
    if (bVar45) {
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0xbbb,0,3);
      uVar27 = (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x70) + 100) & 0xffff);
      MESSAGE::Display(param_3,"%04X%04X",
                       (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x70) + 100) >> 0x10),uVar27);
      if ((local_1e4 == 0) && ((int)local_1d8 == 0)) {
        local_1d0[0] = iVar26 == 0;
        uVar33 = CONCAT71((int7)(uVar27 >> 8),(undefined1)local_188);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = _DAT_7ffe0320 << 8;
        auVar4 = ZEXT416(_DAT_7ffe0004);
        pMVar37 = param_3;
        uVar27 = FUN_180013970((longlong)param_1,iVar26,param_3,uVar33,local_1e8);
        uVar35 = uVar27 & 0xff;
        lVar30 = (ulonglong)_DAT_7ffe0004 << 0x20;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = _DAT_7ffe0320 << 8;
        if (((5 < DAT_180026000) &&
            (pMVar37 = (MESSAGE *)0x400000000000, (_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_1d8 = CONCAT44(local_1d8._4_4_,(int)uVar35);
          local_1e4 = 0x30c0003;
          local_1c8 = CONCAT44(local_1c8._4_4_,0x40c);
          local_1c0 = SUB168(auVar7 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                      SUB168(auVar6 * (auVar4 << 0x20),8);
          FUN_1800012ac(lVar30,&DAT_18002217b,0x400000000000,uVar33,&local_1c8,&local_1e4,&local_1d8
                        ,&local_1c0);
        }
        if ((char)uVar27 == '\0') goto LAB_180011ec5;
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_1c0 = 0;
          local_1d8 = CONCAT44(local_1d8._4_4_,0x30c0004);
          local_1c8 = CONCAT44(local_1c8._4_4_,(uint)(local_1e8[0] == 0));
          local_1e4 = 0x40c;
          FUN_1800012ac(lVar30,&DAT_18002217b,pMVar37,uVar33,&local_1e4,&local_1d8,&local_1c8,
                        &local_1c0);
        }
        bVar23 = local_1e8[0];
        if (local_1e8[0] != 0) {
          FUN_180016d78(param_3,local_1d0);
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7919);
          MESSAGE::Display(param_3,"");
          bVar23 = local_1e8[0];
        }
        local_1e8[0] = 0;
        if ((*(byte *)(*(longlong *)(param_1 + 0x70) + 0x6a) & 4) != 0) {
          uVar40 = 3;
          local_1e8[0] = 1;
          uVar33 = 0;
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7929);
          MESSAGE::Display(param_3,"");
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_1c0 = 0;
            local_1c8 = CONCAT44(local_1c8._4_4_,1);
            local_1d8 = CONCAT44(local_1d8._4_4_,0x30f0005);
            local_1e4 = 0x40f;
            FUN_1800012ac(5,&DAT_18002217b,uVar33,uVar40,&local_1e4,&local_1d8,&local_1c8,&local_1c0
                         );
          }
          if ((FIX_LEVEL)local_1a8 != 0) {
            uVar40 = 3;
            uVar33 = 0;
            (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x792a);
            pMVar37 = param_3;
            MESSAGE::Display(param_3,"");
            local_198 = CONCAT71(local_198._1_7_,1);
            local_190 = CONCAT71(local_190._1_7_,1);
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_1c8 = CONCAT44(local_1c8._4_4_,1);
              local_1e4 = 1;
              local_1c0 = 0;
              local_1d8 = CONCAT44(local_1d8._4_4_,0x3010006);
              FUN_1800012ac(pMVar37,&DAT_18002217b,uVar33,uVar40,&local_1e4,&local_1d8,&local_1c8,
                            &local_1c0);
            }
          }
        }
        local_1e0 = bVar23 | local_1e8[0];
        local_1e8[0] = 0;
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_58 = (bool *)&local_1e4;
          local_1e4 = CONCAT22(local_1e4._2_2_,2);
          local_50 = 2;
          FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,local_78);
        }
        this = (SECRUN *)
               RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x50);
        if (this == (SECRUN *)0x0) {
          this = (SECRUN *)0x0;
        }
        else {
          SECRUN::SECRUN(this);
          uVar33 = DAT_180027038;
          *(undefined4 *)(this + 0x44) = 0xffffffff;
          *(undefined ***)this = &PTR_FUN_18001f210;
          *(undefined8 *)(this + 8) = uVar33;
          *(undefined8 *)(this + 0x30) = 0;
          *(undefined8 *)(this + 0x38) = 0;
          *(undefined4 *)(this + 0x40) = 0;
          this[0x48] = (SECRUN)0x0;
        }
        *(SECRUN **)(param_1 + 0x80) = this;
        if (this == (SECRUN *)0x0) {
          *local_1b8 = 3;
          goto LAB_18001391a;
        }
        uVar43 = (ulonglong)*(uint *)(param_1 + 0x88);
        plVar32 = *(longlong **)(param_1 + 0x30);
        uVar27 = FUN_18001baec(this,param_1 + 0x90,plVar32,*(uint *)(param_1 + 0x88),
                               *(uint *)(param_1 + 0x8c),
                               *(int *)(*(longlong *)(param_1 + 0x70) + 0x54));
        uVar35 = uVar27 & 0xff;
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_1c0 = 0;
          local_1c8 = CONCAT44(local_1c8._4_4_,(int)uVar35);
          local_1d8 = CONCAT44(local_1d8._4_4_,0x30a000e);
          local_1e4 = 0x40a;
          FUN_1800012ac(this,&DAT_18002217b,plVar32,uVar43,&local_1e4,&local_1d8,&local_1c8,
                        &local_1c0);
        }
        if ((char)uVar27 != '\0') {
          plVar31 = *(longlong **)(param_1 + 0x80);
          bVar23 = (**(code **)(*plVar31 + 0x18))();
          uVar35 = (ulonglong)bVar23;
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_1c0 = 0;
            local_1c8 = CONCAT44(local_1c8._4_4_,(uint)bVar23);
            local_1d8 = CONCAT44(local_1d8._4_4_,0x30a000f);
            local_1e4 = 0x40a;
            FUN_1800012ac(plVar31,&DAT_18002217b,plVar32,uVar43,&local_1e4,&local_1d8,&local_1c8,
                          &local_1c0);
          }
          if (bVar23 != 0) {
            uVar38 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
            local_94 = 0;
            bVar45 = FUN_18001ac04((longlong)local_108,local_130,
                                   *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c));
            uVar27 = (ulonglong)local_98;
            if (bVar45) {
              uVar27 = 0;
            }
            uVar35 = (ulonglong)bVar45;
            local_98 = (uint)uVar27;
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_1c8 = CONCAT44(local_1c8._4_4_,(uint)bVar45);
              local_1c0 = 0;
              local_1d8 = CONCAT44(local_1d8._4_4_,0x3f70010);
              local_1e4 = 0x3f7;
              FUN_1800012ac(uVar27,&DAT_18002217b,uVar38,uVar43,&local_1e4,&local_1d8,&local_1c8,
                            &local_1c0);
            }
            if (bVar45) {
              FUN_180009dd4((longlong)&local_170);
              lVar30 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                       0x800);
              if (lVar30 != 0) {
                local_160 = CONCAT44(local_160._4_4_,0x100);
                local_158 = 0x100;
              }
              uVar35 = (ulonglong)(lVar30 != 0);
              local_150 = lVar30;
              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                 ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                local_1c8 = CONCAT44(local_1c8._4_4_,(uint)(lVar30 != 0));
                local_1c0 = 0;
                local_1d8 = CONCAT44(local_1d8._4_4_,0x3f80011);
                local_1e4 = 0x3f8;
                FUN_1800012ac(DAT_180026018,&DAT_18002217b,0x400000000000,uVar43,&local_1e4,
                              &local_1d8,&local_1c8,&local_1c0);
              }
              if (lVar30 != 0) {
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_58 = (bool *)&local_1e4;
                  local_1e4 = CONCAT22(local_1e4._2_2_,3);
                  local_50 = 2;
                  FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,local_78);
                }
                uVar33 = 0;
                (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x437,0,3);
                MESSAGE::Display(param_3,"");
                uVar33 = CONCAT71((int7)((ulonglong)uVar33 >> 8),(undefined1)local_188);
                auVar8._8_8_ = 0;
                auVar8._0_8_ = _DAT_7ffe0320 << 8;
                auVar4 = ZEXT416(_DAT_7ffe0004);
                pMVar37 = param_3;
                bVar23 = FUN_180015380((EXFAT_SA *)param_1,(FIX_LEVEL)local_1a8,param_3,uVar33,
                                       (EXFATBITMAP *)local_108,&local_170,(char *)local_1e8);
                auVar9._8_8_ = 0;
                auVar9._0_8_ = _DAT_7ffe0320 << 8;
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_1c8 = CONCAT44(local_1c8._4_4_,(uint)bVar23);
                  local_1d8 = CONCAT44(local_1d8._4_4_,0x3ee0012);
                  local_1e4 = 0x3ee;
                  local_1c0 = SUB168(auVar9 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                              SUB168(auVar8 * (auVar4 << 0x20),8);
                  FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,pMVar37,uVar33,
                                &local_1e4,&local_1d8,&local_1c8,&local_1c0);
                }
                if (bVar23 == 0) {
                  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791a,0,3);
                  MESSAGE::Display(param_3,"");
                  uVar35 = 0;
                  if ((FIX_LEVEL)local_1a8 != 0) goto LAB_180011ef5;
                  uVar33 = 0x467;
                }
                else {
                  if (local_1e8[0] != 0) {
                    FUN_180016d78(param_3,local_1d0);
                    uVar33 = 0;
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791b);
                    MESSAGE::Display(param_3,"");
                  }
                  local_1e0 = local_1e0 | local_1e8[0];
                  local_1e8[0] = 0;
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_50 = 2;
                    local_1e4 = CONCAT22(local_1e4._2_2_,4);
                    local_58 = (bool *)&local_1e4;
                    uVar33 = 0;
                    FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,local_78);
                  }
                  pbVar41 = (byte *)CONCAT71((int7)((ulonglong)uVar33 >> 8),(undefined1)local_188);
                  auVar10._8_8_ = 0;
                  auVar10._0_8_ = _DAT_7ffe0320 << 8;
                  auVar4 = ZEXT416(_DAT_7ffe0004);
                  pMVar37 = param_3;
                  uVar27 = FUN_1800144fc((EXFAT_SA *)param_1,(FIX_LEVEL)local_1a8,param_3,
                                         (undefined1)local_188,(EXFATBITMAP *)local_108,
                                         (EXFAT_SA *)&local_170,local_1e8);
                  uVar35 = uVar27 & 0xff;
                  auVar11._8_8_ = 0;
                  auVar11._0_8_ = _DAT_7ffe0320 << 8;
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_1c8 = CONCAT44(local_1c8._4_4_,(int)uVar35);
                    local_1d8 = CONCAT44(local_1d8._4_4_,0x3160013);
                    local_1e4 = 0x416;
                    local_1c0 = SUB168(auVar11 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                SUB168(auVar10 * (auVar4 << 0x20),8);
                    FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,pMVar37,pbVar41,
                                  &local_1e4,&local_1d8,&local_1c8,&local_1c0);
                  }
                  if ((char)uVar27 != '\0') {
                    if (local_1e8[0] != 0) {
                      FUN_180016d78(param_3,local_1d0);
                      pbVar41 = (byte *)0x3;
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d);
                      MESSAGE::Display(param_3,"");
                    }
                    local_1e0 = local_1e0 | local_1e8[0];
                    bVar23 = 0;
                    local_1e8[0] = 0;
                    uVar25 = (uchar)local_190;
                    if ((param_1[0x260] != (SECRUN)0x0) || (uVar25 != '\0')) {
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7930);
                      MESSAGE::Display(param_3,"");
                      if ((5 < DAT_180026000) &&
                         (((_DAT_180026010 & 0x400000000000) != 0 &&
                          ((DAT_180026018 & 0x400000000000) == DAT_180026018)))) {
                        local_58 = (bool *)&local_1e4;
                        local_1e4 = CONCAT22(local_1e4._2_2_,5);
                        local_50 = 2;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      pbVar41 = local_1e8;
                      auVar12._8_8_ = 0;
                      auVar12._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      uVar27 = FUN_18000cf84((EXFAT_SA *)param_1,uVar25,(FIX_LEVEL)local_1a8,pbVar41
                                             ,(longlong)&local_170,param_3);
                      uVar35 = uVar27 & 0xff;
                      auVar13._8_8_ = 0;
                      auVar13._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1c8 = CONCAT44(local_1c8._4_4_,(int)uVar35);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x3ee0014);
                        local_1e4 = 0x3ee;
                        local_1c0 = SUB168(auVar13 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar12 * (auVar4 << 0x20),8);
                        FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,0x400000000000
                                      ,pbVar41,&local_1e4,&local_1d8,&local_1c8,&local_1c0);
                      }
                      if ((char)uVar27 == '\0') goto LAB_180011ef5;
                      bVar23 = local_1e8[0];
                    }
                    local_1e0 = local_1e0 | bVar23;
                    local_1e8[0] = 0;
                    if ((FIX_LEVEL)local_1a8 == 1) {
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_50 = 2;
                        local_1e4 = CONCAT22(local_1e4._2_2_,6);
                        local_58 = (bool *)&local_1e4;
                        pbVar41 = (byte *)0x0;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      pbVar41 = (byte *)CONCAT71((int7)((ulonglong)pbVar41 >> 8),
                                                 (undefined1)local_188);
                      auVar14._8_8_ = 0;
                      auVar14._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      uVar27 = FUN_18000f51c((EXFAT_SA *)param_1,1,(CLUSTER_CHAIN *)param_3,
                                             (ulonglong)pbVar41,(char)local_1b0,(longlong)&local_170
                                            );
                      uVar35 = uVar27 & 0xff;
                      auVar15._8_8_ = 0;
                      auVar15._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(int)uVar35);
                        local_1c8 = CONCAT44(local_1c8._4_4_,0x3f80015);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x3f8);
                        local_1c0 = SUB168(auVar15 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar14 * (auVar4 << 0x20),8);
                        FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,0x400000000000
                                      ,pbVar41,&local_1d8,&local_1c8,&local_1b0,&local_1c0);
                      }
                      if ((char)uVar27 == '\0') {
                        uVar33 = 0x791e;
                        goto LAB_180012817;
                      }
                    }
                    if (param_1[0x245] != (SECRUN)0x0) {
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_50 = 2;
                        local_1e4 = CONCAT22(local_1e4._2_2_,7);
                        local_58 = (bool *)&local_1e4;
                        pbVar41 = (byte *)0x0;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      auVar16._8_8_ = 0;
                      auVar16._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      uVar27 = FUN_18001c3cc((longlong)(param_1 + 0x168),*(FAT **)(param_1 + 0x80),
                                             (EXFATBITMAP *)(param_1 + 0xb8));
                      uVar35 = uVar27 & 0xff;
                      auVar17._8_8_ = 0;
                      auVar17._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(int)uVar35);
                        local_1c8 = CONCAT44(local_1c8._4_4_,0x3170016);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x417);
                        local_1c0 = SUB168(auVar17 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar16 * (auVar4 << 0x20),8);
                        FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,0x400000000000
                                      ,pbVar41,&local_1d8,&local_1c8,&local_1b0,&local_1c0);
                      }
                      if ((char)uVar27 == '\0') {
                        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791b,0,3);
                        MESSAGE::Display(param_3,"");
                        uVar33 = 0x7531;
                        goto LAB_180012817;
                      }
                    }
                    uVar44 = (FIX_LEVEL)local_1a8;
                    if ((*(char *)(*(longlong *)(param_1 + 0x80) + 0x48) != '\0') &&
                       ((FIX_LEVEL)local_1a8 == 1)) {
                      if ((5 < DAT_180026000) &&
                         (((_DAT_180026010 & 0x400000000000) != 0 &&
                          ((DAT_180026018 & 0x400000000000) == DAT_180026018)))) {
                        local_50 = 2;
                        local_1e4 = CONCAT22(local_1e4._2_2_,8);
                        local_58 = (bool *)&local_1e4;
                        pbVar41 = (byte *)0x0;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      auVar18._8_8_ = 0;
                      auVar18._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      bVar23 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0x28))();
                      uVar35 = (ulonglong)bVar23;
                      auVar19._8_8_ = 0;
                      auVar19._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(uint)bVar23);
                        local_1c8 = CONCAT44(local_1c8._4_4_,0x31f0017);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x41f);
                        local_1c0 = SUB168(auVar19 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar18 * (auVar4 << 0x20),8);
                        FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,0x400000000000
                                      ,pbVar41,&local_1d8,&local_1c8,&local_1b0,&local_1c0);
                      }
                      if (bVar23 == 0) goto LAB_180011ef5;
                      uVar44 = (FIX_LEVEL)local_1a8;
                    }
                    pbVar41 = (byte *)0x3;
                    pMVar37 = (MESSAGE *)0x0;
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x3ff);
                    MESSAGE::Display(param_3,"");
                    local_1e8[0] = 0;
                    cVar28 = '\0';
                    if ((char)local_198 != '\0') {
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_50 = 2;
                        local_1e4 = CONCAT22(local_1e4._2_2_,9);
                        local_58 = (bool *)&local_1e4;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      pbVar41 = local_1e8;
                      auVar20._8_8_ = 0;
                      auVar20._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      pMVar37 = param_3;
                      uVar27 = FUN_18000eef4((longlong)param_1,uVar44,param_3,(char *)pbVar41);
                      uVar35 = uVar27 & 0xff;
                      auVar21._8_8_ = 0;
                      auVar21._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(int)uVar35);
                        local_1c8 = CONCAT44(local_1c8._4_4_,0x3fc0018);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x3fc);
                        local_1c0 = SUB168(auVar21 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar20 * (auVar4 << 0x20),8);
                        FUN_1800012ac(0x400000000000,&DAT_18002217b,pMVar37,pbVar41,&local_1d8,
                                      &local_1c8,&local_1b0,&local_1c0);
                      }
                      if ((char)uVar27 == '\0') {
                        uVar33 = 0x7921;
                        goto LAB_180012817;
                      }
                      if (local_1e8[0] != 0) {
                        FUN_180016d78(param_3,local_1d0);
                        pbVar41 = (byte *)0x3;
                        pMVar37 = (MESSAGE *)0x0;
                        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7922);
                        MESSAGE::Display(param_3,"");
                      }
                      cVar28 = (char)local_198;
                    }
                    iVar26 = (FIX_LEVEL)local_1a8;
                    bVar23 = local_1e0 | local_1e8[0];
                    if (((FIX_LEVEL)local_1a8 == 1) || ((local_1a0[0] != 0 && (bVar23 == 0)))) {
                      if ((cVar28 == '\0') || ((char)local_190 == '\0')) {
                        uVar29 = 0xfffd;
                      }
                      else {
                        *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x6a) =
                             *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x6a) & 0xfffd;
                        uVar29 = 0xfffb;
                      }
                      *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x6a) =
                           *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x6a) & uVar29;
                      *(char *)(*(longlong *)(param_1 + 0x70) + 0x70) =
                           (char)(((ulonglong)
                                   (uint)(*(int *)(param_1 + 600) + *(int *)(param_1 + 0x254) +
                                         *(int *)(param_1 + 0x24c)) * 100) /
                                 (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c));
                      pMVar37 = (MESSAGE *)0x1;
                      pbVar41 = *(byte **)(param_1 + 0x70);
                      bVar24 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),0);
                      local_1d0[0] = (bool)bVar24;
                      if ((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) {
                        if ((DAT_180026018 & 0x400000000000) == DAT_180026018) {
                          local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(uint)bVar24);
                          local_1c0 = 0;
                          local_1c8 = CONCAT44(local_1c8._4_4_,0x3ea0019);
                          local_1d8 = CONCAT44(local_1d8._4_4_,0x3ea);
                          FUN_1800012ac(DAT_180026018 & 0x400000000000,&DAT_18002217b,pMVar37,
                                        pbVar41,&local_1d8,&local_1c8,&local_1b0,&local_1c0);
                          bVar24 = local_1d0[0];
                        }
                      }
                      if (bVar24 == 0) {
                        pbVar41 = (byte *)0x3;
                        pMVar37 = (MESSAGE *)0x0;
                        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7923);
                        MESSAGE::Display(param_3,"");
                      }
                    }
                    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                      local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(uint)bVar23);
                      local_1c0 = 0;
                      local_1c8 = CONCAT44(local_1c8._4_4_,0x309001a);
                      local_1d8 = CONCAT44(local_1d8._4_4_,0x409);
                      FUN_1800012ac(0x400000000000,&DAT_18002217b,pMVar37,pbVar41,&local_1d8,
                                    &local_1c8,&local_1b0,&local_1c0);
                    }
                    pcVar3 = *(code **)(*(longlong *)param_3 + 0x20);
                    if (bVar23 == 0) {
                      (*pcVar3)(param_3,0x465,0,3);
                      uVar42 = 0;
                    }
                    else if (iVar26 == 0) {
                      (*pcVar3)(param_3,0x467,0,3);
                    }
                    else {
                      (*pcVar3)(param_3,0x466,0,3);
                      uVar42 = 1;
                    }
                    *local_1b8 = uVar42;
                    MESSAGE::Display(param_3,"");
                    bVar23 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
                    iVar26 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
                    uVar34 = (1 << (bVar23 & 0x1f)) * iVar26;
                    uVar35 = (ulonglong)uVar34;
                    uVar44 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
                    uVar38 = (ulonglong)uVar44;
                    uVar43 = uVar38 * uVar35;
                    local_88.Data1 = 0;
                    local_88.Data2 = 0;
                    local_88.Data3 = 0;
                    local_88.Data4[0] = '\0';
                    local_88.Data4[1] = '\0';
                    local_88.Data4[2] = '\0';
                    local_88.Data4[3] = '\0';
                    local_88.Data4[4] = '\0';
                    local_88.Data4[5] = '\0';
                    local_88.Data4[6] = '\0';
                    local_88.Data4[7] = '\0';
                    uVar27 = FUN_180016be4(0x180027290);
                    if ((char)uVar27 == '\0') {
                      MESSAGE::DisplayMsg(param_3,0x65b2,"%10u",
                                          (longlong)
                                          (((uint)((longlong)uVar43 >> 0x3f) & 0x3ff) + uVar43) >>
                                          10);
                      MESSAGE::DisplayMsg(param_3,0x65b3,"%10u%u",
                                          *(uint *)(param_1 + 0x24c) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b4,"%10u%u",
                                          *(uint *)(param_1 + 0x254) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b5,"%10u",
                                          *(uint *)(param_1 + 0x25c) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b6,"%10u",
                                          *(uint *)(param_1 + 600) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b7,"%10u",
                                          (uint)(((*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c) -
                                                  *(int *)(param_1 + 0x254)) -
                                                 *(int *)(param_1 + 600)) -
                                                *(int *)(param_1 + 0x24c)) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x413,"%10u",uVar35);
                      MESSAGE::DisplayMsg(param_3,0x412,"%10u",uVar38);
                      pcVar39 = "%10u";
                    }
                    else {
                      MESSAGE::DisplayMsg(param_3,0x65b2,"%12llu",uVar43 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b3,"%12llu%u",
                                          *(uint *)(param_1 + 0x24c) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b4,"%12llu%u",
                                          *(uint *)(param_1 + 0x254) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b5,"%12llu",
                                          *(uint *)(param_1 + 0x25c) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b6,"%12llu",
                                          *(uint *)(param_1 + 600) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b7,"%12llu",
                                          ((((ulonglong)
                                             *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c) -
                                            (ulonglong)*(uint *)(param_1 + 0x254)) -
                                           (ulonglong)*(uint *)(param_1 + 600)) -
                                          (ulonglong)*(uint *)(param_1 + 0x24c)) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x413,"%12llu",(ulonglong)uVar34);
                      MESSAGE::DisplayMsg(param_3,0x412,"%12llu",(ulonglong)uVar44);
                      pcVar39 = "%12llu";
                    }
                    uVar44 = *(uint *)(param_1 + 0x254);
                    uVar34 = *(uint *)(param_1 + 0x25c);
                    uVar1 = *(uint *)(param_1 + 600);
                    uVar2 = *(uint *)(param_1 + 0x24c);
                    MESSAGE::DisplayMsg(param_3,0x7f5,pcVar39);
                    uVar40 = 0;
                    uVar33 = 0;
                    uVar25 = DP_DRIVE::QueryID(*(DP_DRIVE **)(param_1 + 0x30),&local_88,
                                               (WSTRING *)0x0,'\0');
                    if (uVar25 == '\0') {
                      local_88.Data1 = _DAT_180021a20;
                      local_88.Data2 = _UNK_180021a24;
                      local_88.Data3 = _UNK_180021a26;
                      local_88.Data4[0] = UNK_180021a28;
                      local_88.Data4[1] = UNK_180021a29;
                      local_88.Data4[2] = UNK_180021a2a;
                      local_88.Data4[3] = UNK_180021a2b;
                      local_88.Data4[4] = UNK_180021a2c;
                      local_88.Data4[5] = UNK_180021a2d;
                      local_88.Data4[6] = UNK_180021a2e;
                      local_88.Data4[7] = UNK_180021a2f;
                    }
                    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                      plVar32 = *(longlong **)(param_1 + 0x30);
                      local_1b0 = &local_88;
                      local_1d8 = *(uint *)(param_1 + 0x25c) * uVar35;
                      local_1c0 = 0;
                      local_188 = *(uint *)(param_1 + 0x24c) * uVar35;
                      local_1b8 = (undefined4 *)0x0;
                      local_190 = *(uint *)(param_1 + 0x254) * uVar35;
                      local_198 = *(uint *)(param_1 + 600) * uVar35;
                      local_1c8 = (((uVar38 - uVar44) - (ulonglong)uVar34) - (ulonglong)uVar1) -
                                  (ulonglong)uVar2;
                      local_1a8 = uVar43;
                      local_1a0[0] = (**(code **)(*plVar32 + 0x18))();
                      local_140 = uVar38;
                      local_138 = uVar35;
                      FUN_180001348(plVar32,&DAT_1800220b5,uVar33,uVar40,&local_138,&local_140,
                                    local_1a0,&local_1a8,&local_198,&local_190,&local_188,&local_1d8
                                    ,&local_1c8,&local_1b0,&local_1b8,&local_1c0);
                    }
                    uVar36 = 1;
                    goto LAB_18001391a;
                  }
                  uVar33 = 0x791c;
                }
LAB_180012817:
                (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar33,0,3);
                goto LAB_180011ee6;
              }
            }
          }
        }
        goto LAB_180011ef5;
      }
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x438,0,3);
      MESSAGE::Display(param_3,"");
    }
    else {
      MESSAGE::DisplayMsg(param_3,0x46d);
    }
    uVar36 = 0;
  }
LAB_18001391a:
  FUN_180008b04((OBJECT *)&local_170);
  HMEM::~HMEM(local_130);
  FUN_18001aac8(local_108);
  return uVar36;
}


