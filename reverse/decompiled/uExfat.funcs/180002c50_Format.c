// Format @ 180002c50

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool Format(WSTRING *param_1,MESSAGE *param_2,char param_3,char param_4,_MEDIA_TYPE param_5,
           WSTRING *param_6,uint param_7)

{
  uchar uVar1;
  FORMAT_ERROR_CODE FVar2;
  DP_DRIVE *pDVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 auStackY_5d8 [32];
  DSTRING local_580 [56];
  EXFAT_VOL local_548 [1280];
  ulonglong local_48;
  
                    /* 0x2c50  14  Format */
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_5d8;
  EXFAT_VOL::EXFAT_VOL(local_548);
  DSTRING::DSTRING(local_580);
  pDVar3 = (DP_DRIVE *)
           RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x180);
  bVar5 = false;
  if ((pDVar3 == (DP_DRIVE *)0x0) ||
     (pDVar3 = (DP_DRIVE *)DP_DRIVE::DP_DRIVE(pDVar3), pDVar3 == (DP_DRIVE *)0x0)) {
    uVar4 = 0x801;
LAB_180002e76:
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,uVar4,0,3);
    MESSAGE::Display(param_2,"");
  }
  else {
    uVar1 = DP_DRIVE::Initialize(pDVar3,param_1,param_2,'\x01','\0');
    if (uVar1 != '\0') {
      if (1 < *(int *)(pDVar3 + 0x130) - 0xbU) {
        (*(code *)**(undefined8 **)pDVar3)(pDVar3,1);
        uVar4 = 0x8cb;
        goto LAB_180002e76;
      }
      if ((param_7 == 0) ||
         (uVar4 = FUN_18000368c((longlong *)pDVar3,param_2,param_7), (int)uVar4 == 1)) {
        (*(code *)**(undefined8 **)pDVar3)(pDVar3,1);
        uVar1 = VOL_LIODPDRV::SetFileSystemName((VOL_LIODPDRV *)local_548,(ushort *)L"exfat");
        if (uVar1 != '\0') {
          FVar2 = EXFAT_VOL::Initialize
                            (local_548,param_1,param_2,'\0',param_3 == '\0',param_5,'\0','\x01','\0'
                            );
          if (FVar2 == 1) {
            FVar2 = VOL_LIODPDRV::Format
                              ((VOL_LIODPDRV *)local_548,param_6,param_2,
                               -(uint)(param_4 != '\0') & 2,param_7,0);
          }
          if (FVar2 == 2) {
            (**(code **)(*(longlong *)param_2 + 0x20))(param_2,3000,0,3);
            MESSAGE::Display(param_2,"");
          }
          else {
            bVar5 = FVar2 == 1;
          }
        }
        DSTRING::~DSTRING(local_580);
        EXFAT_VOL::~EXFAT_VOL(local_548);
        return bVar5;
      }
    }
    (*(code *)**(undefined8 **)pDVar3)(pDVar3,1);
  }
  DSTRING::~DSTRING(local_580);
  EXFAT_VOL::~EXFAT_VOL(local_548);
  return false;
}


