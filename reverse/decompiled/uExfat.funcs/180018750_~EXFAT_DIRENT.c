// ~EXFAT_DIRENT @ 180018750

/* public: virtual __cdecl EXFAT_DIRENT::~EXFAT_DIRENT(void) __ptr64 */

void __thiscall EXFAT_DIRENT::~EXFAT_DIRENT(EXFAT_DIRENT *this)

{
                    /* 0x18750  8  ??1EXFAT_DIRENT@@UEAA@XZ */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_FUN_18001f1b8;
                    /* WARNING: Could not recover jumptable at 0x00018001875f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT((OBJECT *)this);
  return;
}


