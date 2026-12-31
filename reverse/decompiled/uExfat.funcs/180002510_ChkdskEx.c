// ChkdskEx @ 180002510

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte ChkdskEx(WSTRING *param_1,MESSAGE *param_2,byte param_3,byte *param_4,ulong *param_5)

{
  uchar uVar1;
  char cVar2;
  byte bVar3;
  FORMAT_ERROR_CODE FVar4;
  UINT UVar5;
  long lVar6;
  ulonglong uVar7;
  ULONGLONG UVar8;
  ULONGLONG UVar9;
  VOL_LIODPDRV *this;
  ulong uVar10;
  FIX_LEVEL FVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;
  byte *pbVar15;
  ulong *puVar16;
  undefined1 auStackY_928 [32];
  byte local_898 [8];
  ushort *local_890;
  FIX_LEVEL local_888 [2];
  uint local_880;
  uint local_87c;
  byte *local_878;
  ulong local_870;
  uint local_86c;
  ulong local_868;
  FIX_LEVEL local_864 [2];
  uint local_85c;
  longlong local_858;
  _GUID *local_850;
  DSTRING local_848 [48];
  DSTRING local_818 [48];
  _GUID local_7e8;
  longlong local_7d8 [44];
  char local_676;
  _EVENT_DATA_DESCRIPTOR local_2d8 [2];
  _GUID *local_2b8;
  undefined8 local_2b0;
  ushort *local_2a8;
  int local_2a0;
  undefined4 local_29c;
  uint *local_298;
  undefined8 local_290;
  uint *local_288;
  undefined8 local_280;
  FIX_LEVEL *local_278;
  undefined8 local_270;
  FIX_LEVEL *local_268;
  undefined8 local_260;
  WCHAR local_258;
  short local_256;
  undefined2 local_254;
  ulonglong local_48;
  
                    /* 0x2510  13  ChkdskEx */
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_928;
  local_898[0] = param_3;
  local_878 = param_4;
  EXFAT_VOL::EXFAT_VOL((EXFAT_VOL *)local_7d8);
  bVar3 = 0;
  local_870 = 0;
  UVar8 = 0;
  puVar16 = &local_870;
  if (param_5 != (ulong *)0x0) {
    puVar16 = param_5;
  }
  local_7e8.Data1 = 0;
  local_7e8.Data2 = 0;
  local_7e8.Data3 = 0;
  local_7e8.Data4[0] = '\0';
  local_7e8.Data4[1] = '\0';
  local_7e8.Data4[2] = '\0';
  local_7e8.Data4[3] = '\0';
  local_7e8.Data4[4] = '\0';
  local_7e8.Data4[5] = '\0';
  local_7e8.Data4[6] = '\0';
  local_7e8.Data4[7] = '\0';
  if (*param_4 < 2) {
    if ((param_4[4] & 8) == 0) {
      FVar4 = EXFAT_VOL::Initialize
                        ((EXFAT_VOL *)local_7d8,param_1,param_2,'\0','\0',0,'\0','\0','\0');
      if (FVar4 != 1) {
        *puVar16 = 3;
        goto LAB_1800025a0;
      }
      uVar1 = VOL_LIODPDRV::SetFileSystemName((VOL_LIODPDRV *)local_7d8,(ushort *)L"exfat");
      if (uVar1 == '\0') {
        MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\entry.cxx");
        MESSAGE::DisplayMsg(param_2,0x43c,1,3,"%I64x%x");
        *puVar16 = 3;
        goto LAB_1800025a0;
      }
      lVar14 = -1;
      if (local_898[0] == 0) {
        uVar1 = IO_DP_DRIVE::Lock((IO_DP_DRIVE *)local_7d8);
        if (uVar1 == '\0') {
          MESSAGE::DisplayMsg(param_2,0xbe6);
        }
LAB_1800028b9:
        pbVar15 = local_878;
LAB_1800028bd:
        FVar11 = (FIX_LEVEL)(local_898[0] != 0);
        if (DAT_180026000 != 0) {
          uVar1 = DP_DRIVE::QueryID((DP_DRIVE *)local_7d8,&local_7e8,(WSTRING *)0x0,'\0');
          if (uVar1 == '\0') {
            local_7e8.Data1 = 0;
            local_7e8.Data2 = 0;
            local_7e8.Data3 = 0;
            local_7e8.Data4[0] = '\0';
            local_7e8.Data4[1] = '\0';
            local_7e8.Data4[2] = '\0';
            local_7e8.Data4[3] = '\0';
            local_7e8.Data4[4] = '\0';
            local_7e8.Data4[5] = '\0';
            local_7e8.Data4[6] = '\0';
            local_7e8.Data4[7] = '\0';
          }
          UVar8 = GetTickCount64();
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_888[1] = 0;
            local_898[0] = 0;
            local_888[0] = FVar11;
            cVar2 = (**(code **)(local_7d8[0] + 0x58))(local_7d8,local_898);
            local_880 = (uint)local_898[0];
            if (cVar2 == '\0') {
              local_880 = 0;
            }
            local_890 = (ushort *)((ulonglong)local_890 & 0xffffffff00000000);
            cVar2 = (**(code **)(local_7d8[0] + 0x50))(local_7d8,&local_890);
            local_87c = -(uint)(cVar2 != '\0') & (uint)local_890;
            local_2a8 = VOL_LIODPDRV::GetFileSystemName((VOL_LIODPDRV *)local_7d8);
            local_268 = local_888;
            local_260 = 4;
            local_278 = local_888 + 1;
            local_288 = &local_880;
            local_298 = &local_87c;
            local_270 = 4;
            local_280 = 4;
            local_290 = 4;
            if (local_2a8 == (ushort *)0x0) {
              local_2a8 = (ushort *)&DAT_18001fd0c;
              local_2a0 = 2;
            }
            else {
              do {
                lVar14 = lVar14 + 1;
              } while (local_2a8[lVar14] != 0);
              local_2a0 = (int)lVar14 * 2 + 2;
            }
            local_2b8 = &local_7e8;
            local_29c = 0;
            local_2b0 = 0x10;
            FUN_180001184(0x180026000,&DAT_180022039,(LPCGUID)0x0,(LPCGUID)0x0,8,local_2d8);
          }
        }
        uVar12 = *(uint *)(pbVar15 + 4);
        *(uint *)(pbVar15 + 4) = uVar12 & 0xffffdfbf;
        bVar3 = VOL_LIODPDRV::ChkDsk
                          ((VOL_LIODPDRV *)local_7d8,FVar11,param_2,uVar12 & 0xffffdfbf,0,0,puVar16,
                           (WSTRING *)0x0);
        UVar9 = GetTickCount64();
        uVar12 = FVar11 << 0x10 | 0x3000001;
        uVar7 = (ulonglong)uVar12;
        if (((5 < DAT_180026000) &&
            (uVar13 = 0x400000000000, (_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_858 = UVar9 - UVar8;
          local_868 = *puVar16;
          local_87c = 0;
          local_880 = 0;
          local_888[1] = 0;
          local_888[0] = (FIX_LEVEL)bVar3;
          local_864[1] = 0;
          local_898[0] = 0;
          local_86c = uVar12;
          local_864[0] = FVar11;
          cVar2 = (**(code **)(local_7d8[0] + 0x58))(local_7d8,local_898);
          local_85c = (uint)local_898[0];
          if (cVar2 == '\0') {
            local_85c = 0;
          }
          local_890 = (ushort *)((ulonglong)local_890 & 0xffffffff00000000);
          cVar2 = (**(code **)(local_7d8[0] + 0x50))(local_7d8,&local_890);
          local_878 = (byte *)CONCAT44(local_878._4_4_,-(uint)(cVar2 != '\0') & (uint)local_890);
          this = (VOL_LIODPDRV *)local_7d8;
          local_890 = VOL_LIODPDRV::GetFileSystemName(this);
          local_850 = &local_7e8;
          FUN_180001008(this,&DAT_180021f41,uVar7,uVar13,&local_850,&local_890,&local_878,&local_85c
                        ,local_864 + 1,local_864,&local_868,&local_86c,local_888,local_888 + 1,
                        &local_858,&local_880,&local_87c);
        }
      }
      else {
        if (local_676 == '\0') {
          uVar10 = 0x46c;
          goto LAB_180002586;
        }
        uVar1 = IO_DP_DRIVE::Lock((IO_DP_DRIVE *)local_7d8);
        if (uVar1 != '\0') goto LAB_1800028b9;
        DSTRING::DSTRING(local_818);
        DSTRING::DSTRING(local_848);
        UVar5 = GetWindowsDirectoryW(&local_258,0x104);
        if (UVar5 == 0) {
LAB_1800027bc:
          MESSAGE::DisplayMsg(param_2,0x464);
LAB_1800027d0:
          pbVar15 = local_878;
          if ((*(uint *)(local_878 + 4) & 0x100) == 0) {
            (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbe1,0,3);
            MESSAGE::Display(param_2,"");
            cVar2 = (**(code **)(*(longlong *)param_2 + 0x30))(param_2,0);
            if (cVar2 == '\0') goto LAB_180002764;
          }
          uVar1 = IO_DP_DRIVE::DismountAndLock((IO_DP_DRIVE *)local_7d8);
          if (uVar1 != '\0') {
            (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbe2);
            MESSAGE::Display(param_2,"");
            DSTRING::~DSTRING(local_848);
            DSTRING::~DSTRING(local_818);
            goto LAB_1800028bd;
          }
        }
        else {
          uVar7 = 0xffffffffffffffff;
          do {
            uVar7 = uVar7 + 1;
          } while ((&local_258)[uVar7] != L'\0');
          if ((uVar7 < 2) || (local_256 != 0x3a)) goto LAB_1800027bc;
          local_254 = 0;
          uVar1 = WSTRING::Initialize((WSTRING *)local_818,(ushort *)&local_258,0xffffffff);
          if ((uVar1 == '\0') ||
             (uVar1 = IFS_SYSTEM::DosDriveNameToNtDriveName
                                ((WSTRING *)local_818,(WSTRING *)local_848), uVar1 == '\0'))
          goto LAB_1800027bc;
          lVar6 = WSTRING::Stricmp((WSTRING *)local_848,param_1);
          if (lVar6 != 0) goto LAB_1800027d0;
        }
LAB_180002764:
        (**(code **)(*(longlong *)param_2 + 0x20))(param_2,3000,0,3);
        MESSAGE::Display(param_2,"");
        *puVar16 = 3;
        DSTRING::~DSTRING(local_848);
        DSTRING::~DSTRING(local_818);
      }
      EXFAT_VOL::~EXFAT_VOL((EXFAT_VOL *)local_7d8);
      return bVar3;
    }
    uVar10 = 0x51f;
  }
  else {
    uVar10 = 0x521;
  }
LAB_180002586:
  MESSAGE::DisplayMsg(param_2,uVar10);
  *puVar16 = 3;
LAB_1800025a0:
  EXFAT_VOL::~EXFAT_VOL((EXFAT_VOL *)local_7d8);
  return 0;
}


