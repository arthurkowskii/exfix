// FUN_18001c290 @ 18001c290

void FUN_18001c290(longlong param_1)

{
  short sVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar7 = 0;
  uVar5 = 0;
  do {
    sVar1 = *(short *)(*(longlong *)(param_1 + 0x58) + uVar7 * 2);
    if ((sVar1 == -1) &&
       (uVar3 = (ulonglong)((int)uVar7 + 1), uVar3 != *(ulonglong *)(param_1 + 0x60) >> 1)) {
      uVar6 = *(ushort *)(*(longlong *)(param_1 + 0x58) + uVar3 * 2) + uVar5;
      if (uVar5 < uVar6) {
        lVar4 = (ulonglong)uVar5 * 2;
        do {
          *(short *)(lVar4 + *(longlong *)(param_1 + 0x68)) = (short)uVar5;
          uVar5 = uVar5 + 1;
          lVar4 = lVar4 + 2;
        } while (uVar5 < uVar6);
      }
      iVar2 = 2;
    }
    else {
      uVar3 = (ulonglong)uVar5;
      uVar5 = uVar5 + 1;
      *(short *)(*(longlong *)(param_1 + 0x68) + uVar3 * 2) = sVar1;
      iVar2 = 1;
    }
    uVar7 = (ulonglong)(uint)((int)uVar7 + iVar2);
  } while (uVar5 < 0x10000);
  return;
}


