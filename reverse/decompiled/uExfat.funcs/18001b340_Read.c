// Read @ 18001b340

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: virtual unsigned char __cdecl CLUSTER_CHAIN::Read(void) __ptr64 */

uchar __thiscall CLUSTER_CHAIN::Read(CLUSTER_CHAIN *this)

{
  char cVar1;
  uchar uVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  
                    /* 0x1b340  29  ?Read@CLUSTER_CHAIN@@UEAAEXZ */
  uVar2 = '\x01';
  if (*(longlong *)(this + 0x10) == 0) {
    uVar2 = '\0';
  }
  else {
    uVar4 = 0;
    if (*(short *)(this + 0x18) != 0) {
      do {
        cVar1 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x10) + uVar4 * 8) + 0x18))();
        if ((cVar1 == '\0') || (bVar5 = uVar2 == '\0', uVar2 = '\x01', bVar5)) {
          uVar2 = '\0';
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(ushort *)(this + 0x18));
    }
  }
  return uVar2;
}


