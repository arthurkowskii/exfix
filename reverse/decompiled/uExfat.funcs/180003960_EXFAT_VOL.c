// EXFAT_VOL @ 180003960

/* public: __cdecl EXFAT_VOL::EXFAT_VOL(void) __ptr64 */

EXFAT_VOL * __thiscall EXFAT_VOL::EXFAT_VOL(EXFAT_VOL *this)

{
                    /* 0x3960  5  ??0EXFAT_VOL@@QEAA@XZ */
  VOL_LIODPDRV::VOL_LIODPDRV((VOL_LIODPDRV *)this);
  *(undefined ***)this = &PTR_FUN_18001f010;
  EXFAT_SA::EXFAT_SA((EXFAT_SA *)(this + 0x298));
  *(undefined8 *)(this + 8) = DAT_180026ff8;
  return this;
}


