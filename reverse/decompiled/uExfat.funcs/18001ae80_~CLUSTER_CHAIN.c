// ~CLUSTER_CHAIN @ 18001ae80

/* public: virtual __cdecl CLUSTER_CHAIN::~CLUSTER_CHAIN(void) __ptr64 */

void __thiscall CLUSTER_CHAIN::~CLUSTER_CHAIN(CLUSTER_CHAIN *this)

{
                    /* 0x1ae80  6  ??1CLUSTER_CHAIN@@UEAA@XZ */
  *(undefined ***)this = &PTR_FUN_18001f1e8;
  FUN_18001af80((longlong)this);
                    /* WARNING: Could not recover jumptable at 0x00018001aea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT((OBJECT *)this);
  return;
}


