// AllocChain @ 18001b8c0

/* public: unsigned long __cdecl FAT::AllocChain(class EXFATBITMAP * __ptr64,unsigned long,unsigned
   long * __ptr64) __ptr64 */

ulong __thiscall FAT::AllocChain(FAT *this,EXFATBITMAP *param_1,ulong param_2,ulong *param_3)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint local_res18 [2];
  
                    /* 0x1b8c0  11  ?AllocChain@FAT@@QEAAKPEAVEXFATBITMAP@@KPEAK@Z */
  local_res18[0] = 0;
  if (param_2 != 0) {
    uVar6 = 0;
    uVar5 = 0;
    while( true ) {
      uVar3 = FUN_18001ab64((longlong)param_1,(int *)local_res18);
      uVar4 = (uint)uVar5;
      if ((char)uVar3 == '\0') break;
      if (1 < local_res18[0]) {
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                         (ulonglong)
                         (local_res18[0] - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4)
        ;
        *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(local_res18[0] - 2)
                                 & 0x1f);
        param_1[0x74] = (EXFATBITMAP)0x1;
      }
      if (uVar6 == 0) {
        uVar6 = local_res18[0];
      }
      else {
        *(uint *)(*(longlong *)(this + 0x30) + uVar5 * 4) = local_res18[0];
        *(undefined4 *)(this + 0x44) = 0xffffffff;
        this[0x48] = (FAT)0x1;
      }
      param_2 = param_2 - 1;
      uVar5 = (ulonglong)local_res18[0];
      if (param_2 == 0) {
        *(undefined4 *)(*(longlong *)(this + 0x30) + (ulonglong)local_res18[0] * 4) =
             *(undefined4 *)(this + 0x3c);
        *(undefined4 *)(this + 0x44) = 0xffffffff;
        this[0x48] = (FAT)0x1;
        if (param_3 != (ulong *)0x0) {
          *param_3 = local_res18[0];
        }
        return uVar6;
      }
    }
    while (uVar2 = uVar6, uVar2 != uVar4) {
      uVar6 = *(uint *)(*(longlong *)(this + 0x30) + (ulonglong)uVar2 * 4);
      *(undefined4 *)(*(longlong *)(this + 0x30) + (ulonglong)uVar2 * 4) = 0;
      *(undefined4 *)(this + 0x44) = 0xffffffff;
      this[0x48] = (FAT)0x1;
      if (1 < uVar2) {
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                         (ulonglong)(uVar2 - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) *
                         4);
        *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(uVar2 - 2) & 0x1f
                                   ));
        param_1[0x74] = (EXFATBITMAP)0x1;
      }
    }
    if (uVar4 != 0) {
      *(undefined4 *)(*(longlong *)(this + 0x30) + uVar5 * 4) = 0;
      *(undefined4 *)(this + 0x44) = 0xffffffff;
      this[0x48] = (FAT)0x1;
      if (1 < uVar4) {
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                         (ulonglong)(uVar4 - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) *
                         4);
        *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(uVar4 - 2) & 0x1f
                                   ));
        param_1[0x74] = (EXFATBITMAP)0x1;
      }
    }
  }
  return 0;
}


