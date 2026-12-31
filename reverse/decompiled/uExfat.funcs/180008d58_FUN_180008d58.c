// FUN_180008d58 @ 180008d58

void FUN_180008d58(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  PTP_TIMER p_Var1;
  HANDLE pvVar2;
  PSRWLOCK pRVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  
  *param_1 = 0;
  FUN_180016f78((undefined8 *)(param_1 + 0x30),0);
  pRVar3 = (PSRWLOCK)0x0;
  FUN_180016f78((undefined8 *)(param_1 + 0x38),0);
  pvVar5 = *(LPVOID *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x100) = 0;
  if (pvVar5 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    pRVar3 = (PSRWLOCK)0x0;
    HeapFree(pvVar2,0,pvVar5);
  }
  pvVar5 = *(LPVOID *)(param_1 + 0xe0);
  if ((pvVar5 != (LPVOID)0x0) && (pRVar3 = DAT_180026060, DAT_180026060 != (PSRWLOCK)0x0)) {
    FUN_180011b18((LPCRITICAL_SECTION)(DAT_180026060 + 0x19),DAT_180026060,(longlong)pvVar5);
  }
  pvVar4 = *(LPVOID *)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (pvVar4 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    pRVar3 = (PSRWLOCK)0x0;
    HeapFree(pvVar2,0,pvVar4);
    pvVar5 = pvVar4;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x98));
  if (*(longlong *)(param_1 + 0x90) != 0) {
    FUN_180011aa4(*(longlong *)(param_1 + 0x90));
  }
  pvVar4 = *(LPVOID *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = 0;
  if (pvVar4 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    pRVar3 = (PSRWLOCK)0x0;
    HeapFree(pvVar2,0,pvVar4);
    pvVar5 = pvVar4;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  p_Var1 = *(PTP_TIMER *)(param_1 + 0x38);
  if (p_Var1 != (PTP_TIMER)0x0) {
    param_4 = 0;
    pvVar5 = (LPVOID)0x0;
    SetThreadpoolTimer(p_Var1,(PFILETIME)0x0,0,0);
    pRVar3 = (PSRWLOCK)0x1;
    WaitForThreadpoolTimerCallbacks(p_Var1,1);
    CloseThreadpoolTimer(p_Var1);
  }
  p_Var1 = *(PTP_TIMER *)(param_1 + 0x30);
  if (p_Var1 != (PTP_TIMER)0x0) {
    param_4 = 0;
    pvVar5 = (LPVOID)0x0;
    SetThreadpoolTimer(p_Var1,(PFILETIME)0x0,0,0);
    pRVar3 = (PSRWLOCK)0x1;
    WaitForThreadpoolTimerCallbacks(p_Var1,1);
    CloseThreadpoolTimer(p_Var1);
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_1800105bc(*(int **)(param_1 + 0x10),pRVar3,pvVar5,param_4);
  }
  return;
}


