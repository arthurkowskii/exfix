// Initialize @ 180003ac0

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: enum FORMAT_ERROR_CODE __cdecl EXFAT_VOL::Initialize(class WSTRING const * __ptr64,class
   MESSAGE * __ptr64,unsigned char,unsigned char,enum _MEDIA_TYPE,unsigned char,unsigned
   char,unsigned char) __ptr64 */

FORMAT_ERROR_CODE __thiscall
EXFAT_VOL::Initialize
          (EXFAT_VOL *this,WSTRING *param_1,MESSAGE *param_2,uchar param_3,uchar param_4,
          _MEDIA_TYPE param_5,uchar param_6,uchar param_7,uchar param_8)

{
  uchar uVar1;
  FORMAT_ERROR_CODE FVar2;
  undefined8 uVar3;
  MESSAGE *this_00;
  longlong lVar4;
  longlong local_98 [2];
  MESSAGE local_88 [96];
  
                    /* 0x3ac0  23
                       ?Initialize@EXFAT_VOL@@QEAA?AW4FORMAT_ERROR_CODE@@PEBVWSTRING@@PEAVMESSAGE@@EEW4_MEDIA_TYPE@@EEE@Z
                        */
  MESSAGE::MESSAGE(local_88);
  local_98[0] = 0;
  uVar1 = LOG_IO_DP_DRIVE::Initialize((LOG_IO_DP_DRIVE *)this,param_1,param_2,'\0');
  if (uVar1 == '\0') {
    FVar2 = 0;
    goto LAB_180003c69;
  }
  uVar3 = FUN_1800065d4((IO_DP_DRIVE *)this,param_2,local_98);
  FVar2 = (FORMAT_ERROR_CODE)uVar3;
  if (FVar2 == 1) {
    if (*(longlong *)(this + 0x310) != 0) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    }
    *(longlong *)(this + 0x310) = local_98[0];
    local_98[0] = 0;
    FVar2 = VOL_LIODPDRV::Initialize
                      ((VOL_LIODPDRV *)this,param_1,(SUPERAREA *)(this + 0x298),param_2,param_3,
                       param_4,param_5,0,param_6,0,param_7,param_8);
    if (FVar2 != 1) goto LAB_180003c69;
    this_00 = local_88;
    if (param_2 != (MESSAGE *)0x0) {
      this_00 = param_2;
    }
    uVar1 = EXFAT_SA::Initialize((EXFAT_SA *)(this + 0x298),(LOG_IO_DP_DRIVE *)this,this_00);
    if (uVar1 != '\0') goto LAB_180003c69;
    (**(code **)(*(longlong *)this_00 + 0x20))(this_00,31000,0,3);
    MESSAGE::Display(this_00,"");
    FVar2 = 0;
    lVar4 = 0;
  }
  else {
    lVar4 = local_98[0];
  }
  if (lVar4 != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,local_98[0]);
  }
LAB_180003c69:
  MESSAGE::~MESSAGE(local_88);
  return FVar2;
}


