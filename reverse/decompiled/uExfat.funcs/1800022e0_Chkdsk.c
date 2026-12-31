// Chkdsk @ 1800022e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

uchar Chkdsk(WSTRING *param_1,MESSAGE *param_2,char param_3,char param_4,char param_5,char param_6,
            undefined8 param_7,char param_8,undefined8 param_9,undefined8 param_10,ulong *param_11)

{
  uchar uVar1;
  uchar uVar2;
  FORMAT_ERROR_CODE FVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined1 auStackY_5a8 [32];
  ulong local_558 [4];
  EXFAT_VOL local_548 [354];
  char local_3e6;
  ulonglong local_48;
  
                    /* 0x22e0  12  Chkdsk */
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_5a8;
  EXFAT_VOL::EXFAT_VOL(local_548);
  uVar2 = '\0';
  local_558[0] = 0;
  puVar5 = local_558;
  if (param_11 != (ulong *)0x0) {
    puVar5 = param_11;
  }
  if (param_8 != '\0') {
    uVar4 = 0x51f;
LAB_18000234d:
    MESSAGE::DisplayMsg(param_2,uVar4);
LAB_180002361:
    *puVar5 = 3;
    EXFAT_VOL::~EXFAT_VOL(local_548);
    return '\0';
  }
  FVar3 = EXFAT_VOL::Initialize(local_548,param_1,param_2,'\0','\0',0,'\0','\0','\0');
  if (FVar3 != 1) goto LAB_180002361;
  uVar1 = VOL_LIODPDRV::SetFileSystemName((VOL_LIODPDRV *)local_548,(ushort *)L"exfat");
  if (uVar1 == '\0') {
    MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\entry.cxx");
    MESSAGE::DisplayMsg(param_2,0x43c,1,3,"%I64x%x");
    goto LAB_180002361;
  }
  if (param_3 != '\0') {
    if (local_3e6 == '\0') {
      uVar4 = 0x46c;
      goto LAB_18000234d;
    }
    uVar1 = IO_DP_DRIVE::Lock((IO_DP_DRIVE *)local_548);
    if (uVar1 == '\0') {
      (**(code **)(*(longlong *)param_2 + 0x20))(param_2,3000,0,3);
      MESSAGE::Display(param_2,"");
      *puVar5 = 3;
      goto LAB_1800024d1;
    }
  }
  uVar2 = VOL_LIODPDRV::ChkDsk
                    ((VOL_LIODPDRV *)local_548,(uint)(param_3 != '\0'),param_2,
                     -(uint)(param_5 != '\0') & 0x80 | (uint)(param_4 != '\0') |
                     -(uint)(param_6 != '\0') & 6,0,0,puVar5,(WSTRING *)0x0);
LAB_1800024d1:
  EXFAT_VOL::~EXFAT_VOL(local_548);
  return uVar2;
}


