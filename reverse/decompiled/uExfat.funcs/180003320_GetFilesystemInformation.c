// GetFilesystemInformation @ 180003320

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong GetFilesystemInformation(undefined4 *param_1,int *param_2,LOG_IO_DP_DRIVE *param_3)

{
  uint *puVar1;
  short sVar2;
  ulonglong uVar3;
  uchar uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  ulonglong *puVar8;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  short *psVar9;
  longlong lVar10;
  undefined1 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  byte local_res18 [8];
  byte local_res20 [8];
  byte local_318 [8];
  uint local_310 [2];
  longlong local_308;
  undefined1 local_300 [8];
  MESSAGE local_2f8 [68];
  DWORD local_2b4;
  EXFAT_SA local_298 [624];
  
                    /* 0x3320  17  GetFilesystemInformation */
  EXFAT_SA::EXFAT_SA(local_298);
  MESSAGE::MESSAGE(local_2f8);
  uVar11 = 0;
  local_318[0] = 0;
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_308 = 0;
  if ((((1 < *(int *)(param_3 + 0x130) - 0xbU) || (*(int *)(param_3 + 0x164) == 4)) ||
      ((*(int *)(param_3 + 0x164) != 1 && (param_3[0x176] == (LOG_IO_DP_DRIVE)0x0)))) ||
     ((**(code **)(*(longlong *)param_3 + 0x38))(param_3,&local_308), local_308 != 0)) {
    *param_2 = 0;
LAB_1800035dc:
    uVar11 = 1;
LAB_1800035df:
    MESSAGE::~MESSAGE(local_2f8);
    EXFAT_SA::~EXFAT_SA(local_298);
    return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),uVar11);
  }
  uVar4 = MESSAGE::Initialize(local_2f8);
  if ((uVar4 != '\0') && (uVar4 = EXFAT_SA::Initialize(local_298,param_3,local_2f8), uVar4 != '\0'))
  {
    if (*param_2 == 0) {
      SetLastError(0xea);
      *param_2 = 1;
      goto LAB_1800035bc;
    }
    psVar9 = (short *)(param_1 + 0x22);
    lVar10 = 0x20;
    lVar12 = (longlong)L"exFAT" - (longlong)psVar9;
    do {
      if ((lVar10 == -0x7fffffde) || (sVar2 = *(short *)(lVar12 + (longlong)psVar9), sVar2 == 0))
      break;
      *psVar9 = sVar2;
      psVar9 = psVar9 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    psVar7 = psVar9 + -1;
    if (lVar10 != 0) {
      psVar7 = psVar9;
    }
    *psVar7 = 0;
    if (lVar10 != 0) {
      *param_2 = 1;
      puVar1 = param_1 + 1;
      *puVar1 = 0;
      *param_1 = 5;
      uVar5 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
      puVar8 = (ulonglong *)(**(code **)(*(longlong *)param_3 + 0x28))(param_3,local_310);
      FUN_1800047ac(local_318,*puVar8,uVar5,'\x01',puVar1,local_318,local_res20,local_res18);
      if (*puVar1 == 0) {
        SetLastError(local_2b4);
        goto LAB_1800035df;
      }
      memset(param_1 + 2,0,0x80);
      uVar5 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
      uVar3 = 0;
      for (; uVar5 < 0x2000001; uVar5 = uVar5 * 2) {
        local_310[0] = uVar5;
        uVar6 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
        puVar8 = (ulonglong *)(**(code **)(*(longlong *)param_3 + 0x28))(param_3,local_300);
        FUN_1800047ac(local_310,*puVar8,uVar6,'\x01',local_310,local_318,local_res20,local_res18);
        uVar13 = uVar3;
        if (local_310[0] != 0) {
          uVar13 = (ulonglong)((int)uVar3 + 1);
          param_1[uVar3 + 2] = uVar5;
        }
        uVar3 = uVar13;
      }
      goto LAB_1800035dc;
    }
  }
  SetLastError(0xe);
LAB_1800035bc:
  MESSAGE::~MESSAGE(local_2f8);
  EXFAT_SA::~EXFAT_SA(local_298);
  return extraout_RAX & 0xffffffffffffff00;
}


