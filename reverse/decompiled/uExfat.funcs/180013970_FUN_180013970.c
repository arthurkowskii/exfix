// FUN_180013970 @ 180013970

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180013970(longlong param_1,int param_2,MESSAGE *param_3,undefined8 param_4,
                       undefined1 *param_5)

{
  short sVar1;
  void *_Src;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined7 extraout_var;
  uint7 extraout_var_00;
  undefined7 extraout_var_01;
  uint7 extraout_var_02;
  uint7 extraout_var_03;
  uint7 extraout_var_04;
  ulonglong *puVar13;
  uint7 extraout_var_05;
  char cVar14;
  longlong *plVar15;
  char cVar16;
  byte bVar17;
  undefined8 uVar18;
  undefined *puVar19;
  uint local_res8 [2];
  int local_res10;
  uint local_res20 [2];
  undefined8 local_48 [2];
  
  puVar4 = param_5;
  local_res20[0] = CONCAT31(local_res20[0]._1_3_,(char)param_4);
  *param_5 = 0;
  local_res10 = param_2;
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar6 = FUN_180009bb0(*(byte **)(param_1 + 0x10),iVar5 * 0xb);
  local_res8[0] = uVar6;
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  iVar7 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar8 = FUN_180009bb0((byte *)((ulonglong)(uint)(iVar7 * 0xc) + *(longlong *)(param_1 + 0x10)),
                        iVar5 * 0xb);
  param_5._0_4_ = uVar8;
  uVar9 = FUN_180015260(param_1,0xb,(ulonglong)uVar6,param_4);
  uVar10 = FUN_180015260(param_1,0x17,(ulonglong)uVar8,param_4);
  uVar11 = FUN_180015260(param_1,10,0,param_4);
  bVar3 = (char)uVar11 != '\0' && (char)uVar9 != '\0';
  uVar9 = FUN_180015260(param_1,0x16,0,param_4);
  bVar17 = -((char)uVar9 != '\0') & (char)uVar10 != '\0';
  local_res20[0] = CONCAT31((int3)((uint)(iVar5 * 0xb) >> 8),bVar17);
  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  if ((*(byte *)(*(longlong *)(param_1 + 0x10) + 0x6a) & 1) != 0) {
    if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x6e) != '\x02') {
      bVar3 = false;
    }
  }
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  lVar12 = (ulonglong)(uint)(iVar5 * 0xc) + *(longlong *)(param_1 + 0x10);
  if (((*(byte *)(lVar12 + 0x6a) & 1) != 0) &&
     (local_res20[0] = (uint)bVar17, *(char *)(lVar12 + 0x6e) != '\x02')) {
    local_res20[0] = 0;
  }
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  lVar12 = *(longlong *)(param_1 + 0x10);
  uVar8 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  sVar1 = *(short *)((ulonglong)uVar6 + lVar12 + -2 + (ulonglong)(uVar8 >> 1) * 2);
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  lVar12 = *(longlong *)(param_1 + 0x10);
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar18 = 0xaa55;
  cVar16 = '\0';
  if (*(short *)((ulonglong)(uint)(iVar5 * 0xd) + lVar12 + -2 + (ulonglong)(uVar6 >> 1) * 2) ==
      -0x55ab) {
    cVar16 = (char)local_res20[0];
  }
  bVar2 = false;
  if (sVar1 == -0x55ab) {
    bVar2 = bVar3;
  }
  if (bVar2) {
    cVar14 = '\0';
    if (local_res8[0] == (uint)param_5) {
      cVar14 = cVar16;
    }
    if ((cVar14 == '\0') && (*puVar4 = 1, local_res10 == 1)) {
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      _Src = *(void **)(param_1 + 0x10);
      iVar7 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      memcpy((void *)((ulonglong)(uint)(iVar7 * 0xc) + *(longlong *)(param_1 + 0x10)),_Src,
             (ulonglong)(uint)(iVar5 * 0xc));
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      uVar18 = 0xc;
      lVar12 = (ulonglong)(uint)(iVar5 * 0xc) + *(longlong *)(param_1 + 0x10);
      bVar17 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30));
      uVar9 = CONCAT71(extraout_var,bVar17);
      uVar6 = (uint)bVar17;
      if ((5 < DAT_180026000) &&
         (((_DAT_180026010 & 0x400000000000) != 0 &&
          (uVar10 = DAT_180026018 & 0x400000000000, uVar10 == DAT_180026018)))) {
        param_5._0_4_ = 0x312001b;
        local_res8[0] = 0x412;
LAB_180013dbb:
        local_48[0] = 0;
        local_res20[0] = uVar6;
        uVar9 = FUN_1800012ac(uVar10,&DAT_18002217b,uVar18,lVar12,local_res8,&param_5,local_res20,
                              local_48);
      }
LAB_180013deb:
      if ((char)uVar6 == '\0') goto LAB_180014132;
    }
