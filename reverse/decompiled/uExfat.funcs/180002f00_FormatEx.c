// FormatEx @ 180002f00

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FormatEx(WSTRING *param_1,MESSAGE *param_2,byte *param_3,_MEDIA_TYPE param_4)

{
  uchar uVar1;
  char cVar2;
  FORMAT_ERROR_CODE FVar3;
  DP_DRIVE *pDVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined1 auStackY_5d8 [32];
  longlong local_588;
  DSTRING local_580 [56];
  EXFAT_VOL local_548 [1280];
  ulonglong local_48;
  
                    /* 0x2f00  15  FormatEx */
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_5d8;
  EXFAT_VOL::EXFAT_VOL(local_548);
  DSTRING::DSTRING(local_580);
  bVar6 = false;
  local_588 = 0;
  if (2 < *param_3) goto LAB_1800032cf;
  pDVar4 = (DP_DRIVE *)
           RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x180);
  if ((pDVar4 == (DP_DRIVE *)0x0) ||
     (pDVar4 = (DP_DRIVE *)DP_DRIVE::DP_DRIVE(pDVar4), pDVar4 == (DP_DRIVE *)0x0)) {
    uVar5 = 0x801;
    goto LAB_1800032a1;
  }
  uVar1 = DP_DRIVE::Initialize(pDVar4,param_1,param_2,'\x01','\0');
  if (uVar1 == '\0') {
LAB_180002fd1:
    (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
    goto LAB_1800032cf;
  }
  if (*(int *)(pDVar4 + 0x130) - 0xbU < 2) {
    (*(code *)(*(undefined8 **)pDVar4)[7])(pDVar4,&local_588);
    if (local_588 == 0) {
      if (*(int *)(pDVar4 + 0x164) != 4) {
        if ((*(uint *)(param_3 + 0x10) != 0) &&
           (uVar5 = FUN_18000368c((longlong *)pDVar4,param_2,*(uint *)(param_3 + 0x10)),
           (int)uVar5 != 1)) goto LAB_180002fd1;
        (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
        uVar1 = VOL_LIODPDRV::SetFileSystemName((VOL_LIODPDRV *)local_548,(ushort *)L"exfat");
        if (uVar1 == '\0') {
          uVar5 = 0x801;
        }
        else {
          FVar3 = EXFAT_VOL::Initialize
                            (local_548,param_1,param_2,'\0',~(byte)*(uint *)(param_3 + 4) & 1,
                             param_4,'\0','\x01',(byte)(*(uint *)(param_3 + 4) >> 10) & 1);
          if (FVar3 == 1) {
            FVar3 = VOL_LIODPDRV::Format
                              ((VOL_LIODPDRV *)local_548,*(WSTRING **)(param_3 + 8),param_2,
                               *(ulong *)(param_3 + 4),*(ulong *)(param_3 + 0x10),0);
          }
          if (FVar3 != 2) {
LAB_180003276:
            bVar6 = FVar3 == 1;
            goto LAB_18000327d;
          }
          if ((param_3[4] & 4) == 0) {
            (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8a9,0,3);
            MESSAGE::Display(param_2,"");
            cVar2 = (**(code **)(*(longlong *)param_2 + 0x30))(param_2,0);
            if ((cVar2 != '\0') && (uVar1 = IFS_SYSTEM::DismountVolume(param_1), uVar1 != '\0')) {
LAB_1800031a5:
              (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbe2,0);
              MESSAGE::Display(param_2,"");
              goto LAB_1800031d8;
            }
          }
          else {
            uVar1 = IFS_SYSTEM::DismountVolume(param_1);
            if (uVar1 != '\0') goto LAB_1800031a5;
LAB_1800031d8:
            FVar3 = EXFAT_VOL::Initialize
                              (local_548,param_1,param_2,'\0',~(byte)*(uint *)(param_3 + 4) & 1,
                               param_4,'\x01','\x01',(byte)(*(uint *)(param_3 + 4) >> 10) & 1);
            if (FVar3 == 1) {
              FVar3 = VOL_LIODPDRV::Format
                                ((VOL_LIODPDRV *)local_548,*(WSTRING **)(param_3 + 8),param_2,
                                 *(ulong *)(param_3 + 4),*(ulong *)(param_3 + 0x10),0);
            }
            if (FVar3 != 2) goto LAB_180003276;
          }
          uVar5 = 3000;
        }
        (**(code **)(*(longlong *)param_2 + 0x20))(param_2,uVar5,0,3);
        MESSAGE::Display(param_2,"");
LAB_18000327d:
        DSTRING::~DSTRING(local_580);
        EXFAT_VOL::~EXFAT_VOL(local_548);
        return bVar6;
      }
      (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
      uVar5 = 0x823;
    }
    else {
      (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
      uVar5 = 0x8de;
    }
  }
  else {
    (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
    uVar5 = 0x8cb;
  }
LAB_1800032a1:
  (**(code **)(*(longlong *)param_2 + 0x20))(param_2,uVar5,0,3);
  MESSAGE::Display(param_2,"");
LAB_1800032cf:
  DSTRING::~DSTRING(local_580);
  EXFAT_VOL::~EXFAT_VOL(local_548);
  return false;
}


