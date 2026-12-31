// ~EXFAT_SA @ 180004450

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: virtual __cdecl EXFAT_SA::~EXFAT_SA(void) __ptr64 */

void __thiscall EXFAT_SA::~EXFAT_SA(EXFAT_SA *this)

{
  undefined8 *puVar1;
  
                    /* 0x4450  9  ??1EXFAT_SA@@UEAA@XZ */
  *(undefined ***)this = &PTR_FUN_18001f080;
  puVar1 = *(undefined8 **)(this + 0x80);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(this + 0x80) = 0;
  }
  if (*(longlong *)(this + 0x78) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    *(undefined8 *)(this + 0x78) = 0;
  }
  HMEM::~HMEM((HMEM *)(this + 0x218));
  FUN_18001c03c((OBJECT *)(this + 0x168));
  HMEM::~HMEM((HMEM *)(this + 0x130));
  FUN_18001aac8((OBJECT *)(this + 0xb8));
  HMEM::~HMEM((HMEM *)(this + 0x90));
  HMEM::~HMEM((HMEM *)(this + 0x48));
                    /* WARNING: Could not recover jumptable at 0x000180004519. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUPERAREA::~SUPERAREA((SUPERAREA *)this);
  return;
}


