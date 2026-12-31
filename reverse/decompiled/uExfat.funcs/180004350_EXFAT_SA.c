// EXFAT_SA @ 180004350

/* public: __cdecl EXFAT_SA::EXFAT_SA(void) __ptr64 */

EXFAT_SA * __thiscall EXFAT_SA::EXFAT_SA(EXFAT_SA *this)

{
  undefined8 uVar1;
  
                    /* 0x4350  4  ??0EXFAT_SA@@QEAA@XZ */
  SUPERAREA::SUPERAREA((SUPERAREA *)this);
  *(undefined ***)this = &PTR_FUN_18001f080;
  HMEM::HMEM((HMEM *)(this + 0x48));
  HMEM::HMEM((HMEM *)(this + 0x90));
  FUN_18001aa78((OBJECT *)(this + 0xb8));
  HMEM::HMEM((HMEM *)(this + 0x130));
  OBJECT::OBJECT((OBJECT *)(this + 0x168));
  *(undefined ***)(this + 0x168) = &PTR_FUN_18001f240;
  CLUSTER_CHAIN::CLUSTER_CHAIN((CLUSTER_CHAIN *)(this + 0x178));
  uVar1 = DAT_180027040;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x170) = uVar1;
  HMEM::HMEM((HMEM *)(this + 0x218));
  uVar1 = DAT_180027000;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 8) = uVar1;
  this[0x245] = (EXFAT_SA)0x0;
  this[0x260] = (EXFAT_SA)0x0;
  return this;
}


