// FUN_180011bb8 @ 180011bb8

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

bool FUN_180011bb8(longlong param_1,longlong param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  bVar1 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
  if ((uVar4 + 1 < (ulonglong)*(uint *)(param_2 + 0x14)) ||
     (*(longlong *)(param_2 + 0x18) * 8 < (longlong)uVar4)) {
    bVar5 = false;
  }
  else {
    uVar3 = FAT::QueryLengthOfChain
                      (*(FAT **)(param_1 + 0x80),*(uint *)(param_2 + 0x14),(ulong *)0x0);
    uVar4 = (ulonglong)(uint)(iVar2 * (1 << (bVar1 & 0x1f)));
    bVar5 = (longlong)(*(longlong *)(param_2 + 0x18) + -1 + uVar4) / (longlong)uVar4 <=
            (longlong)(ulonglong)uVar3;
  }
  return bVar5;
}


