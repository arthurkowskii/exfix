// QueryLengthOfChain @ 18001bc30

/* public: unsigned long __cdecl FAT::QueryLengthOfChain(unsigned long,unsigned long * __ptr64)const
   __ptr64 */

ulong __thiscall FAT::QueryLengthOfChain(FAT *this,ulong param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  
                    /* 0x1bc30  26  ?QueryLengthOfChain@FAT@@QEBAKKPEAK@Z */
  if (param_1 == 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = 0;
    }
    return 0;
  }
  uVar2 = 1;
  while (((1 < param_1 && (param_1 < *(uint *)(this + 0x38))) &&
         (uVar1 = *(uint *)(*(longlong *)(this + 0x30) + (ulonglong)param_1 * 4),
         uVar1 != *(uint *)(this + 0x3c)))) {
    uVar2 = uVar2 + 1;
    param_1 = uVar1;
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = param_1;
  }
  return uVar2;
}


