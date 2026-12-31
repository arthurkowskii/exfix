// FUN_18000bbbc @ 18000bbbc

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000bbbc(LPCRITICAL_SECTION param_1,PSRWLOCK param_2)

{
  WORD *pWVar1;
  LIST_ENTRY *pLVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  _RTL_CRITICAL_SECTION *p_Var7;
  
  AcquireSRWLockShared(param_2);
  uVar5 = (ulonglong)(*(longlong *)&param_1[1].LockCount - (longlong)param_1[1].DebugInfo) >> 4;
  if (param_2 != (PSRWLOCK)0x0) {
    ReleaseSRWLockShared(param_2);
  }
  uVar3 = 0;
  if (uVar5 != 0) {
    do {
      pcVar6 = (code *)0x0;
      p_Var7 = (_RTL_CRITICAL_SECTION *)0x0;
      EnterCriticalSection(param_1);
      AcquireSRWLockExclusive(param_2);
      if (uVar3 < uVar5) {
        pLVar2 = (LIST_ENTRY *)(&(param_1[1].DebugInfo)->Type + uVar3 * 8);
        uVar4 = uVar3;
        do {
          uVar3 = uVar4 + 1;
          if (pLVar2->Flink != (_LIST_ENTRY *)0x0) {
            pWVar1 = &(param_1[1].DebugInfo)->Type + uVar4 * 8;
            pcVar6 = *(code **)pWVar1;
            p_Var7 = *(_RTL_CRITICAL_SECTION **)(pWVar1 + 4);
            break;
          }
          pLVar2 = pLVar2 + 1;
          uVar4 = uVar3;
        } while (uVar3 < uVar5);
      }
      if (param_2 != (PSRWLOCK)0x0) {
        ReleaseSRWLockExclusive(param_2);
      }
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(p_Var7);
      }
      if (param_1 != (LPCRITICAL_SECTION)0x0) {
        LeaveCriticalSection(param_1);
      }
    } while (uVar3 < uVar5);
  }
  return;
}


