// FUN_18000b1bc @ 18000b1bc

DWORD * FUN_18000b1bc(void)

{
  undefined8 *puVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  DWORD *pDVar5;
  ulonglong uVar6;
  longlong local_res10 [3];
  
  puVar1 = DAT_1800270b0;
  if (DAT_1800270b0 != (undefined8 *)0x0) {
    if (DAT_1800270b0[1] == 0) {
      local_res10[0] = 0;
      uVar2 = FUN_180009284(*DAT_1800270b0,local_res10);
      if ((-1 < (int)uVar2) && (puVar1[1] == 0)) {
        puVar1[1] = local_res10[0];
      }
    }
    uVar6 = -(ulonglong)(puVar1[1] != 0) & puVar1[1] + 0x20;
    if (uVar6 != 0) {
      DVar3 = GetCurrentThreadId();
      for (pDVar4 = *(DWORD **)(uVar6 + 8 + ((ulonglong)DVar3 + ((ulonglong)DVar3 / 10) * -10) * 8);
          pDVar4 != (DWORD *)0x0; pDVar4 = *(DWORD **)(pDVar4 + 2)) {
        if (*pDVar4 == DVar3) {
          pDVar5 = pDVar4 + 4;
          if (pDVar5 == (DWORD *)0x0) {
            return (DWORD *)0x0;
          }
          if (*(longlong *)(pDVar4 + 6) == 0) {
            *(ulonglong *)(pDVar4 + 6) = uVar6 + 4;
            return pDVar5;
          }
          return pDVar5;
        }
      }
    }
  }
  return (DWORD *)0x0;
}


