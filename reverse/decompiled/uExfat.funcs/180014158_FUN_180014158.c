// FUN_180014158 @ 180014158

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180014158(EXFAT_SA *param_1,longlong param_2,char param_3,char param_4,undefined4 param_5,
             undefined1 *param_6,MESSAGE *param_7)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  uchar uVar5;
  undefined8 uVar6;
  undefined8 extraout_RAX;
  MESSAGE *this;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  DSTRING *pDVar11;
  uint uVar12;
  uint uVar13;
  undefined8 local_res8;
  uint local_res18 [4];
  undefined4 local_78;
  uint local_74;
  undefined8 local_70;
  DSTRING local_68 [48];
  
  local_res18[0] = CONCAT31(local_res18[0]._1_3_,param_3);
  uVar7 = 0;
  DSTRING::DSTRING(local_68);
  uVar12 = 0;
  local_74 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x60);
  *param_6 = 0;
  uVar13 = local_74;
  while( true ) {
    uVar6 = 0x400000000000;
    if ((param_3 != '\0') && (1 < uVar13)) {
      puVar1 = (uint *)(*(longlong *)(param_2 + 0x10) +
                       (ulonglong)(uVar13 - 2 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4
                       );
      *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_2 + 0x20) & (byte)(uVar13 - 2) & 0x1f);
      *(undefined1 *)(param_2 + 0x74) = 1;
    }
    lVar3 = *(longlong *)(param_1 + 0x80);
    uVar12 = uVar12 + 1;
    uVar2 = *(uint *)(*(longlong *)(lVar3 + 0x30) + (ulonglong)uVar13 * 4);
    if (uVar2 == *(uint *)(lVar3 + 0x3c)) break;
    if ((uVar2 < 2) || (uVar8 = 1, *(uint *)(lVar3 + 0x38) <= uVar2)) {
      uVar8 = 0;
    }
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_70 = 0;
      local_res8 = CONCAT44(local_res8._4_4_,0x307005d);
      local_78 = 7;
      param_5 = uVar8;
      FUN_1800012ac((ulonglong)uVar13,&DAT_18002217b,(ulonglong)uVar2,0x400000000000,&local_78,
                    &local_res8,&param_5,&local_70);
    }
    if ((char)uVar8 == '\0') goto LAB_1800144c8;
    param_3 = (char)local_res18[0];
    uVar13 = uVar2;
  }
  if (param_4 != '\0') {
    uVar9 = 0xffffffff;
    bVar4 = WSTRING::Initialize((WSTRING *)local_68,(ushort *)L"root",0xffffffff);
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_70 = 0;
      local_res18[0] = (uint)bVar4;
      param_5 = 0x321005e;
      local_res8 = CONCAT44(local_res8._4_4_,0x421);
      FUN_1800012ac(DAT_180026018 & 0x400000000000,&DAT_18002217b,uVar9,uVar6,&local_res8,&param_5,
                    local_res18,&local_70);
    }
    this = param_7;
    if (bVar4 == 0) goto LAB_1800144c8;
    pDVar11 = local_68;
    uVar10 = (ulonglong)uVar12;
    uVar6 = FUN_1800077ac(param_1,(uint *)(*(longlong *)(param_1 + 0x70) + 0x60),uVar12,pDVar11,
                          param_6,'\0',param_7);
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_res8 = 0;
      param_5 = 0x326005f;
      param_6._0_4_ = 0x426;
      local_res18[0] = (uint)uVar6 & 0xff;
      FUN_1800012ac(DAT_180026018 & 0x400000000000,&DAT_18002217b,uVar10,pDVar11,&param_6,&param_5,
                    local_res18,&local_res8);
    }
    if ((char)uVar6 == '\0') goto LAB_1800144c8;
    if (*(uint *)(*(longlong *)(param_1 + 0x70) + 0x60) != local_74) {
      uVar5 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),0,1);
      if (uVar5 == '\0') {
        (**(code **)(*(longlong *)this + 0x20))(this,0x434,0,3);
        uVar10 = (ulonglong)uVar13;
        pDVar11 = local_68;
        MESSAGE::Display(this,"%W%d");
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_res8 = 0;
          local_res18[0] = 1;
          param_5 = 0x3050060;
          param_6._0_4_ = 5;
          FUN_1800012ac(this,&DAT_18002217b,pDVar11,uVar10,&param_6,&param_5,local_res18,&local_res8
                       );
        }
        goto LAB_1800144c8;
      }
    }
  }
  uVar7 = 1;
LAB_1800144c8:
  DSTRING::~DSTRING(local_68);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar7);
}


