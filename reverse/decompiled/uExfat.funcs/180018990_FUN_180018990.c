// FUN_180018990 @ 180018990

void FUN_180018990(longlong param_1)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  
  pbVar2 = *(byte **)(param_1 + 0x10);
  bVar1 = *pbVar2;
  if ((bVar1 == 0x85) || ((byte)(bVar1 + 0x60) < 0x20)) {
    uVar5 = (uint)pbVar2[1];
  }
  else {
    uVar5 = 0;
  }
  *pbVar2 = bVar1 & 0x7f;
  lVar4 = *(longlong *)(param_1 + 0x18);
  if (lVar4 != 0) {
    uVar6 = 1;
    if (*(int *)(param_1 + 0x28) + 1U < *(uint *)(lVar4 + 0x78)) {
      while (uVar6 <= uVar5) {
        uVar3 = (ulonglong)uVar6;
        bVar1 = *(byte *)(uVar3 * 0x20 + *(longlong *)(param_1 + 0x10));
        if (((bVar1 & 0x40) == 0) || (-1 < (char)bVar1)) break;
        uVar6 = uVar6 + 1;
        *(byte *)(uVar3 * 0x20 + *(longlong *)(param_1 + 0x10)) = bVar1 & 0x7f;
        lVar4 = *(longlong *)(param_1 + 0x18);
        if (*(uint *)(lVar4 + 0x78) <= *(int *)(param_1 + 0x28) + uVar6) break;
      }
    }
    *(undefined1 *)(lVar4 + 0x7c) = 1;
  }
  return;
}


