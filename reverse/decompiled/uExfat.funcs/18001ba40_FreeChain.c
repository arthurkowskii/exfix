// FreeChain @ 18001ba40

/* public: void __cdecl FAT::FreeChain(class EXFATBITMAP * __ptr64,unsigned long) __ptr64 */

void __thiscall FAT::FreeChain(FAT *this,EXFATBITMAP *param_1,ulong param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
                    /* 0x1ba40  16  ?FreeChain@FAT@@QEAAXPEAVEXFATBITMAP@@K@Z */
  while( true ) {
    uVar2 = *(uint *)(this + 0x3c);
    uVar3 = *(uint *)(*(longlong *)(this + 0x30) + (ulonglong)param_2 * 4);
    *(undefined4 *)(*(longlong *)(this + 0x30) + (ulonglong)param_2 * 4) = 0;
    *(undefined4 *)(this + 0x44) = 0xffffffff;
    this[0x48] = (FAT)0x1;
    if (uVar3 == uVar2) break;
    if ((param_1 != (EXFATBITMAP *)0x0) && (1 < param_2)) {
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                       (ulonglong)(param_2 - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) *
                       4);
      *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(param_2 - 2) & 0x1f
                                 ));
      param_1[0x74] = (EXFATBITMAP)0x1;
    }
    param_2 = uVar3;
  }
  if ((param_1 != (EXFATBITMAP *)0x0) && (1 < param_2)) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                     (ulonglong)(param_2 - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4)
    ;
    *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(param_2 - 2) & 0x1f))
    ;
    param_1[0x74] = (EXFATBITMAP)0x1;
  }
  return;
}


