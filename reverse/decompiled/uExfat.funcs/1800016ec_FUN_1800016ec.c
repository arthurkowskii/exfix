// FUN_1800016ec @ 1800016ec

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1800016ec(undefined8 param_1,int param_2,undefined8 param_3)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  longlong lVar6;
  undefined8 *_Memory;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  bool bVar11;
  
  if (param_2 == 0) {
    if (DAT_180026a60 < 1) {
      return 0;
    }
    DAT_180026a60 = DAT_180026a60 + -1;
    bVar3 = false;
    lVar1 = *(longlong *)((longlong)Self + 8);
    while( true ) {
      lVar6 = 0;
      LOCK();
      bVar11 = DAT_1800272b0 == 0;
      if (bVar11) {
        DAT_1800272b0 = lVar1;
      }
      else {
        lVar6 = DAT_1800272b0;
      }
      UNLOCK();
      if (bVar11) goto LAB_180001762;
      if (lVar6 == lVar1) break;
      Sleep(1000);
    }
    bVar3 = true;
LAB_180001762:
    if (DAT_1800272b8 == 2) {
      if (DAT_1800272c8 != (undefined8 *)0x0) {
        _Memory = DAT_1800272c8;
        puVar7 = DAT_1800272c0;
        puVar9 = DAT_1800272c8;
        puVar10 = DAT_1800272c0;
        while (puVar7 = puVar7 + -1, _Memory <= puVar7) {
          pcVar2 = (code *)*puVar7;
          if (pcVar2 != (code *)0x0) {
            *puVar7 = 0;
            (*pcVar2)();
            if ((puVar9 != DAT_1800272c8) || (puVar10 != DAT_1800272c0)) {
              _Memory = DAT_1800272c8;
              puVar7 = DAT_1800272c0;
              puVar9 = DAT_1800272c8;
              puVar10 = DAT_1800272c0;
            }
          }
        }
        free(_Memory);
        DAT_1800272c0 = (undefined8 *)0x0;
        DAT_1800272c8 = (undefined8 *)0x0;
      }
      DAT_1800272b8 = 0;
      if (!bVar3) {
        LOCK();
        DAT_1800272b0 = 0;
        UNLOCK();
      }
    }
    else {
      _amsg_exit(0x1f);
    }
  }
  else if (param_2 == 1) {
    bVar3 = false;
    lVar1 = *(longlong *)((longlong)Self + 8);
    while( true ) {
      lVar6 = 0;
      LOCK();
      bVar11 = DAT_1800272b0 == 0;
      if (bVar11) {
        DAT_1800272b0 = lVar1;
      }
      else {
        lVar6 = DAT_1800272b0;
      }
      UNLOCK();
      if (bVar11) goto LAB_180001844;
      if (lVar6 == lVar1) break;
      Sleep(1000);
    }
    bVar3 = true;
LAB_180001844:
    if (DAT_1800272b8 == 0) {
      plVar8 = &DAT_18001fa00;
      DAT_1800272b8 = 1;
      iVar4 = 0;
      do {
        if (iVar4 != 0) {
          return 0;
        }
        if (*plVar8 != 0) {
          iVar4 = (*(code *)*plVar8)();
        }
        plVar8 = plVar8 + 1;
      } while (plVar8 < &DAT_18001fa10);
      if (iVar4 != 0) {
        return 0;
      }
      _initterm(&DAT_18001f9b0,&DAT_18001f9f8);
      DAT_1800272b8 = 2;
    }
    else {
      _amsg_exit(0x1f);
    }
    if (!bVar3) {
      LOCK();
      DAT_1800272b0 = 0;
      UNLOCK();
    }
    if ((DAT_1800272d0 != (code *)0x0) &&
       (BVar5 = _IsNonwritableInCurrentImage((PBYTE)&DAT_1800272d0), BVar5 != 0)) {
      (*DAT_1800272d0)(param_1,2,param_3);
    }
    DAT_180026a60 = DAT_180026a60 + 1;
  }
  return 1;
}


