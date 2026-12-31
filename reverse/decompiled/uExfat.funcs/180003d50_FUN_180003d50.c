// FUN_180003d50 @ 180003d50

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

EXFAT_VOL *
FUN_180003d50(undefined8 param_1,WSTRING *param_2,MESSAGE *param_3,uchar param_4,undefined8 param_5,
             uchar param_6)

{
  FORMAT_ERROR_CODE FVar1;
  EXFAT_VOL *pEVar2;
  
  pEVar2 = (EXFAT_VOL *)
           RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x500);
  if ((pEVar2 == (EXFAT_VOL *)0x0) ||
     (pEVar2 = (EXFAT_VOL *)EXFAT_VOL::EXFAT_VOL(pEVar2), pEVar2 == (EXFAT_VOL *)0x0)) {
    if (param_3 != (MESSAGE *)0x0) {
      MESSAGE::DisplayMsg(param_3,0x801);
    }
  }
  else {
    FVar1 = EXFAT_VOL::Initialize(pEVar2,param_2,param_3,param_4,param_6,0,'\0','\0','\0');
    if (FVar1 == 1) {
      return pEVar2;
    }
    (*(code *)**(undefined8 **)pEVar2)(pEVar2);
  }
  return (EXFAT_VOL *)0x0;
}


