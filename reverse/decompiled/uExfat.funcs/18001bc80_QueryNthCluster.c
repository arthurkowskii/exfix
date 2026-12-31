// QueryNthCluster @ 18001bc80

/* public: unsigned long __cdecl FAT::QueryNthCluster(unsigned long,unsigned long)const __ptr64 */

ulong __thiscall FAT::QueryNthCluster(FAT *this,ulong param_1,ulong param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return param_1;
    }
    if ((param_1 < 2) || (*(uint *)(this + 0x38) <= param_1)) break;
    param_1 = *(uint *)(*(longlong *)(this + 0x30) + (ulonglong)param_1 * 4);
    param_2 = param_2 - 1;
  }
  return 0;
}


