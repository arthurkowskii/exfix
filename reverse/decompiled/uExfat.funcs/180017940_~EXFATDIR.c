// ~EXFATDIR @ 180017940

/* public: virtual __cdecl EXFATDIR::~EXFATDIR(void) __ptr64 */

void __thiscall EXFATDIR::~EXFATDIR(EXFATDIR *this)

{
                    /* 0x17940  7  ??1EXFATDIR@@UEAA@XZ */
  *(undefined ***)this = &PTR_FUN_18001f1a0;
  FUN_180017f98((longlong)this);
  CLUSTER_CHAIN::~CLUSTER_CHAIN((CLUSTER_CHAIN *)(this + 0x28));
                    /* WARNING: Could not recover jumptable at 0x000180017969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT((OBJECT *)this);
  return;
}


