// FUN_18000967c @ 18000967c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180009728) */
/* WARNING: Removing unreachable block (ram,0x000180009a20) */

uint FUN_18000967c(undefined8 param_1,longlong *param_2)

{
  int *piVar1;
  DWORD DVar2;
  uint uVar3;
  BOOL BVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  ulonglong *lpMem;
  HANDLE hHeap;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  undefined8 uVar10;
  HANDLE hMutex;
  undefined8 unaff_retaddr;
  undefined1 auStack_298 [32];
  undefined4 local_278;
  undefined8 local_270;
  HANDLE local_268;
  ulonglong local_260;
  ulonglong uStack_258;
  ulonglong local_250;
  wchar_t local_248 [264];
  ulonglong local_38;
  
  local_38 = DAT_1800261c0 ^ (ulonglong)auStack_298;
  *param_2 = 0;
  DVar2 = GetCurrentProcessId();
  local_278 = 0x130;
  local_270 = param_1;
  FUN_180011300(local_248,0x104,L"Local\\SM0:%lu:%lu:%hs",(ulonglong)DVar2);
  local_268 = (HANDLE)0x0;
  uVar10 = 0x1f0001;
  uVar7 = 0;
  pvVar5 = CreateMutexExW((LPSECURITY_ATTRIBUTES)0x0,local_248,0,0x1f0001);
  FUN_180017010(&local_268,pvVar5,uVar7,uVar10);
  pvVar5 = local_268;
  if (local_268 == (HANDLE)0x0) {
    uVar3 = FUN_18000af20();
  }
  else {
    uVar8 = 0;
    uVar7 = 0xffffffff;
    DVar2 = WaitForSingleObjectEx(local_268,0xffffffff,0);
    if (DVar2 == 0x102) {
      hMutex = (HANDLE)0x0;
    }
    else {
      if ((DVar2 & 0xffffff7f) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18000a22c(unaff_retaddr,uVar7,uVar8,uVar10);
      }
      hMutex = pvVar5;
    }
    local_250 = 0;
    puVar9 = &local_250;
    uVar6 = FUN_1800117e4((longlong)local_248,uVar7,puVar9);
    uVar3 = (uint)uVar6;
    if (-1 < (int)uVar3) {
      piVar1 = (int *)(local_250 * 4);
      if (piVar1 != (int *)0x0) {
        *param_2 = (longlong)piVar1;
        *(int *)*param_2 = *piVar1 + 1;
        pvVar5 = local_268;
LAB_18000999f:
        if ((hMutex != (HANDLE)0x0) && (BVar4 = ReleaseMutex(hMutex), BVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_180016b78(unaff_retaddr,0x9e7,puVar9,uVar10);
        }
        if ((pvVar5 != (HANDLE)0x0) && (BVar4 = CloseHandle(pvVar5), BVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_180016b78(unaff_retaddr,0x9dd,puVar9,uVar10);
        }
        return 0;
      }
      *param_2 = 0;
      lpMem = FUN_18000be10(8,0x130);
      if (lpMem == (ulonglong *)0x0) {
        uVar3 = 0x8007000e;
        FUN_180010c94(unaff_retaddr,0x148);
        lpMem = puVar9;
      }
      else {
        local_260 = 0;
        uStack_258 = 0;
        puVar9 = lpMem;
        uVar3 = FUN_180009bf8(&local_260,(longlong)local_248,(ulonglong)lpMem);
        uVar6 = uStack_258;
        if (-1 < (int)uVar3) {
          lpMem[2] = local_260;
          lpMem[1] = (ulonglong)pvVar5;
          pvVar5 = (HANDLE)0x0;
          local_260 = 0;
          uStack_258 = 0;
          lpMem[3] = uVar6;
          *(undefined4 *)lpMem = 1;
          memset(lpMem + 5,0,0x108);
          lpMem[4] = 0;
          FUN_180008944((undefined4 *)(lpMem + 5));
          puVar9 = (ulonglong *)0x0;
          uVar7 = 0;
          InitializeCriticalSectionEx((LPCRITICAL_SECTION)(lpMem + 0x1d),0,0);
          lpMem[0x22] = 0;
          lpMem[0x23] = 0;
          lpMem[0x24] = 0;
          lpMem[0x25] = 0;
          *param_2 = (longlong)lpMem;
          FUN_180008f34(&local_260,uVar7,puVar9,uVar10);
          goto LAB_18000999f;
        }
        uVar6 = (ulonglong)uVar3;
        uVar7 = 0x14b;
        FUN_180010c94(unaff_retaddr,0x14b);
        FUN_180008f34(&local_260,uVar7,puVar9,uVar6);
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      uVar6 = (ulonglong)uVar3;
      FUN_180010c94(unaff_retaddr,0x134);
      if ((hMutex != (HANDLE)0x0) && (BVar4 = ReleaseMutex(hMutex), BVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9e7,lpMem,uVar6);
      }
      if ((pvVar5 != (HANDLE)0x0) && (BVar4 = CloseHandle(pvVar5), BVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,lpMem,uVar6);
      }
      return uVar3;
    }
    FUN_180010c94(unaff_retaddr,100);
    FUN_180010c94(unaff_retaddr,0x6d);
    uVar6 = uVar6 & 0xffffffff;
    FUN_180010c94(unaff_retaddr,299);
    if ((hMutex != (HANDLE)0x0) && (BVar4 = ReleaseMutex(hMutex), BVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9e7,puVar9,uVar6);
    }
    if ((pvVar5 != (HANDLE)0x0) && (BVar4 = CloseHandle(pvVar5), BVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,puVar9,uVar6);
    }
  }
  return uVar3;
}


