// FUN_180008b38 @ 180008b38

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180008b38(undefined4 *param_1)

{
  LPVOID pvVar1;
  PTP_TIMER pti;
  code *pcVar2;
  HANDLE pvVar3;
  
  *param_1 = 0;
  FUN_180016f78((undefined8 *)(param_1 + 4),0);
  FUN_18000cae8(param_1);
  if (*(longlong *)(param_1 + 0x1a) != 0) {
    if (DAT_1800270d0 == (code *)0x0) {
      pcVar2 = DAT_1800270c8;
      if (DAT_1800270c8 == (code *)0x0) goto LAB_180008b9c;
    }
    else {
      pcVar2 = DAT_1800270d0;
    }
    (*pcVar2)();
  }
LAB_180008b9c:
  if (*(longlong *)(param_1 + 0x18) != 0) {
    if (DAT_1800270d0 == (code *)0x0) {
      pcVar2 = DAT_1800270c8;
      if (DAT_1800270c8 == (code *)0x0) goto LAB_180008bb9;
    }
    else {
      pcVar2 = DAT_1800270d0;
    }
    (*pcVar2)();
  }
LAB_180008bb9:
  pvVar1 = *(LPVOID *)(param_1 + 0x16);
  *(undefined8 *)(param_1 + 0x16) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  pvVar1 = *(LPVOID *)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 0xe) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  pti = *(PTP_TIMER *)(param_1 + 4);
  if (pti != (PTP_TIMER)0x0) {
    SetThreadpoolTimer(pti,(PFILETIME)0x0,0,0);
    WaitForThreadpoolTimerCallbacks(pti,1);
    CloseThreadpoolTimer(pti);
  }
  return;
}


