// FUN_18000ab34 @ 18000ab34

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

longlong FUN_18000ab34(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = 0;
  if (param_3 != 0) {
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x18))();
    uVar2 = (ulonglong)(param_2 << 5) / (ulonglong)uVar3;
    lVar1 = *(longlong *)(param_1 + 0x88);
    *(bool *)param_3 =
         (*(uint *)(*(longlong *)(lVar1 + 0x10) +
                   (uVar2 >> ((byte)*(undefined4 *)(lVar1 + 0x1c) & 0x3f)) * 4) >>
          (*(uint *)(lVar1 + 0x20) & (uint)uVar2 & 0x1f) & 1) == 0;
  }
  if (param_2 < *(uint *)(param_1 + 0x78)) {
    if ((*(longlong **)(param_1 + 0x38) != (longlong *)0x0) &&
       (lVar1 = **(longlong **)(param_1 + 0x38), lVar1 != 0)) {
      lVar4 = *(longlong *)(lVar1 + 0x10);
    }
    lVar4 = (ulonglong)(param_2 << 5) + lVar4;
  }
  else {
    lVar4 = 0;
  }
  return lVar4;
}


