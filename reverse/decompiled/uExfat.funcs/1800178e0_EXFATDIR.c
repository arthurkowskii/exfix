// EXFATDIR @ 1800178e0

/* public: __cdecl EXFATDIR::EXFATDIR(void) __ptr64 */

EXFATDIR * __thiscall EXFATDIR::EXFATDIR(EXFATDIR *this)

{
                    /* 0x178e0  2  ??0EXFATDIR@@QEAA@XZ */
  OBJECT::OBJECT((OBJECT *)this);
  *(undefined ***)this = &PTR_FUN_18001f1a0;
  CLUSTER_CHAIN::CLUSTER_CHAIN((CLUSTER_CHAIN *)(this + 0x28));
  *(undefined8 *)(this + 8) = DAT_180027010;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  return this;
}


