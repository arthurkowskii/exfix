// FUN_18000a880 @ 18000a880

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000a880(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  DWORD DVar4;
  ulonglong uVar5;
  DWORD *pDVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  byte bVar10;
  
  *param_2 = 0;
  lVar9 = DAT_1800270a0;
  bVar10 = 0;
  if (DAT_1800270a0 != 0) {
    DVar4 = GetCurrentThreadId();
    for (pDVar6 = *(DWORD **)(lVar9 + ((ulonglong)DVar4 + ((ulonglong)DVar4 / 10) * -10) * 8);
        pDVar6 != (DWORD *)0x0; pDVar6 = *(DWORD **)(pDVar6 + 2)) {
      if (*pDVar6 == DVar4) {
        pDVar6 = pDVar6 + 4;
        break;
      }
    }
    if ((pDVar6 != (DWORD *)0x0) && (*(longlong *)pDVar6 != 0)) {
      *param_2 = 0;
      uVar5 = FUN_18000b0bc((longlong)param_1,*(longlong *)pDVar6,param_2,param_3);
      if ((char)uVar5 != '\0') {
        *(undefined1 **)(param_1 + 0x48) = param_2;
      }
      lVar9 = *(longlong *)pDVar6;
      do {
        cVar1 = *(char *)(lVar9 + 0x28);
        *(undefined1 *)(lVar9 + 0x28) = 1;
        if (cVar1 == '\0') {
          bVar3 = (**(code **)**(undefined8 **)(lVar9 + 8))(*(undefined8 **)(lVar9 + 8),param_1);
          bVar10 = bVar10 | bVar3;
          *(undefined1 *)(lVar9 + 0x28) = 0;
        }
        lVar9 = *(longlong *)(lVar9 + 0x10);
      } while (lVar9 != 0);
    }
  }
  if (DAT_180027258 != (code *)0x0) {
    if ((bVar10 == 0) && ((param_1[4] & 2) == 0)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    (*DAT_180027258)(uVar8,param_1);
  }
  DVar4 = GetCurrentThreadId();
  if (DAT_1800270ac != DVar4) {
    LOCK();
    iVar2 = DAT_1800270a8 + 1;
    UNLOCK();
    iVar7 = DAT_1800270a8 + 1;
    DAT_1800270a8 = iVar2;
    if (iVar7 < 4) {
      DAT_1800270ac = DVar4;
      pDVar6 = FUN_18000b1bc();
      if (pDVar6 != (DWORD *)0x0) {
        FUN_180011154((longlong)pDVar6,param_1);
      }
      DAT_1800270ac = 0;
    }
    LOCK();
    DAT_1800270a8 = DAT_1800270a8 + -1;
    UNLOCK();
  }
  return;
}


