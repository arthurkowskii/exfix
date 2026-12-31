// FUN_18000eef4 @ 18000eef4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18000eef4(longlong param_1,uint param_2,MESSAGE *param_3,char *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  MESSAGE *this;
  uchar uVar4;
  byte bVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  char *pcVar8;
  uint uVar9;
  NUMBER_SET *pNVar10;
  NUMBER_SET *pNVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uVar16;
  undefined1 auStackY_138 [32];
  uint local_f8;
  uint local_f4;
  uint local_f0;
  int local_ec;
  MESSAGE *local_e8;
  char *local_e0;
  undefined1 local_d8 [16];
  NUMBER_SET local_c8 [120];
  longlong local_50;
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_138;
  local_f0 = param_2;
  local_e8 = param_3;
  local_e0 = param_4;
  NUMBER_SET::NUMBER_SET(local_c8);
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x435,2);
  MESSAGE::Display(param_3,"");
  pcVar8 = "%2d%d%d";
  uVar16 = 0;
  pNVar10 = (NUMBER_SET *)0x0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  local_ec = 0;
  uVar13 = ((*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c) - *(int *)(param_1 + 600)) -
           *(int *)(param_1 + 0x254)) - *(int *)(param_1 + 0x24c);
  local_f8 = 0;
  local_f4 = uVar13;
  MESSAGE::DisplayMsg(param_3,0x6f61,"%2d%d%d");
  for (uVar15 = 2;
      (this = local_e8, 1 < uVar15 &&
      (lVar12 = *(longlong *)(param_1 + 0x80), uVar15 < *(uint *)(lVar12 + 0x38)));
      uVar15 = uVar15 + 1) {
    uVar13 = uVar15;
    for (uVar14 = 0; ((1 < uVar13 && (uVar13 < *(uint *)(lVar12 + 0x38))) && (uVar14 < 0x100));
        uVar14 = uVar14 + 1) {
      uVar1 = uVar13 - 2;
      pNVar10 = (NUMBER_SET *)(ulonglong)uVar1;
      puVar2 = (undefined4 *)(param_1 + 0xd4);
      if (((*(uint *)(*(longlong *)(param_1 + 200) +
                     (ulonglong)(uVar1 >> ((byte)*puVar2 & 0x3f)) * 4) >>
            (*(uint *)(param_1 + 0xd8) & uVar1 & 0x1f) & 1) != 0) &&
         (*(int *)(*(longlong *)(lVar12 + 0x30) + (ulonglong)uVar13 * 4) == *(int *)(lVar12 + 0x40))
         ) {
        puVar3 = (uint *)(*(longlong *)(param_1 + 200) +
                         (ulonglong)(uVar1 >> ((byte)*puVar2 & 0x3f)) * 4);
        *puVar3 = *puVar3 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0xd8) & (byte)uVar1 & 0x1f));
        *(undefined1 *)(param_1 + 300) = 1;
        lVar12 = *(longlong *)(param_1 + 0x80);
        *(undefined4 *)(*(longlong *)(lVar12 + 0x30) + (ulonglong)uVar13 * 4) = 0;
        *(undefined4 *)(lVar12 + 0x44) = 0xffffffff;
        *(undefined1 *)(lVar12 + 0x48) = 1;
        *local_e0 = '\x01';
      }
      lVar12 = *(longlong *)(param_1 + 0x80);
      pcVar8 = (char *)(ulonglong)(uVar1 >> ((byte)*puVar2 & 0x3f));
      if (((*(uint *)(*(longlong *)(param_1 + 200) + (longlong)pcVar8 * 4) >>
            (*(uint *)(param_1 + 0xd8) & uVar1 & 0x1f) & 1) != 0) &&
         (*(int *)(*(longlong *)(lVar12 + 0x30) + (ulonglong)uVar13 * 4) != *(int *)(lVar12 + 0x40))
         ) break;
      uVar13 = uVar13 + 1;
    }
    if (uVar14 == 0) {
      uVar13 = local_f4;
    }
    else {
      bVar5 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
      uVar4 = NUMBER_SET::Initialize(local_c8);
      if (uVar4 == '\0') {
LAB_18000f2c0:
        (**(code **)(*(longlong *)this + 0x20))(this,0xbd3,0,3);
        MESSAGE::Display(this,"");
        NUMBER_SET::~NUMBER_SET(local_c8);
        return extraout_RAX & 0xffffffffffffff00;
      }
      pNVar10 = local_c8;
      pcVar8 = (char *)(ulonglong)((1 << (bVar5 & 0x1f)) * uVar14);
      uVar4 = IO_DP_DRIVE::Verify(*(IO_DP_DRIVE **)(param_1 + 0x30));
      if (uVar4 == '\0') goto LAB_18000f2c0;
      if (local_50 != 0) {
        *local_e0 = '\x01';
      }
      if (local_f0 == 1) {
        for (uVar13 = 0; pcVar8 = (char *)(ulonglong)uVar13, (longlong)pcVar8 < local_50;
            uVar13 = uVar13 + 1) {
          plVar6 = (longlong *)NUMBER_SET::QueryNumber(local_c8,local_d8);
          uVar7 = (longlong)(*plVar6 - (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x58)) /
                  (longlong)
                  (ulonglong)(uint)(1 << (*(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d) & 0x1f));
          uVar1 = (uint)uVar7;
          uVar9 = uVar1 + 2;
          pNVar10 = (NUMBER_SET *)(ulonglong)uVar9;
          if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + (longlong)pNVar10 * 4)
              == *(int *)(*(longlong *)(param_1 + 0x80) + 0x40)) {
            if (1 < uVar9) {
              if ((*(uint *)(*(longlong *)(param_1 + 200) +
                            ((uVar7 & 0xffffffff) >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f))
                            * 4) >> (*(uint *)(param_1 + 0xd8) & uVar1 & 0x1f) & 1) == 0)
              goto LAB_18000f1fd;
              goto LAB_18000f209;
            }
          }
          else {
LAB_18000f1fd:
            *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
            if (1 < uVar9) {
LAB_18000f209:
              puVar3 = (uint *)(*(longlong *)(param_1 + 200) +
                               (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f))
                               * 4);
              *puVar3 = *puVar3 | 1 << ((byte)*(undefined4 *)(param_1 + 0xd8) & (byte)uVar7 & 0x1f);
              *(undefined1 *)(param_1 + 300) = 1;
            }
          }
          lVar12 = *(longlong *)(param_1 + 0x80);
          *(undefined4 *)(*(longlong *)(lVar12 + 0x30) + (longlong)pNVar10 * 4) =
               *(undefined4 *)(lVar12 + 0x40);
          *(undefined4 *)(lVar12 + 0x44) = 0xffffffff;
          *(undefined1 *)(lVar12 + 0x48) = 1;
        }
      }
      uVar13 = local_f4;
      local_ec = local_ec + uVar14;
      uVar15 = (uVar15 - 1) + uVar14;
      pNVar11 = (NUMBER_SET *)((ulonglong)(uint)(local_ec * 100) / (ulonglong)local_f4);
      if (local_f8 < (uint)pNVar11) {
        pcVar8 = "%2d%d%d";
        local_f8 = (uint)pNVar11;
        MESSAGE::DisplayMsg(this,0x6f61,"%2d%d%d");
        pNVar10 = pNVar11;
      }
    }
    param_3 = this;
  }
  if ((local_f0 == 1) && (*local_e0 != '\0')) {
    plVar6 = *(longlong **)(param_1 + 0x80);
    bVar5 = (**(code **)(*plVar6 + 0x28))();
    if ((5 < DAT_180026000) &&
       (((_DAT_180026010 & 0x400000000000) != 0 &&
        (plVar6 = (longlong *)((ulonglong)DAT_180026018 & 0x400000000000), plVar6 == DAT_180026018))
       )) {
      local_e8 = (MESSAGE *)0x0;
      local_f0 = (uint)bVar5;
      local_f4 = 0x31f005a;
      local_f8 = 0x41f;
      FUN_1800012ac(plVar6,&DAT_18002217b,pcVar8,pNVar10,&local_f8,&local_f4,&local_f0,&local_e8);
    }
    if (bVar5 == 0) goto LAB_18000f4db;
    if (*(int *)(param_1 + 0x128) == 0) {
      uVar15 = 1;
LAB_18000f3e9:
      *(undefined1 *)(param_1 + 300) = 0;
    }
    else {
      plVar6 = (longlong *)(param_1 + 0xe0);
      bVar5 = (**(code **)(*plVar6 + 0x20))();
      uVar15 = (uint)bVar5;
      if (bVar5 != 0) goto LAB_18000f3e9;
    }
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_e8 = (MESSAGE *)0x0;
      local_f4 = 0x31e005b;
      local_f8 = 0x41e;
      local_f0 = uVar15;
      FUN_1800012ac(plVar6,&DAT_18002217b,pcVar8,pNVar10,&local_f8,&local_f4,&local_f0,&local_e8);
    }
    if ((char)uVar15 == '\0') goto LAB_18000f4db;
  }
  MESSAGE::DisplayMsg(param_3,0x6fc5,"%d",(ulonglong)uVar13);
  MESSAGE::DisplayMsg(param_3,0x41e,"%s",&DAT_18001fd0e);
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x436,2);
  MESSAGE::Display(param_3,"");
  uVar16 = 1;
LAB_18000f4db:
  NUMBER_SET::~NUMBER_SET(local_c8);
  return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),uVar16);
}


