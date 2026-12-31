// FUN_1800071ec @ 1800071ec

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

uchar FUN_1800071ec(longlong param_1)

{
  uchar uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 *_Dst;
  
  uVar1 = CLUSTER_CHAIN::ReadAndRecordBadSectors
                    ((CLUSTER_CHAIN *)(param_1 + 0x28),*(EXFATSECRUNBITMAP **)(param_1 + 0x88));
  if (uVar1 != '\0') {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      do {
        lVar5 = *(longlong *)(param_1 + 0x88);
        if ((*(uint *)(*(longlong *)(lVar5 + 0x10) +
                      (ulonglong)(uVar4 >> ((byte)*(undefined4 *)(lVar5 + 0x1c) & 0x3f)) * 4) >>
             (*(uint *)(lVar5 + 0x20) & uVar4 & 0x1f) & 1) != 0) {
          if ((*(longlong **)(param_1 + 0x38) == (longlong *)0x0) ||
             (lVar5 = **(longlong **)(param_1 + 0x38), lVar5 == 0)) {
            lVar5 = 0;
          }
          else {
            lVar5 = *(longlong *)(lVar5 + 0x10);
          }
          uVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x18))();
          _Dst = (undefined1 *)(lVar5 + (ulonglong)(uVar2 * uVar4));
          memset(_Dst,0,(ulonglong)uVar2);
          if (uVar2 >> 5 != 0) {
            uVar3 = (ulonglong)(uVar2 >> 5);
            do {
              *_Dst = 5;
              _Dst = _Dst + 0x20;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x74));
    }
    *(undefined1 *)(param_1 + 0x7c) = 0;
  }
  return uVar1;
}