LAB_180013e6f:
    lVar12 = *(longlong *)(param_1 + 0x70);
    if (*(char *)(lVar12 + 0x69) == '\x01') {
      iVar5 = *(int *)(lVar12 + 0x50);
      *(int *)(param_1 + 0x88) = iVar5;
      *(int *)(param_1 + 0x8c) = *(int *)(lVar12 + 0x5c) + 2;
      if ((*(byte *)(lVar12 + 0x6a) & 1) != 0) {
        if (*(char *)(lVar12 + 0x6e) != '\x02') {
          uVar18 = 3;
          puVar19 = (undefined *)0x0;
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7919);
          MESSAGE::Display(param_3,"");
          uVar9 = (ulonglong)extraout_var_04 << 8;
          *puVar4 = 1;
          if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
             (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
          param_5._0_4_ = 0x30d000b;
          local_res8[0] = 0x40d;
          goto LAB_180014105;
        }
        *(int *)(param_1 + 0x88) = *(int *)(lVar12 + 0x54) + iVar5;
      }
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      if ((ulonglong)(uint)(iVar5 * *(int *)(*(longlong *)(param_1 + 0x70) + 0x54)) <
          (ulonglong)*(uint *)(param_1 + 0x8c) << 2) {
        uVar18 = 3;
        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x3fd,0);
        puVar19 = &DAT_18001fd0e;
        MESSAGE::Display(param_3,"%s");
        uVar9 = (ulonglong)extraout_var_03 << 8;
        *puVar4 = 1;
        if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
           (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
        param_5._0_4_ = 0x30e000c;
        local_res8[0] = 0x40e;
      }
      else {
        puVar13 = (ulonglong *)
                  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x28))
                            (*(longlong **)(param_1 + 0x30),&param_5);
        if (*(ulonglong *)(*(longlong *)(param_1 + 0x70) + 0x48) <= *puVar13) {
          return CONCAT71((int7)(*puVar13 >> 8),1);
        }
        uVar18 = 3;
        puVar19 = (undefined *)0x0;
        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7919);
        MESSAGE::Display(param_3,"");
        uVar9 = (ulonglong)extraout_var_05 << 8;
        *puVar4 = 1;
        if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
           (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
        param_5._0_4_ = 0x315000d;
        local_res8[0] = 0x415;
      }
    }
    else {
      uVar18 = 3;
      puVar19 = (undefined *)0x0;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x659d);
      MESSAGE::Display(param_3,"");
      uVar9 = (ulonglong)extraout_var_02 << 8;
      *puVar4 = 1;
      if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
         (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
      param_5._0_4_ = 0x314000a;
      local_res8[0] = 0x414;
    }
  }
  else {
    if (cVar16 != '\0') {
      *puVar4 = 1;
      plVar15 = *(longlong **)(param_1 + 0x30);
      iVar5 = (**(code **)(*plVar15 + 0x18))();
      if (local_res10 == 1) {
        iVar7 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
        lVar12 = *(longlong *)(param_1 + 0x10);
        (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
        memcpy(*(void **)(param_1 + 0x10),(void *)((ulonglong)(uint)(iVar7 * 0xc) + lVar12),
               (ulonglong)(uint)(iVar5 * 0xc));
        (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
        lVar12 = *(longlong *)(param_1 + 0x10);
        uVar18 = 0xc;
        bVar17 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),0);
        uVar9 = CONCAT71(extraout_var_01,bVar17);
        uVar6 = (uint)bVar17;
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           (uVar10 = DAT_180026018 & 0x400000000000, uVar10 == DAT_180026018)) {
          param_5._0_4_ = 0x3110008;
          local_res8[0] = 0x411;
          goto LAB_180013dbb;
        }
        goto LAB_180013deb;
      }
      *(ulonglong *)(param_1 + 0x70) =
           (ulonglong)(uint)(iVar5 * 0xc) + *(longlong *)(param_1 + 0x10);
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_48[0] = 0;
        local_res20[0] = 1;
        param_5._0_4_ = 0x3130009;
        local_res8[0] = 0x413;
        FUN_1800012ac(plVar15,&DAT_18002217b,uVar18,param_4,local_res8,&param_5,local_res20,local_48
                     );
      }
      goto LAB_180013e6f;
    }
    uVar18 = 3;
    puVar19 = (undefined *)0x0;
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7920);
    MESSAGE::Display(param_3,"");
    uVar9 = (ulonglong)extraout_var_00 << 8;
    *puVar4 = 1;
    if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
       (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
    param_5._0_4_ = 0x3100007;
    local_res8[0] = 0x410;
  }
LAB_180014105:
  local_res20[0] = 1;
  local_48[0] = 0;
  uVar9 = FUN_1800012ac(param_3,&DAT_18002217b,puVar19,uVar18,local_res8,&param_5,local_res20,
                        local_48);
LAB_180014132:
  return uVar9 & 0xffffffffffffff00;
}


