// ~EXFAT_VOL @ 1800039b0

/* public: virtual __cdecl EXFAT_VOL::~EXFAT_VOL(void) __ptr64 */

void __thiscall EXFAT_VOL::~EXFAT_VOL(EXFAT_VOL *this)

{
                    /* 0x39b0  10  ??1EXFAT_VOL@@UEAA@XZ */
  *(undefined ***)this = &PTR_FUN_18001f010;
  EXFAT_SA::~EXFAT_SA((EXFAT_SA *)(this + 0x298));
                    /* WARNING: Could not recover jumptable at 0x0001800039d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VOL_LIODPDRV::~VOL_LIODPDRV((VOL_LIODPDRV *)this);
  return;
}


