// QueryAllocatedClusters @ 18001bbf0

/* public: unsigned long __cdecl FAT::QueryAllocatedClusters(void)const __ptr64 */

ulong __thiscall FAT::QueryAllocatedClusters(FAT *this)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
                    /* 0x1bbf0  24  ?QueryAllocatedClusters@FAT@@QEBAKXZ */
  uVar3 = 0;
  for (uVar2 = 2; (1 < uVar2 && (uVar2 < *(uint *)(this + 0x38))); uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(*(longlong *)(this + 0x30) + (ulonglong)uVar2 * 4);
    if ((iVar1 != *(int *)(this + 0x40)) && (iVar1 != 0)) {
      uVar3 = uVar3 + 1;
    }
  }
  return uVar3;
}


