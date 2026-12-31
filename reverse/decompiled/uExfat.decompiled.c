/* ==================== FUN_180001008 @ 180001008 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180001008(undefined8 param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5,undefined8 *param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                  undefined8 param_17)

{
  longlong lVar1;
  undefined1 auStackY_138 [32];
  _EVENT_DATA_DESCRIPTOR local_108 [2];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  int local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStackY_138;
  local_28 = param_17;
  local_38 = param_16;
  local_48 = param_15;
  local_58 = param_14;
  local_68 = param_13;
  local_78 = param_12;
  local_88 = param_11;
  local_98 = param_10;
  local_a8 = param_9;
  local_b8 = param_8;
  local_c8 = param_7;
  local_20 = 4;
  local_30 = 4;
  local_40 = 8;
  local_d8 = (undefined *)*param_6;
  local_50 = 4;
  local_60 = 4;
  local_70 = 4;
  local_80 = 4;
  local_90 = 4;
  local_a0 = 4;
  local_b0 = 4;
  local_c0 = 4;
  if (local_d8 == (undefined *)0x0) {
    local_d8 = &DAT_18001fd0c;
    local_d0 = 2;
  }
  else {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(local_d8 + lVar1 * 2) != 0);
    local_d0 = (int)lVar1 * 2 + 2;
  }
  local_cc = 0;
  local_e0 = 0x10;
  local_e8 = *param_5;
  FUN_180001184(0x180026000,param_2,(LPCGUID)0x0,(LPCGUID)0x0,0xf,local_108);
  return;
}


/* ==================== FUN_180001184 @ 180001184 ==================== */

void FUN_180001184(longlong param_1,byte *param_2,LPCGUID param_3,LPCGUID param_4,ULONG param_5,
                  PEVENT_DATA_DESCRIPTOR param_6)

{
  EVENT_DESCRIPTOR local_18;
  
  local_18._0_4_ = (uint)*param_2 << 0x18;
  local_18._4_4_ = ZEXT24(*(ushort *)(param_2 + 1));
  local_18.Keyword = *(ULONGLONG *)(param_2 + 3);
  param_6->Ptr = *(ULONGLONG *)(param_1 + 8);
  param_6->Size = (uint)**(ushort **)(param_1 + 8);
  param_6[1].Ptr = (ULONGLONG)(param_2 + 0xb);
  param_6->Reserved = 2;
  param_6[1].Size = (uint)*(ushort *)(param_2 + 0xb);
  param_6[1].Reserved = 1;
  EventWriteTransfer(*(REGHANDLE *)(param_1 + 0x20),&local_18,param_3,param_4,param_5,param_6);
  return;
}


/* ==================== FUN_180001230 @ 180001230 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180001230(undefined8 param_1,int param_2,byte param_3,undefined8 param_4,undefined8 param_5
                  ,undefined8 param_6,int *param_7)

{
  int iVar1;
  
  if (param_7 != (int *)0x0) {
    if (param_2 == 0) {
      *param_7 = 0;
    }
    else if (param_2 == 1) {
      if (param_3 == 0) {
        iVar1 = 0x100;
      }
      else {
        iVar1 = param_3 + 1;
      }
      *param_7 = iVar1;
      *(undefined8 *)(param_7 + 4) = param_4;
      *(undefined8 *)(param_7 + 6) = param_5;
    }
    if (*(code **)(param_7 + 10) != (code *)0x0) {
      (**(code **)(param_7 + 10))(param_1);
    }
  }
  return;
}


/* ==================== FUN_1800012ac @ 1800012ac ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1800012ac(undefined8 param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auStackY_a8 [32];
  _EVENT_DATA_DESCRIPTOR local_78 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStackY_a8;
  local_28 = param_8;
  local_38 = param_7;
  local_48 = param_6;
  local_58 = param_5;
  local_20 = 8;
  local_30 = 4;
  local_40 = 4;
  local_50 = 4;
  FUN_180001184(0x180026000,param_2,(LPCGUID)0x0,(LPCGUID)0x0,6,local_78);
  return;
}


/* ==================== FUN_180001348 @ 180001348 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180001348(undefined8 param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 *param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auStackY_128 [32];
  _EVENT_DATA_DESCRIPTOR local_f8 [2];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStackY_128;
  local_28 = param_16;
  local_38 = param_15;
  local_20 = 8;
  local_30 = 8;
  local_40 = 0x10;
  local_48 = *param_14;
  local_58 = param_13;
  local_68 = param_12;
  local_78 = param_11;
  local_88 = param_10;
  local_98 = param_9;
  local_a8 = param_8;
  local_b8 = param_7;
  local_c8 = param_6;
  local_d8 = param_5;
  local_50 = 8;
  local_60 = 8;
  local_70 = 8;
  local_80 = 8;
  local_90 = 8;
  local_a0 = 8;
  local_b0 = 4;
  local_c0 = 8;
  local_d0 = 8;
  FUN_180001184(0x180026000,param_2,(LPCGUID)0x0,(LPCGUID)0x0,0xe,local_f8);
  return;
}


/* ==================== FUN_180001480 @ 180001480 ==================== */

void FUN_180001480(void)

{
  FUN_180001f48(FUN_18001d170);
  return;
}


/* ==================== FUN_1800014a0 @ 1800014a0 ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800014a0(void)

{
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)&DAT_180026090,0,0);
  _DAT_1800260d8 = 0;
  _DAT_1800260b8 = 0;
  uRam00000001800260c0 = 0;
  _DAT_1800260c8 = 0;
  uRam00000001800260d0 = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)&DAT_1800260e0,0,0);
  _DAT_180026148 = 0;
  DAT_180026048 = 1;
  _DAT_180026108 = 0;
  uRam0000000180026110 = 0;
  _DAT_180026118 = 0;
  uRam0000000180026120 = 0;
  _DAT_180026128 = 0;
  uRam0000000180026130 = 0;
  _DAT_180026138 = 0;
  uRam0000000180026140 = 0;
  FUN_180001f48(FUN_18001d1c0);
  return;
}


/* ==================== FUN_180001540 @ 180001540 ==================== */

void FUN_180001540(void)

{
  DAT_180027248 = FUN_18000a880;
  DAT_1800270b0 = &PTR_s_WilError_03_180026038;
  DAT_1800270a0 = &DAT_180026990;
  return;
}


/* ==================== FUN_180001580 @ 180001580 ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180001580(void)

{
  DAT_180027108 = FUN_180016660;
  DAT_1800270f8 = FUN_1800166d0;
  DAT_1800270e0 = FUN_180016810;
  DAT_1800270d0 = FUN_180016850;
  DAT_1800270c0 = FUN_1800173f0;
  _DAT_1800270b8 = _guard_check_icall;
  return;
}


/* ==================== FUN_1800015e0 @ 1800015e0 ==================== */

void FUN_1800015e0(void)

{
  DAT_1800270e8 = FUN_18000e4d0;
  return;
}


/* ==================== FUN_180001600 @ 180001600 ==================== */

void FUN_180001600(void)

{
  DAT_180027238 = FUN_18000aaf0;
  DAT_180027228 = DebugBreak;
  DAT_180027210 = FUN_180016910;
  DAT_180027260 = FUN_18000a530;
  DAT_180027250 = FUN_18000ba40;
  DAT_180027230 = FUN_180010d40;
  DAT_180027220 = FUN_180010cc0;
  return;
}


/* ==================== FUN_180001670 @ 180001670 ==================== */

void FUN_180001670(void)

{
  FUN_180001f48(FUN_18001d220);
  return;
}


/* ==================== FUN_180001690 @ 180001690 ==================== */

void FUN_180001690(void)

{
  FUN_180001f48(FUN_18001d250);
  return;
}


/* ==================== FUN_1800016b0 @ 1800016b0 ==================== */

bool FUN_1800016b0(void)

{
  bool bVar1;
  
  DAT_1800272c0 = malloc(0x100);
  bVar1 = DAT_1800272c0 != (undefined8 *)0x0;
  DAT_1800272c8 = DAT_1800272c0;
  if (bVar1) {
    *DAT_1800272c0 = 0;
  }
  return !bVar1;
}


/* ==================== FUN_1800016ec @ 1800016ec ==================== */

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


/* ==================== entry @ 180001930 ==================== */

void entry(HMODULE param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  if (param_2 == 1) {
    FUN_180002084();
  }
  FUN_180001974(param_1,(ulonglong)param_2,param_3,param_4);
  return;
}


/* ==================== FUN_180001974 @ 180001974 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180001974(HMODULE param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar3 = (uint)param_2;
  uVar4 = 1;
  if (uVar3 < 2) {
    _DAT_180026180 = uVar3;
  }
  if ((uVar3 == 0) && (DAT_180026a60 == 0)) {
    uVar4 = 0;
    goto LAB_180001b65;
  }
  if (uVar3 - 1 < 2) {
    if (DAT_1800272d8 != (code *)0x0) {
      if (uVar3 == 1) {
        DAT_180026a64 = 1;
      }
      uVar1 = (*DAT_1800272d8)(param_1,param_2,param_3,param_4,1);
      uVar4 = (ulonglong)uVar1;
    }
    if ((int)uVar4 == 0) goto LAB_180001b65;
    uVar2 = FUN_1800016ec(param_1,uVar3,param_3);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 == 0) goto LAB_180001b65;
  }
  uVar2 = FUN_1800037c0(param_1,uVar3);
  uVar4 = uVar2 & 0xffffffff;
  if ((uVar3 == 1) && ((int)uVar2 == 0)) {
    FUN_1800037c0(param_1,0);
    FUN_1800016ec(param_1,0,0);
    if (DAT_1800272d8 != (code *)0x0) {
      (*DAT_1800272d8)(param_1,0,0);
    }
  }
  if ((uVar3 == 0) || (uVar3 == 3)) {
    uVar4 = FUN_1800016ec(param_1,uVar3,param_3);
    uVar4 = uVar4 & 0xffffffff;
    if ((DAT_1800272d8 != (code *)0x0) && (DAT_180026a64 != 0)) {
      uVar1 = (*DAT_1800272d8)(param_1,param_2 & 0xffffffff,param_3);
      uVar4 = (ulonglong)uVar1;
    }
  }
LAB_180001b65:
  if (uVar3 < 2) {
    _DAT_180026180 = 0xffffffff;
  }
  return uVar4;
}


/* ==================== __raise_securityfailure @ 180001b98 ==================== */

/* Library Function - Single Match
    __raise_securityfailure
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE pvVar1;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  pvVar1 = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x000180001bc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(pvVar1,0xc0000409);
  return;
}


/* ==================== FUN_180001be0 @ 180001be0 ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180001be0(undefined8 param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  ulonglong local_38 [2];
  PVOID local_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  local_38[1] = 0;
  local_28 = (PVOID)0x0;
  local_38[0] = 0;
  RtlCaptureContext(&DAT_180026b10);
  ControlPc = DAT_180026c08;
  FunctionEntry = RtlLookupFunctionEntry(DAT_180026c08,local_38,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
    DAT_180026c08 = *DAT_180026ba8;
    DAT_180026ba8 = DAT_180026ba8 + 1;
  }
  else {
    RtlVirtualUnwind(0,local_38[0],ControlPc,FunctionEntry,(PCONTEXT)&DAT_180026b10,&local_28,
                     local_38 + 1,(PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  _DAT_180026a80 = DAT_180026c08;
  _DAT_180026a70 = 0xc0000409;
  _DAT_180026a74 = 1;
  _DAT_180026a88 = 3;
  DAT_180026a90 = 2;
  DAT_180026a98 = DAT_1800261c0;
  DAT_180026aa0 = DAT_180026200;
  uStack_20 = DAT_1800261c0;
  uStack_18 = DAT_180026200;
  _DAT_180026b90 = param_1;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_18001f000);
  return;
}


/* ==================== FUN_180001d84 @ 180001d84 ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180001d84(void)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  ulonglong local_28 [2];
  PVOID local_18 [3];
  
  local_28[1] = 0;
  local_18[0] = (PVOID)0x0;
  local_28[0] = 0;
  RtlCaptureContext(&DAT_180026b10);
  ControlPc = DAT_180026c08;
  FunctionEntry = RtlLookupFunctionEntry(DAT_180026c08,local_28,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
    DAT_180026c08 = *DAT_180026ba8;
    DAT_180026ba8 = DAT_180026ba8 + 1;
  }
  else {
    RtlVirtualUnwind(0,local_28[0],ControlPc,FunctionEntry,(PCONTEXT)&DAT_180026b10,local_18,
                     local_28 + 1,(PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  _DAT_180026a80 = DAT_180026c08;
  _DAT_180026a70 = 0xc0000409;
  _DAT_180026a74 = 1;
  _DAT_180026a88 = 1;
  DAT_180026a90 = 8;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_18001f000);
  return;
}


/* ==================== FUN_180001eb0 @ 180001eb0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

_onexit_t FUN_180001eb0(_onexit_t param_1)

{
  _onexit_t p_Var1;
  longlong local_res10;
  undefined8 local_res18 [2];
  
  local_res18[0] = 0;
  local_res10 = DAT_1800272c8;
  if (DAT_1800272c8 == -1) {
    p_Var1 = _onexit(param_1);
  }
  else {
    _lock(8);
    local_res10 = DAT_1800272c8;
    local_res18[0] = DAT_1800272c0;
    p_Var1 = (_onexit_t)__dllonexit(param_1,&local_res10,local_res18);
    DAT_1800272c8 = local_res10;
    DAT_1800272c0 = local_res18[0];
    _unlock(8);
  }
  return p_Var1;
}


/* ==================== FUN_180001f48 @ 180001f48 ==================== */

int FUN_180001f48(_onexit_t param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = FUN_180001eb0(param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}


/* ==================== _purecall @ 180001f70 ==================== */

void _purecall(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180001f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _purecall();
  return;
}


/* ==================== _XcptFilter @ 180001f7c ==================== */

int __cdecl _XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180001f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _XcptFilter(_ExceptionNum,_ExceptionPtr);
  return iVar1;
}


/* ==================== _amsg_exit @ 180001f88 ==================== */

void __cdecl _amsg_exit(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180001f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _amsg_exit(param_1);
  return;
}


/* ==================== _FindPESection @ 180001fa0 ==================== */

/* Library Function - Single Match
    _FindPESection
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

PIMAGE_SECTION_HEADER __cdecl _FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase +
           (ulonglong)*(ushort *)(pImageBase + (longlong)iVar1 + 0x14) + 0x18 + (longlong)iVar1);
  if (*(ushort *)(pImageBase + (longlong)iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + (longlong)iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}


/* ==================== _IsNonwritableInCurrentImage @ 180001ff0 ==================== */

/* Library Function - Single Match
    _IsNonwritableInCurrentImage
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

BOOL __cdecl _IsNonwritableInCurrentImage(PBYTE pTarget)

{
  bool bVar1;
  uint uVar2;
  undefined7 extraout_var;
  PIMAGE_SECTION_HEADER p_Var3;
  
  bVar1 = FUN_180002050((short *)&IMAGE_DOS_HEADER_180000000);
  uVar2 = 0;
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    p_Var3 = _FindPESection((PBYTE)&IMAGE_DOS_HEADER_180000000,(DWORD_PTR)(pTarget + -0x180000000));
    uVar2 = 0;
    if (p_Var3 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar2 = ~(p_Var3->Characteristics >> 0x1f) & 1;
    }
  }
  return uVar2;
}


/* ==================== FUN_180002050 @ 180002050 ==================== */

bool FUN_180002050(short *param_1)

{
  if ((*param_1 == 0x5a4d) &&
     (*(int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1) == 0x4550)) {
    return (short)((int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1))[6] == 0x20b;
  }
  return false;
}


/* ==================== FUN_180002084 @ 180002084 ==================== */

void FUN_180002084(void)

{
  DWORD DVar1;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10;
  _FILETIME local_res18;
  
  local_res18.dwLowDateTime = 0;
  local_res18.dwHighDateTime = 0;
  local_res10.QuadPart = 0;
  if (DAT_1800261c0 == 0x2b992ddfa232) {
    GetSystemTimeAsFileTime(&local_res18);
    local_res8 = local_res18;
    DVar1 = GetCurrentProcessId();
    local_res8 = (_FILETIME)((ulonglong)local_res8 ^ (ulonglong)DVar1);
    DVar1 = GetCurrentThreadId();
    local_res8 = (_FILETIME)((ulonglong)local_res8 ^ (ulonglong)DVar1);
    DVar1 = GetTickCount();
    local_res8 = (_FILETIME)((ulonglong)local_res8 ^ (ulonglong)DVar1 << 0x18);
    DVar1 = GetTickCount();
    local_res8 = (_FILETIME)((ulonglong)DVar1 ^ (ulonglong)local_res8 ^ (ulonglong)&local_res8);
    QueryPerformanceCounter(&local_res10);
    DAT_1800261c0 =
         (local_res10.QuadPart << 0x20 ^ local_res10.QuadPart ^ (ulonglong)local_res8) &
         0xffffffffffff;
    if (DAT_1800261c0 == 0x2b992ddfa232) {
      DAT_1800261c0 = 0x2b992ddfa233;
    }
  }
  DAT_180026200 = ~DAT_1800261c0;
  return;
}


/* ==================== _initterm @ 180002163 ==================== */

void _initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002163. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm();
  return;
}


/* ==================== _lock @ 180002186 ==================== */

void __cdecl _lock(int _File)

{
                    /* WARNING: Could not recover jumptable at 0x000180002186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _lock(_File);
  return;
}


/* ==================== _unlock @ 180002192 ==================== */

void __cdecl _unlock(int _File)

{
                    /* WARNING: Could not recover jumptable at 0x000180002192. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _unlock(_File);
  return;
}


/* ==================== __dllonexit @ 18000219e ==================== */

void __dllonexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000219e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __dllonexit();
  return;
}


/* ==================== Compare @ 1800021c0 ==================== */

long __thiscall OBJECT::Compare(OBJECT *this,OBJECT *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800021c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = Compare(this,param_1);
  return lVar1;
}


/* ==================== DebugDump @ 1800021d0 ==================== */

void __thiscall OBJECT::DebugDump(OBJECT *this,uchar param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001800021d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DebugDump(this,param_1);
  return;
}


/* ==================== Resize @ 1800021e0 ==================== */

uchar __thiscall DSTRING::Resize(DSTRING *this,ulong param_1)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800021e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = Resize(this,param_1);
  return uVar1;
}


/* ==================== NewBuf @ 1800021f0 ==================== */

uchar __thiscall DSTRING::NewBuf(DSTRING *this,ulong param_1)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800021f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = NewBuf(this,param_1);
  return uVar1;
}


/* ==================== SPrintf @ 180002200 ==================== */

uchar __thiscall DSTRING::SPrintf(DSTRING *this,ushort *param_1,...)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = SPrintf(this,param_1);
  return uVar1;
}


/* ==================== SPrintfAppend @ 180002210 ==================== */

uchar __thiscall DSTRING::SPrintfAppend(DSTRING *this,ushort *param_1,...)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = SPrintfAppend(this,param_1);
  return uVar1;
}


/* ==================== QuerySectors @ 180002220 ==================== */

void __thiscall DP_DRIVE::QuerySectors(DP_DRIVE *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180002220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  QuerySectors(this);
  return;
}


/* ==================== QuerySectorSize @ 180002230 ==================== */

ulong __thiscall DP_DRIVE::QuerySectorSize(DP_DRIVE *this)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = QuerySectorSize(this);
  return uVar1;
}


/* ==================== QueryWriteBlockSize @ 180002240 ==================== */

ulong __thiscall DP_DRIVE::QueryWriteBlockSize(DP_DRIVE *this)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = QueryWriteBlockSize(this);
  return uVar1;
}


/* ==================== QueryDataRedundancyCount @ 180002250 ==================== */

long __thiscall DP_DRIVE::QueryDataRedundancyCount(DP_DRIVE *this,ulong *param_1,ulong *param_2)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = QueryDataRedundancyCount(this,param_1,param_2);
  return lVar1;
}


/* ==================== QueryReadCacheSize @ 180002260 ==================== */

long __thiscall DP_DRIVE::QueryReadCacheSize(DP_DRIVE *this,__uint64 *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = QueryReadCacheSize(this,param_1);
  return lVar1;
}


/* ==================== QueryTierCount @ 180002270 ==================== */

long __thiscall DP_DRIVE::QueryTierCount(DP_DRIVE *this,ulong *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = QueryTierCount(this,param_1);
  return lVar1;
}


/* ==================== QueryPartitionInfo @ 180002280 ==================== */

uchar __thiscall DP_DRIVE::QueryPartitionInfo(DP_DRIVE *this,_PARTITION_INFORMATION_EX *param_1)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = QueryPartitionInfo(this,param_1);
  return uVar1;
}


/* ==================== QueryBusType @ 180002290 ==================== */

uchar __thiscall DP_DRIVE::QueryBusType(DP_DRIVE *this,_STORAGE_BUS_TYPE *param_1)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = QueryBusType(this,param_1);
  return uVar1;
}


/* ==================== QueryNativeNVMe @ 1800022a0 ==================== */

uchar __thiscall DP_DRIVE::QueryNativeNVMe(DP_DRIVE *this,uchar *param_1)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800022a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = QueryNativeNVMe(this,param_1);
  return uVar1;
}


/* ==================== Read @ 1800022b0 ==================== */

uchar __thiscall SECRUN::Read(SECRUN *this)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800022b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = Read(this);
  return uVar1;
}


/* ==================== VerifyRead @ 1800022c0 ==================== */

uchar __thiscall SECRUN::VerifyRead(SECRUN *this,uchar *param_1)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800022c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = VerifyRead(this,param_1);
  return uVar1;
}


/* ==================== Write @ 1800022d0 ==================== */

uchar __thiscall SECRUN::Write(SECRUN *this)

{
  uchar uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800022d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = Write(this);
  return uVar1;
}


/* ==================== Chkdsk @ 1800022e0 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

uchar Chkdsk(WSTRING *param_1,MESSAGE *param_2,char param_3,char param_4,char param_5,char param_6,
            undefined8 param_7,char param_8,undefined8 param_9,undefined8 param_10,ulong *param_11)

{
  uchar uVar1;
  uchar uVar2;
  FORMAT_ERROR_CODE FVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined1 auStackY_5a8 [32];
  ulong local_558 [4];
  EXFAT_VOL local_548 [354];
  char local_3e6;
  ulonglong local_48;
  
                    /* 0x22e0  12  Chkdsk */
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_5a8;
  EXFAT_VOL::EXFAT_VOL(local_548);
  uVar2 = '\0';
  local_558[0] = 0;
  puVar5 = local_558;
  if (param_11 != (ulong *)0x0) {
    puVar5 = param_11;
  }
  if (param_8 != '\0') {
    uVar4 = 0x51f;
LAB_18000234d:
    MESSAGE::DisplayMsg(param_2,uVar4);
LAB_180002361:
    *puVar5 = 3;
    EXFAT_VOL::~EXFAT_VOL(local_548);
    return '\0';
  }
  FVar3 = EXFAT_VOL::Initialize(local_548,param_1,param_2,'\0','\0',0,'\0','\0','\0');
  if (FVar3 != 1) goto LAB_180002361;
  uVar1 = VOL_LIODPDRV::SetFileSystemName((VOL_LIODPDRV *)local_548,(ushort *)L"exfat");
  if (uVar1 == '\0') {
    MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\entry.cxx");
    MESSAGE::DisplayMsg(param_2,0x43c,1,3,"%I64x%x");
    goto LAB_180002361;
  }
  if (param_3 != '\0') {
    if (local_3e6 == '\0') {
      uVar4 = 0x46c;
      goto LAB_18000234d;
    }
    uVar1 = IO_DP_DRIVE::Lock((IO_DP_DRIVE *)local_548);
    if (uVar1 == '\0') {
      (**(code **)(*(longlong *)param_2 + 0x20))(param_2,3000,0,3);
      MESSAGE::Display(param_2,"");
      *puVar5 = 3;
      goto LAB_1800024d1;
    }
  }
  uVar2 = VOL_LIODPDRV::ChkDsk
                    ((VOL_LIODPDRV *)local_548,(uint)(param_3 != '\0'),param_2,
                     -(uint)(param_5 != '\0') & 0x80 | (uint)(param_4 != '\0') |
                     -(uint)(param_6 != '\0') & 6,0,0,puVar5,(WSTRING *)0x0);
LAB_1800024d1:
  EXFAT_VOL::~EXFAT_VOL(local_548);
  return uVar2;
}


/* ==================== ChkdskEx @ 180002510 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte ChkdskEx(WSTRING *param_1,MESSAGE *param_2,byte param_3,byte *param_4,ulong *param_5)

{
  uchar uVar1;
  char cVar2;
  byte bVar3;
  FORMAT_ERROR_CODE FVar4;
  UINT UVar5;
  long lVar6;
  ulonglong uVar7;
  ULONGLONG UVar8;
  ULONGLONG UVar9;
  VOL_LIODPDRV *this;
  ulong uVar10;
  FIX_LEVEL FVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;
  byte *pbVar15;
  ulong *puVar16;
  undefined1 auStackY_928 [32];
  byte local_898 [8];
  ushort *local_890;
  FIX_LEVEL local_888 [2];
  uint local_880;
  uint local_87c;
  byte *local_878;
  ulong local_870;
  uint local_86c;
  ulong local_868;
  FIX_LEVEL local_864 [2];
  uint local_85c;
  longlong local_858;
  _GUID *local_850;
  DSTRING local_848 [48];
  DSTRING local_818 [48];
  _GUID local_7e8;
  longlong local_7d8 [44];
  char local_676;
  _EVENT_DATA_DESCRIPTOR local_2d8 [2];
  _GUID *local_2b8;
  undefined8 local_2b0;
  ushort *local_2a8;
  int local_2a0;
  undefined4 local_29c;
  uint *local_298;
  undefined8 local_290;
  uint *local_288;
  undefined8 local_280;
  FIX_LEVEL *local_278;
  undefined8 local_270;
  FIX_LEVEL *local_268;
  undefined8 local_260;
  WCHAR local_258;
  short local_256;
  undefined2 local_254;
  ulonglong local_48;
  
                    /* 0x2510  13  ChkdskEx */
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_928;
  local_898[0] = param_3;
  local_878 = param_4;
  EXFAT_VOL::EXFAT_VOL((EXFAT_VOL *)local_7d8);
  bVar3 = 0;
  local_870 = 0;
  UVar8 = 0;
  puVar16 = &local_870;
  if (param_5 != (ulong *)0x0) {
    puVar16 = param_5;
  }
  local_7e8.Data1 = 0;
  local_7e8.Data2 = 0;
  local_7e8.Data3 = 0;
  local_7e8.Data4[0] = '\0';
  local_7e8.Data4[1] = '\0';
  local_7e8.Data4[2] = '\0';
  local_7e8.Data4[3] = '\0';
  local_7e8.Data4[4] = '\0';
  local_7e8.Data4[5] = '\0';
  local_7e8.Data4[6] = '\0';
  local_7e8.Data4[7] = '\0';
  if (*param_4 < 2) {
    if ((param_4[4] & 8) == 0) {
      FVar4 = EXFAT_VOL::Initialize
                        ((EXFAT_VOL *)local_7d8,param_1,param_2,'\0','\0',0,'\0','\0','\0');
      if (FVar4 != 1) {
        *puVar16 = 3;
        goto LAB_1800025a0;
      }
      uVar1 = VOL_LIODPDRV::SetFileSystemName((VOL_LIODPDRV *)local_7d8,(ushort *)L"exfat");
      if (uVar1 == '\0') {
        MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\entry.cxx");
        MESSAGE::DisplayMsg(param_2,0x43c,1,3,"%I64x%x");
        *puVar16 = 3;
        goto LAB_1800025a0;
      }
      lVar14 = -1;
      if (local_898[0] == 0) {
        uVar1 = IO_DP_DRIVE::Lock((IO_DP_DRIVE *)local_7d8);
        if (uVar1 == '\0') {
          MESSAGE::DisplayMsg(param_2,0xbe6);
        }
LAB_1800028b9:
        pbVar15 = local_878;
LAB_1800028bd:
        FVar11 = (FIX_LEVEL)(local_898[0] != 0);
        if (DAT_180026000 != 0) {
          uVar1 = DP_DRIVE::QueryID((DP_DRIVE *)local_7d8,&local_7e8,(WSTRING *)0x0,'\0');
          if (uVar1 == '\0') {
            local_7e8.Data1 = 0;
            local_7e8.Data2 = 0;
            local_7e8.Data3 = 0;
            local_7e8.Data4[0] = '\0';
            local_7e8.Data4[1] = '\0';
            local_7e8.Data4[2] = '\0';
            local_7e8.Data4[3] = '\0';
            local_7e8.Data4[4] = '\0';
            local_7e8.Data4[5] = '\0';
            local_7e8.Data4[6] = '\0';
            local_7e8.Data4[7] = '\0';
          }
          UVar8 = GetTickCount64();
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_888[1] = 0;
            local_898[0] = 0;
            local_888[0] = FVar11;
            cVar2 = (**(code **)(local_7d8[0] + 0x58))(local_7d8,local_898);
            local_880 = (uint)local_898[0];
            if (cVar2 == '\0') {
              local_880 = 0;
            }
            local_890 = (ushort *)((ulonglong)local_890 & 0xffffffff00000000);
            cVar2 = (**(code **)(local_7d8[0] + 0x50))(local_7d8,&local_890);
            local_87c = -(uint)(cVar2 != '\0') & (uint)local_890;
            local_2a8 = VOL_LIODPDRV::GetFileSystemName((VOL_LIODPDRV *)local_7d8);
            local_268 = local_888;
            local_260 = 4;
            local_278 = local_888 + 1;
            local_288 = &local_880;
            local_298 = &local_87c;
            local_270 = 4;
            local_280 = 4;
            local_290 = 4;
            if (local_2a8 == (ushort *)0x0) {
              local_2a8 = (ushort *)&DAT_18001fd0c;
              local_2a0 = 2;
            }
            else {
              do {
                lVar14 = lVar14 + 1;
              } while (local_2a8[lVar14] != 0);
              local_2a0 = (int)lVar14 * 2 + 2;
            }
            local_2b8 = &local_7e8;
            local_29c = 0;
            local_2b0 = 0x10;
            FUN_180001184(0x180026000,&DAT_180022039,(LPCGUID)0x0,(LPCGUID)0x0,8,local_2d8);
          }
        }
        uVar12 = *(uint *)(pbVar15 + 4);
        *(uint *)(pbVar15 + 4) = uVar12 & 0xffffdfbf;
        bVar3 = VOL_LIODPDRV::ChkDsk
                          ((VOL_LIODPDRV *)local_7d8,FVar11,param_2,uVar12 & 0xffffdfbf,0,0,puVar16,
                           (WSTRING *)0x0);
        UVar9 = GetTickCount64();
        uVar12 = FVar11 << 0x10 | 0x3000001;
        uVar7 = (ulonglong)uVar12;
        if (((5 < DAT_180026000) &&
            (uVar13 = 0x400000000000, (_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_858 = UVar9 - UVar8;
          local_868 = *puVar16;
          local_87c = 0;
          local_880 = 0;
          local_888[1] = 0;
          local_888[0] = (FIX_LEVEL)bVar3;
          local_864[1] = 0;
          local_898[0] = 0;
          local_86c = uVar12;
          local_864[0] = FVar11;
          cVar2 = (**(code **)(local_7d8[0] + 0x58))(local_7d8,local_898);
          local_85c = (uint)local_898[0];
          if (cVar2 == '\0') {
            local_85c = 0;
          }
          local_890 = (ushort *)((ulonglong)local_890 & 0xffffffff00000000);
          cVar2 = (**(code **)(local_7d8[0] + 0x50))(local_7d8,&local_890);
          local_878 = (byte *)CONCAT44(local_878._4_4_,-(uint)(cVar2 != '\0') & (uint)local_890);
          this = (VOL_LIODPDRV *)local_7d8;
          local_890 = VOL_LIODPDRV::GetFileSystemName(this);
          local_850 = &local_7e8;
          FUN_180001008(this,&DAT_180021f41,uVar7,uVar13,&local_850,&local_890,&local_878,&local_85c
                        ,local_864 + 1,local_864,&local_868,&local_86c,local_888,local_888 + 1,
                        &local_858,&local_880,&local_87c);
        }
      }
      else {
        if (local_676 == '\0') {
          uVar10 = 0x46c;
          goto LAB_180002586;
        }
        uVar1 = IO_DP_DRIVE::Lock((IO_DP_DRIVE *)local_7d8);
        if (uVar1 != '\0') goto LAB_1800028b9;
        DSTRING::DSTRING(local_818);
        DSTRING::DSTRING(local_848);
        UVar5 = GetWindowsDirectoryW(&local_258,0x104);
        if (UVar5 == 0) {
LAB_1800027bc:
          MESSAGE::DisplayMsg(param_2,0x464);
LAB_1800027d0:
          pbVar15 = local_878;
          if ((*(uint *)(local_878 + 4) & 0x100) == 0) {
            (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbe1,0,3);
            MESSAGE::Display(param_2,"");
            cVar2 = (**(code **)(*(longlong *)param_2 + 0x30))(param_2,0);
            if (cVar2 == '\0') goto LAB_180002764;
          }
          uVar1 = IO_DP_DRIVE::DismountAndLock((IO_DP_DRIVE *)local_7d8);
          if (uVar1 != '\0') {
            (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbe2);
            MESSAGE::Display(param_2,"");
            DSTRING::~DSTRING(local_848);
            DSTRING::~DSTRING(local_818);
            goto LAB_1800028bd;
          }
        }
        else {
          uVar7 = 0xffffffffffffffff;
          do {
            uVar7 = uVar7 + 1;
          } while ((&local_258)[uVar7] != L'\0');
          if ((uVar7 < 2) || (local_256 != 0x3a)) goto LAB_1800027bc;
          local_254 = 0;
          uVar1 = WSTRING::Initialize((WSTRING *)local_818,(ushort *)&local_258,0xffffffff);
          if ((uVar1 == '\0') ||
             (uVar1 = IFS_SYSTEM::DosDriveNameToNtDriveName
                                ((WSTRING *)local_818,(WSTRING *)local_848), uVar1 == '\0'))
          goto LAB_1800027bc;
          lVar6 = WSTRING::Stricmp((WSTRING *)local_848,param_1);
          if (lVar6 != 0) goto LAB_1800027d0;
        }
LAB_180002764:
        (**(code **)(*(longlong *)param_2 + 0x20))(param_2,3000,0,3);
        MESSAGE::Display(param_2,"");
        *puVar16 = 3;
        DSTRING::~DSTRING(local_848);
        DSTRING::~DSTRING(local_818);
      }
      EXFAT_VOL::~EXFAT_VOL((EXFAT_VOL *)local_7d8);
      return bVar3;
    }
    uVar10 = 0x51f;
  }
  else {
    uVar10 = 0x521;
  }
LAB_180002586:
  MESSAGE::DisplayMsg(param_2,uVar10);
  *puVar16 = 3;
LAB_1800025a0:
  EXFAT_VOL::~EXFAT_VOL((EXFAT_VOL *)local_7d8);
  return 0;
}


/* ==================== Format @ 180002c50 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool Format(WSTRING *param_1,MESSAGE *param_2,char param_3,char param_4,_MEDIA_TYPE param_5,
           WSTRING *param_6,uint param_7)

{
  uchar uVar1;
  FORMAT_ERROR_CODE FVar2;
  DP_DRIVE *pDVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 auStackY_5d8 [32];
  DSTRING local_580 [56];
  EXFAT_VOL local_548 [1280];
  ulonglong local_48;
  
                    /* 0x2c50  14  Format */
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_5d8;
  EXFAT_VOL::EXFAT_VOL(local_548);
  DSTRING::DSTRING(local_580);
  pDVar3 = (DP_DRIVE *)
           RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x180);
  bVar5 = false;
  if ((pDVar3 == (DP_DRIVE *)0x0) ||
     (pDVar3 = (DP_DRIVE *)DP_DRIVE::DP_DRIVE(pDVar3), pDVar3 == (DP_DRIVE *)0x0)) {
    uVar4 = 0x801;
LAB_180002e76:
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,uVar4,0,3);
    MESSAGE::Display(param_2,"");
  }
  else {
    uVar1 = DP_DRIVE::Initialize(pDVar3,param_1,param_2,'\x01','\0');
    if (uVar1 != '\0') {
      if (1 < *(int *)(pDVar3 + 0x130) - 0xbU) {
        (*(code *)**(undefined8 **)pDVar3)(pDVar3,1);
        uVar4 = 0x8cb;
        goto LAB_180002e76;
      }
      if ((param_7 == 0) ||
         (uVar4 = FUN_18000368c((longlong *)pDVar3,param_2,param_7), (int)uVar4 == 1)) {
        (*(code *)**(undefined8 **)pDVar3)(pDVar3,1);
        uVar1 = VOL_LIODPDRV::SetFileSystemName((VOL_LIODPDRV *)local_548,(ushort *)L"exfat");
        if (uVar1 != '\0') {
          FVar2 = EXFAT_VOL::Initialize
                            (local_548,param_1,param_2,'\0',param_3 == '\0',param_5,'\0','\x01','\0'
                            );
          if (FVar2 == 1) {
            FVar2 = VOL_LIODPDRV::Format
                              ((VOL_LIODPDRV *)local_548,param_6,param_2,
                               -(uint)(param_4 != '\0') & 2,param_7,0);
          }
          if (FVar2 == 2) {
            (**(code **)(*(longlong *)param_2 + 0x20))(param_2,3000,0,3);
            MESSAGE::Display(param_2,"");
          }
          else {
            bVar5 = FVar2 == 1;
          }
        }
        DSTRING::~DSTRING(local_580);
        EXFAT_VOL::~EXFAT_VOL(local_548);
        return bVar5;
      }
    }
    (*(code *)**(undefined8 **)pDVar3)(pDVar3,1);
  }
  DSTRING::~DSTRING(local_580);
  EXFAT_VOL::~EXFAT_VOL(local_548);
  return false;
}


/* ==================== FormatEx @ 180002f00 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FormatEx(WSTRING *param_1,MESSAGE *param_2,byte *param_3,_MEDIA_TYPE param_4)

{
  uchar uVar1;
  char cVar2;
  FORMAT_ERROR_CODE FVar3;
  DP_DRIVE *pDVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined1 auStackY_5d8 [32];
  longlong local_588;
  DSTRING local_580 [56];
  EXFAT_VOL local_548 [1280];
  ulonglong local_48;
  
                    /* 0x2f00  15  FormatEx */
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_5d8;
  EXFAT_VOL::EXFAT_VOL(local_548);
  DSTRING::DSTRING(local_580);
  bVar6 = false;
  local_588 = 0;
  if (2 < *param_3) goto LAB_1800032cf;
  pDVar4 = (DP_DRIVE *)
           RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x180);
  if ((pDVar4 == (DP_DRIVE *)0x0) ||
     (pDVar4 = (DP_DRIVE *)DP_DRIVE::DP_DRIVE(pDVar4), pDVar4 == (DP_DRIVE *)0x0)) {
    uVar5 = 0x801;
    goto LAB_1800032a1;
  }
  uVar1 = DP_DRIVE::Initialize(pDVar4,param_1,param_2,'\x01','\0');
  if (uVar1 == '\0') {
LAB_180002fd1:
    (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
    goto LAB_1800032cf;
  }
  if (*(int *)(pDVar4 + 0x130) - 0xbU < 2) {
    (*(code *)(*(undefined8 **)pDVar4)[7])(pDVar4,&local_588);
    if (local_588 == 0) {
      if (*(int *)(pDVar4 + 0x164) != 4) {
        if ((*(uint *)(param_3 + 0x10) != 0) &&
           (uVar5 = FUN_18000368c((longlong *)pDVar4,param_2,*(uint *)(param_3 + 0x10)),
           (int)uVar5 != 1)) goto LAB_180002fd1;
        (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
        uVar1 = VOL_LIODPDRV::SetFileSystemName((VOL_LIODPDRV *)local_548,(ushort *)L"exfat");
        if (uVar1 == '\0') {
          uVar5 = 0x801;
        }
        else {
          FVar3 = EXFAT_VOL::Initialize
                            (local_548,param_1,param_2,'\0',~(byte)*(uint *)(param_3 + 4) & 1,
                             param_4,'\0','\x01',(byte)(*(uint *)(param_3 + 4) >> 10) & 1);
          if (FVar3 == 1) {
            FVar3 = VOL_LIODPDRV::Format
                              ((VOL_LIODPDRV *)local_548,*(WSTRING **)(param_3 + 8),param_2,
                               *(ulong *)(param_3 + 4),*(ulong *)(param_3 + 0x10),0);
          }
          if (FVar3 != 2) {
LAB_180003276:
            bVar6 = FVar3 == 1;
            goto LAB_18000327d;
          }
          if ((param_3[4] & 4) == 0) {
            (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8a9,0,3);
            MESSAGE::Display(param_2,"");
            cVar2 = (**(code **)(*(longlong *)param_2 + 0x30))(param_2,0);
            if ((cVar2 != '\0') && (uVar1 = IFS_SYSTEM::DismountVolume(param_1), uVar1 != '\0')) {
LAB_1800031a5:
              (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbe2,0);
              MESSAGE::Display(param_2,"");
              goto LAB_1800031d8;
            }
          }
          else {
            uVar1 = IFS_SYSTEM::DismountVolume(param_1);
            if (uVar1 != '\0') goto LAB_1800031a5;
LAB_1800031d8:
            FVar3 = EXFAT_VOL::Initialize
                              (local_548,param_1,param_2,'\0',~(byte)*(uint *)(param_3 + 4) & 1,
                               param_4,'\x01','\x01',(byte)(*(uint *)(param_3 + 4) >> 10) & 1);
            if (FVar3 == 1) {
              FVar3 = VOL_LIODPDRV::Format
                                ((VOL_LIODPDRV *)local_548,*(WSTRING **)(param_3 + 8),param_2,
                                 *(ulong *)(param_3 + 4),*(ulong *)(param_3 + 0x10),0);
            }
            if (FVar3 != 2) goto LAB_180003276;
          }
          uVar5 = 3000;
        }
        (**(code **)(*(longlong *)param_2 + 0x20))(param_2,uVar5,0,3);
        MESSAGE::Display(param_2,"");
LAB_18000327d:
        DSTRING::~DSTRING(local_580);
        EXFAT_VOL::~EXFAT_VOL(local_548);
        return bVar6;
      }
      (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
      uVar5 = 0x823;
    }
    else {
      (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
      uVar5 = 0x8de;
    }
  }
  else {
    (*(code *)**(undefined8 **)pDVar4)(pDVar4,1);
    uVar5 = 0x8cb;
  }
LAB_1800032a1:
  (**(code **)(*(longlong *)param_2 + 0x20))(param_2,uVar5,0,3);
  MESSAGE::Display(param_2,"");
LAB_1800032cf:
  DSTRING::~DSTRING(local_580);
  EXFAT_VOL::~EXFAT_VOL(local_548);
  return false;
}


/* ==================== GetFilesystemInformation @ 180003320 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong GetFilesystemInformation(undefined4 *param_1,int *param_2,LOG_IO_DP_DRIVE *param_3)

{
  uint *puVar1;
  short sVar2;
  ulonglong uVar3;
  uchar uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  ulonglong *puVar8;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  short *psVar9;
  longlong lVar10;
  undefined1 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  byte local_res18 [8];
  byte local_res20 [8];
  byte local_318 [8];
  uint local_310 [2];
  longlong local_308;
  undefined1 local_300 [8];
  MESSAGE local_2f8 [68];
  DWORD local_2b4;
  EXFAT_SA local_298 [624];
  
                    /* 0x3320  17  GetFilesystemInformation */
  EXFAT_SA::EXFAT_SA(local_298);
  MESSAGE::MESSAGE(local_2f8);
  uVar11 = 0;
  local_318[0] = 0;
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_308 = 0;
  if ((((1 < *(int *)(param_3 + 0x130) - 0xbU) || (*(int *)(param_3 + 0x164) == 4)) ||
      ((*(int *)(param_3 + 0x164) != 1 && (param_3[0x176] == (LOG_IO_DP_DRIVE)0x0)))) ||
     ((**(code **)(*(longlong *)param_3 + 0x38))(param_3,&local_308), local_308 != 0)) {
    *param_2 = 0;
LAB_1800035dc:
    uVar11 = 1;
LAB_1800035df:
    MESSAGE::~MESSAGE(local_2f8);
    EXFAT_SA::~EXFAT_SA(local_298);
    return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),uVar11);
  }
  uVar4 = MESSAGE::Initialize(local_2f8);
  if ((uVar4 != '\0') && (uVar4 = EXFAT_SA::Initialize(local_298,param_3,local_2f8), uVar4 != '\0'))
  {
    if (*param_2 == 0) {
      SetLastError(0xea);
      *param_2 = 1;
      goto LAB_1800035bc;
    }
    psVar9 = (short *)(param_1 + 0x22);
    lVar10 = 0x20;
    lVar12 = (longlong)L"exFAT" - (longlong)psVar9;
    do {
      if ((lVar10 == -0x7fffffde) || (sVar2 = *(short *)(lVar12 + (longlong)psVar9), sVar2 == 0))
      break;
      *psVar9 = sVar2;
      psVar9 = psVar9 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    psVar7 = psVar9 + -1;
    if (lVar10 != 0) {
      psVar7 = psVar9;
    }
    *psVar7 = 0;
    if (lVar10 != 0) {
      *param_2 = 1;
      puVar1 = param_1 + 1;
      *puVar1 = 0;
      *param_1 = 5;
      uVar5 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
      puVar8 = (ulonglong *)(**(code **)(*(longlong *)param_3 + 0x28))(param_3,local_310);
      FUN_1800047ac(local_318,*puVar8,uVar5,'\x01',puVar1,local_318,local_res20,local_res18);
      if (*puVar1 == 0) {
        SetLastError(local_2b4);
        goto LAB_1800035df;
      }
      memset(param_1 + 2,0,0x80);
      uVar5 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
      uVar3 = 0;
      for (; uVar5 < 0x2000001; uVar5 = uVar5 * 2) {
        local_310[0] = uVar5;
        uVar6 = (**(code **)(*(longlong *)param_3 + 0x18))(param_3);
        puVar8 = (ulonglong *)(**(code **)(*(longlong *)param_3 + 0x28))(param_3,local_300);
        FUN_1800047ac(local_310,*puVar8,uVar6,'\x01',local_310,local_318,local_res20,local_res18);
        uVar13 = uVar3;
        if (local_310[0] != 0) {
          uVar13 = (ulonglong)((int)uVar3 + 1);
          param_1[uVar3 + 2] = uVar5;
        }
        uVar3 = uVar13;
      }
      goto LAB_1800035dc;
    }
  }
  SetLastError(0xe);
LAB_1800035bc:
  MESSAGE::~MESSAGE(local_2f8);
  EXFAT_SA::~EXFAT_SA(local_298);
  return extraout_RAX & 0xffffffffffffff00;
}


/* ==================== GetFsFormatOptions @ 180003620 ==================== */

undefined1 GetFsFormatOptions(char *param_1,undefined4 *param_2,uint *param_3)

{
  undefined8 uVar1;
  
                    /* 0x3620  18  GetFsFormatOptions */
  if (*param_1 == '\x01') {
    if (7 < *param_3) {
      *param_2 = 1;
      param_2[1] = 2;
      *param_3 = 8;
      return 1;
    }
    *param_3 = 8;
    uVar1 = 0x105;
  }
  else {
    uVar1 = 0xc000000d;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(uVar1);
  return 0;
}


/* ==================== Recover @ 180003680 ==================== */

undefined1 Recover(void)

{
                    /* 0x3680  31  Recover */
  return 1;
}


/* ==================== FUN_18000368c @ 18000368c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18000368c(longlong *param_1,MESSAGE *param_2,uint param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined1 local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x18))();
  if (param_3 < uVar1) {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8ae,0,3);
    MESSAGE::Display(param_2,"%u",(ulonglong)uVar1);
  }
  else if (param_3 < 0x2000001) {
    plVar2 = (longlong *)(**(code **)(*param_1 + 0x28))(param_1,local_res8);
    if (9 < (longlong)((ulonglong)uVar1 * *plVar2) / (longlong)(ulonglong)param_3) {
      return 1;
    }
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x83a,0,3);
    MESSAGE::Display(param_2,"");
  }
  else {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8a0,0,3);
    MESSAGE::Display(param_2,"%s",&DAT_18001fcf4);
  }
  return 0;
}


/* ==================== FUN_1800037c0 @ 1800037c0 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800037c0(HMODULE param_1,int param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  REGHANDLE RegHandle;
  ULONG UVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  
  RegHandle = DAT_180026020;
  puVar4 = auStack_48;
  local_18 = DAT_1800261c0 ^ (ulonglong)auStack_48;
  if (param_2 == 0) {
    if (-1 < (int)DAT_180026210) {
      DAT_180026020 = 0;
      DAT_180026000 = 0;
      EventUnregister(RegHandle);
      DAT_180026210 = 0x80004005;
      EventActivityIdControl(2,(LPGUID)&DAT_180026fe8);
    }
    if (DAT_180026fe4 < 2) {
      puVar5 = auStack_48;
      if (DAT_180026fe4 == 1) {
        DAT_180026fe4 = 0;
        puVar5 = auStack_48;
      }
    }
    else {
      DAT_180026fe4 = DAT_180026fe4 - 1;
      puVar5 = auStack_48;
    }
  }
  else {
    puVar5 = auStack_48;
    if (param_2 == 1) {
      local_28 = *(undefined4 *)(PTR_DAT_180026008 + -0x10);
      uStack_24 = *(undefined4 *)(PTR_DAT_180026008 + -0xc);
      uStack_20 = *(undefined4 *)(PTR_DAT_180026008 + -8);
      uStack_1c = *(undefined4 *)(PTR_DAT_180026008 + -4);
      if (DAT_180026020 != 0) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar4 = auStack_40;
      }
      _DAT_180026028 = 0;
      uRam0000000180026030 = 0;
      *(undefined8 *)(puVar4 + -8) = 0x180003839;
      UVar3 = EventRegister((LPCGUID)(puVar4 + 0x20),FUN_180001230,&DAT_180026000,&DAT_180026020);
      if (UVar3 == 0) {
        uVar1 = *(undefined2 *)PTR_DAT_180026008;
        *(undefined8 *)(puVar4 + -8) = 0x18000386f;
        EventSetInformation(DAT_180026020,2,PTR_DAT_180026008,uVar1);
      }
      else if (0 < (int)UVar3) {
        UVar3 = UVar3 & 0xffff | 0x80070000;
      }
      *(undefined8 *)(puVar4 + -8) = 0x18000388d;
      DAT_180026210 = UVar3;
      EventActivityIdControl(5,(LPGUID)&DAT_180026fe8);
      puVar5 = puVar4;
      if (DAT_180026fe4 == 0) {
        *(undefined8 *)(puVar4 + -8) = 0x1800038b3;
        DisableThreadLibraryCalls(param_1);
        DAT_180026fe4 = DAT_180026fe4 + 1;
      }
      else {
        DAT_180026fe4 = DAT_180026fe4 + 1;
      }
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x18000393d;
  return 1;
}


/* ==================== EXFAT_VOL @ 180003960 ==================== */

/* public: __cdecl EXFAT_VOL::EXFAT_VOL(void) __ptr64 */

EXFAT_VOL * __thiscall EXFAT_VOL::EXFAT_VOL(EXFAT_VOL *this)

{
                    /* 0x3960  5  ??0EXFAT_VOL@@QEAA@XZ */
  VOL_LIODPDRV::VOL_LIODPDRV((VOL_LIODPDRV *)this);
  *(undefined ***)this = &PTR_FUN_18001f010;
  EXFAT_SA::EXFAT_SA((EXFAT_SA *)(this + 0x298));
  *(undefined8 *)(this + 8) = DAT_180026ff8;
  return this;
}


/* ==================== ~EXFAT_VOL @ 1800039b0 ==================== */

/* public: virtual __cdecl EXFAT_VOL::~EXFAT_VOL(void) __ptr64 */

void __thiscall EXFAT_VOL::~EXFAT_VOL(EXFAT_VOL *this)

{
                    /* 0x39b0  10  ??1EXFAT_VOL@@UEAA@XZ */
  *(undefined ***)this = &PTR_FUN_18001f010;
  EXFAT_SA::~EXFAT_SA((EXFAT_SA *)(this + 0x298));
                    /* WARNING: Could not recover jumptable at 0x0001800039d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VOL_LIODPDRV::~VOL_LIODPDRV((VOL_LIODPDRV *)this);
  return;
}


/* ==================== FUN_1800039f0 @ 1800039f0 ==================== */

EXFAT_VOL * FUN_1800039f0(EXFAT_VOL *param_1,ulonglong param_2)

{
  EXFAT_VOL *pEVar1;
  EXFAT_VOL *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    EXFAT_VOL::~EXFAT_VOL(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (EXFAT_VOL *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pEVar1 = param_1 + -8;
    lVar2 = *(longlong *)pEVar1;
    this = param_1 + lVar2 * 0x500;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x500;
      EXFAT_VOL::~EXFAT_VOL(this);
    }
    if (((param_2 & 1) != 0) && (pEVar1 != (EXFAT_VOL *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pEVar1);
    }
    param_1 = pEVar1;
  }
  return param_1;
}


/* ==================== Initialize @ 180003ac0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: enum FORMAT_ERROR_CODE __cdecl EXFAT_VOL::Initialize(class WSTRING const * __ptr64,class
   MESSAGE * __ptr64,unsigned char,unsigned char,enum _MEDIA_TYPE,unsigned char,unsigned
   char,unsigned char) __ptr64 */

FORMAT_ERROR_CODE __thiscall
EXFAT_VOL::Initialize
          (EXFAT_VOL *this,WSTRING *param_1,MESSAGE *param_2,uchar param_3,uchar param_4,
          _MEDIA_TYPE param_5,uchar param_6,uchar param_7,uchar param_8)

{
  uchar uVar1;
  FORMAT_ERROR_CODE FVar2;
  undefined8 uVar3;
  MESSAGE *this_00;
  longlong lVar4;
  longlong local_98 [2];
  MESSAGE local_88 [96];
  
                    /* 0x3ac0  23
                       ?Initialize@EXFAT_VOL@@QEAA?AW4FORMAT_ERROR_CODE@@PEBVWSTRING@@PEAVMESSAGE@@EEW4_MEDIA_TYPE@@EEE@Z
                        */
  MESSAGE::MESSAGE(local_88);
  local_98[0] = 0;
  uVar1 = LOG_IO_DP_DRIVE::Initialize((LOG_IO_DP_DRIVE *)this,param_1,param_2,'\0');
  if (uVar1 == '\0') {
    FVar2 = 0;
    goto LAB_180003c69;
  }
  uVar3 = FUN_1800065d4((IO_DP_DRIVE *)this,param_2,local_98);
  FVar2 = (FORMAT_ERROR_CODE)uVar3;
  if (FVar2 == 1) {
    if (*(longlong *)(this + 0x310) != 0) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    }
    *(longlong *)(this + 0x310) = local_98[0];
    local_98[0] = 0;
    FVar2 = VOL_LIODPDRV::Initialize
                      ((VOL_LIODPDRV *)this,param_1,(SUPERAREA *)(this + 0x298),param_2,param_3,
                       param_4,param_5,0,param_6,0,param_7,param_8);
    if (FVar2 != 1) goto LAB_180003c69;
    this_00 = local_88;
    if (param_2 != (MESSAGE *)0x0) {
      this_00 = param_2;
    }
    uVar1 = EXFAT_SA::Initialize((EXFAT_SA *)(this + 0x298),(LOG_IO_DP_DRIVE *)this,this_00);
    if (uVar1 != '\0') goto LAB_180003c69;
    (**(code **)(*(longlong *)this_00 + 0x20))(this_00,31000,0,3);
    MESSAGE::Display(this_00,"");
    FVar2 = 0;
    lVar4 = 0;
  }
  else {
    lVar4 = local_98[0];
  }
  if (lVar4 != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,local_98[0]);
  }
LAB_180003c69:
  MESSAGE::~MESSAGE(local_88);
  return FVar2;
}


/* ==================== FUN_180003ca4 @ 180003ca4 ==================== */

undefined8
FUN_180003ca4(IO_DP_DRIVE *param_1,undefined8 param_2,longlong param_3,longlong param_4,int param_5,
             longlong param_6)

{
  uchar uVar1;
  longlong lVar2;
  
  lVar2 = param_3;
  while( true ) {
    if (param_3 + param_4 <= lVar2) {
      return 1;
    }
    uVar1 = IO_DP_DRIVE::HardWrite
                      (param_1,lVar2,1,
                       (ulonglong)(uint)(((int)lVar2 - (int)param_3) * param_5) + param_6,0);
    if ((uVar1 == '\0') &&
       (uVar1 = NUMBER_SET::Add((NUMBER_SET *)(param_1 + 0x1e8),lVar2), uVar1 == '\0')) break;
    lVar2 = lVar2 + 1;
  }
  return 0;
}


/* ==================== FUN_180003d50 @ 180003d50 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

EXFAT_VOL *
FUN_180003d50(undefined8 param_1,WSTRING *param_2,MESSAGE *param_3,uchar param_4,undefined8 param_5,
             uchar param_6)

{
  FORMAT_ERROR_CODE FVar1;
  EXFAT_VOL *pEVar2;
  
  pEVar2 = (EXFAT_VOL *)
           RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x500);
  if ((pEVar2 == (EXFAT_VOL *)0x0) ||
     (pEVar2 = (EXFAT_VOL *)EXFAT_VOL::EXFAT_VOL(pEVar2), pEVar2 == (EXFAT_VOL *)0x0)) {
    if (param_3 != (MESSAGE *)0x0) {
      MESSAGE::DisplayMsg(param_3,0x801);
    }
  }
  else {
    FVar1 = EXFAT_VOL::Initialize(pEVar2,param_2,param_3,param_4,param_6,0,'\0','\0','\0');
    if (FVar1 == 1) {
      return pEVar2;
    }
    (*(code *)**(undefined8 **)pEVar2)(pEVar2);
  }
  return (EXFAT_VOL *)0x0;
}


/* ==================== FUN_180003e30 @ 180003e30 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_180003e30(IO_DP_DRIVE *param_1,MESSAGE *param_2,void *param_3,uint param_4,int param_5
                       ,uint param_6)

{
  longlong lVar1;
  uchar uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  void *pvVar11;
  void *_Dst;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint in_stack_ffffffffffffff68;
  uint3 uVar16;
  longlong local_70;
  void *local_68;
  longlong local_60;
  ulonglong local_58;
  void *local_50;
  ulonglong local_48;
  
  local_68 = (void *)0x0;
  local_60 = 0;
  local_70 = 0;
  iVar3 = (int)(100 / (ulonglong)param_6);
  iVar4 = NtQueryPerformanceCounter(&local_60,&local_70);
  if ((iVar4 < 0) || (local_70 == 0)) {
    local_70 = 1000000000;
  }
  local_70 = local_70 / 10;
  plVar9 = (longlong *)(**(code **)(*(longlong *)param_1 + 0x28))(param_1);
  lVar1 = *plVar9;
  uVar5 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
  uVar12 = (ulonglong)uVar5;
  uVar6 = param_4 / uVar5;
  uVar7 = (param_5 * 100 - 100U) / param_6;
  local_58 = CONCAT44(local_58._4_4_,uVar7);
  if (lVar1 < 0x18) {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x82c,0,3);
    MESSAGE::Display(param_2,"");
    return 0;
  }
  pvVar11 = *(void **)(param_1 + 0x310);
  if (pvVar11 != (void *)0x0) goto LAB_180003fef;
  uVar10 = FUN_1800065d4(param_1,param_2,&local_68);
  uVar14 = uVar10 & 0xffffffff;
  if ((int)uVar10 != 1) goto LAB_180004301;
  pvVar11 = local_68;
  if (local_68 == (void *)0x0) {
    pvVar11 = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                      uVar12);
    local_68 = pvVar11;
    if (pvVar11 != (void *)0x0) {
      memset(pvVar11,0,uVar12);
      goto LAB_180003fef;
    }
  }
  else {
LAB_180003fef:
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x427,0,0);
    uVar2 = MESSAGE::Display(param_2,"");
    if ((uVar2 == '\0') || (param_4 < uVar5 * 0x18)) {
      uVar14 = 0;
      goto LAB_180004301;
    }
    _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                   param_4);
    local_50 = _Dst;
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_3,(ulonglong)param_4);
      if (pvVar11 != (void *)0x0) {
        memcpy((void *)((ulonglong)(uVar5 * 9) + (longlong)_Dst),pvVar11,uVar12);
        memcpy((void *)((ulonglong)(uVar5 * 0x15) + (longlong)_Dst),pvVar11,uVar12);
      }
      pvVar11 = local_50;
      uVar13 = 0;
      in_stack_ffffffffffffff68 = in_stack_ffffffffffffff68 & 0xffffff00;
      uVar8 = uVar6;
      if (lVar1 < (longlong)(ulonglong)uVar6) {
        uVar8 = (uint)lVar1;
      }
      uVar14 = 1;
      uVar2 = IO_DP_DRIVE::HardWrite(param_1,0,uVar8,local_50,in_stack_ffffffffffffff68);
      if (uVar2 == '\0') {
        if ((*(int *)(param_1 + 0x60) == -0x3fffff68) || (*(int *)(param_1 + 0x60) == -0x3ffffff2))
        {
LAB_180004125:
          (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbea,0,3);
          MESSAGE::Display(param_2,"");
LAB_180004158:
          uVar14 = 0;
        }
        else {
          in_stack_ffffffffffffff68 = uVar5;
          uVar12 = FUN_180003ca4(param_1,uVar13,0,(ulonglong)uVar8,uVar5,(longlong)pvVar11);
          uVar14 = uVar12 & 0xffffffff;
          if ((int)uVar12 == 1) goto LAB_180004163;
        }
      }
      else {
LAB_180004163:
        lVar15 = local_70 + local_60;
        uVar12 = (ulonglong)uVar8;
        while( true ) {
          uVar8 = (uint)uVar14;
          local_48 = uVar12 + uVar6;
          uVar16 = (uint3)(in_stack_ffffffffffffff68 >> 8);
          if (lVar1 <= (longlong)local_48) break;
          in_stack_ffffffffffffff68 = (uint)uVar16 << 8;
          uVar10 = uVar12;
          uVar2 = IO_DP_DRIVE::HardWrite(param_1,uVar12,uVar6,param_3,in_stack_ffffffffffffff68);
          if (uVar2 == '\0') {
            if ((*(int *)(param_1 + 0x60) == -0x3fffff68) ||
               (*(int *)(param_1 + 0x60) == -0x3ffffff2)) goto LAB_180004125;
            in_stack_ffffffffffffff68 = uVar5;
            uVar10 = FUN_180003ca4(param_1,uVar10,uVar12,(ulonglong)uVar6,uVar5,(longlong)param_3);
            uVar14 = uVar10 & 0xffffffff;
            if ((int)uVar10 != 1) goto LAB_1800042e2;
          }
          NtQueryPerformanceCounter(&local_60,0);
          if ((lVar15 < local_60) ||
             ((longlong)((longlong)iVar3 * uVar12) / lVar1 + (ulonglong)uVar7 !=
              (local_58 & 0xffffffff))) {
            lVar15 = local_70 + local_60;
            uVar8 = (int)((longlong)((longlong)iVar3 * uVar12) / lVar1) + uVar7;
            local_58 = (ulonglong)uVar8;
            uVar2 = MESSAGE::DisplayMsg(param_2,2000,"%d",(ulonglong)uVar8);
            if (uVar2 == '\0') goto LAB_180004158;
          }
          uVar12 = local_48;
        }
        if ((longlong)uVar12 < lVar1) {
          uVar6 = (uint)lVar1 - (int)uVar12;
          uVar10 = uVar12;
          uVar2 = IO_DP_DRIVE::HardWrite(param_1,uVar12,uVar6,param_3,(uint)uVar16 << 8);
          if (uVar2 == '\0') {
            uVar12 = FUN_180003ca4(param_1,uVar10,uVar12,(ulonglong)uVar6,uVar5,(longlong)param_3);
            uVar14 = uVar12 & 0xffffffff;
            uVar8 = 1;
            if ((int)uVar12 != 1) goto LAB_1800042e2;
          }
        }
        uVar2 = MESSAGE::DisplayMsg(param_2,2000,"%d",(ulonglong)(uVar7 + iVar3));
        uVar14 = (ulonglong)(uVar8 & -(uint)(uVar2 != '\0'));
      }
LAB_1800042e2:
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,local_50);
      goto LAB_180004301;
    }
    uVar14 = 0;
  }
  (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8cf,0,3);
  MESSAGE::Display(param_2,"%d",uVar12);
LAB_180004301:
  if (local_68 != (void *)0x0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,local_68);
  }
  return uVar14;
}


/* ==================== EXFAT_SA @ 180004350 ==================== */

/* public: __cdecl EXFAT_SA::EXFAT_SA(void) __ptr64 */

EXFAT_SA * __thiscall EXFAT_SA::EXFAT_SA(EXFAT_SA *this)

{
  undefined8 uVar1;
  
                    /* 0x4350  4  ??0EXFAT_SA@@QEAA@XZ */
  SUPERAREA::SUPERAREA((SUPERAREA *)this);
  *(undefined ***)this = &PTR_FUN_18001f080;
  HMEM::HMEM((HMEM *)(this + 0x48));
  HMEM::HMEM((HMEM *)(this + 0x90));
  FUN_18001aa78((OBJECT *)(this + 0xb8));
  HMEM::HMEM((HMEM *)(this + 0x130));
  OBJECT::OBJECT((OBJECT *)(this + 0x168));
  *(undefined ***)(this + 0x168) = &PTR_FUN_18001f240;
  CLUSTER_CHAIN::CLUSTER_CHAIN((CLUSTER_CHAIN *)(this + 0x178));
  uVar1 = DAT_180027040;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x170) = uVar1;
  HMEM::HMEM((HMEM *)(this + 0x218));
  uVar1 = DAT_180027000;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 8) = uVar1;
  this[0x245] = (EXFAT_SA)0x0;
  this[0x260] = (EXFAT_SA)0x0;
  return this;
}


/* ==================== ~EXFAT_SA @ 180004450 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: virtual __cdecl EXFAT_SA::~EXFAT_SA(void) __ptr64 */

void __thiscall EXFAT_SA::~EXFAT_SA(EXFAT_SA *this)

{
  undefined8 *puVar1;
  
                    /* 0x4450  9  ??1EXFAT_SA@@UEAA@XZ */
  *(undefined ***)this = &PTR_FUN_18001f080;
  puVar1 = *(undefined8 **)(this + 0x80);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(this + 0x80) = 0;
  }
  if (*(longlong *)(this + 0x78) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    *(undefined8 *)(this + 0x78) = 0;
  }
  HMEM::~HMEM((HMEM *)(this + 0x218));
  FUN_18001c03c((OBJECT *)(this + 0x168));
  HMEM::~HMEM((HMEM *)(this + 0x130));
  FUN_18001aac8((OBJECT *)(this + 0xb8));
  HMEM::~HMEM((HMEM *)(this + 0x90));
  HMEM::~HMEM((HMEM *)(this + 0x48));
                    /* WARNING: Could not recover jumptable at 0x000180004519. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SUPERAREA::~SUPERAREA((SUPERAREA *)this);
  return;
}


/* ==================== FUN_180004530 @ 180004530 ==================== */

EXFAT_SA * FUN_180004530(EXFAT_SA *param_1,ulonglong param_2)

{
  EXFAT_SA *pEVar1;
  EXFAT_SA *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    EXFAT_SA::~EXFAT_SA(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (EXFAT_SA *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pEVar1 = param_1 + -8;
    lVar2 = *(longlong *)pEVar1;
    this = param_1 + lVar2 * 0x268;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x268;
      EXFAT_SA::~EXFAT_SA(this);
    }
    if (((param_2 & 1) != 0) && (pEVar1 != (EXFAT_SA *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pEVar1);
    }
    param_1 = pEVar1;
  }
  return param_1;
}


/* ==================== FUN_180004600 @ 180004600 ==================== */

undefined8
FUN_180004600(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
             char param_6,undefined1 *param_7,uint *param_8)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  *param_7 = 0;
  uVar3 = 0;
  if (param_6 == '\0') {
    uVar3 = 0;
    do {
      if (param_4 == 0) break;
      if (param_4 < 2) {
LAB_18000477d:
        *param_8 = uVar3;
LAB_180004784:
        *param_7 = 1;
        break;
      }
      uVar5 = param_4 - 2;
      register0x00000020 = *(BADSPACEBASE **)(param_2 + 0x10);
      if ((*(uint *)((longlong)register0x00000020 +
                    (ulonglong)(uVar5 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4) >>
           (uVar5 & *(uint *)(param_2 + 0x20) & 0x1f) & 1) != 0) goto LAB_18000477d;
      uVar4 = (ulonglong)(uVar5 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f));
      uVar3 = 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)uVar5 & 0x1f);
      if ((*(uint *)(*(longlong *)(param_3 + 0x10) + uVar4 * 4) & uVar3) != 0) {
        puVar2 = (uint *)(*(longlong *)(param_3 + 0x10) + uVar4 * 4);
        *puVar2 = *puVar2 & ~uVar3;
        *(undefined1 *)(param_3 + 0x74) = 1;
      }
      puVar2 = (uint *)(*(longlong *)(param_2 + 0x10) +
                       (ulonglong)(uVar5 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4);
      *puVar2 = *puVar2 | 1 << ((byte)*(undefined4 *)(param_2 + 0x20) & (byte)uVar5 & 0x1f);
      *(undefined1 *)(param_2 + 0x74) = 1;
      uVar4 = (ulonglong)param_4;
      register0x00000020 = *(BADSPACEBASE **)(*(longlong *)(param_1 + 0x80) + 0x30);
      uVar3 = param_4;
      param_4 = *(uint *)((longlong)register0x00000020 + uVar4 * 4);
    } while (*(uint *)((longlong)register0x00000020 + uVar4 * 4) !=
             *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3c));
  }
  else {
    while (uVar5 = param_4, uVar5 <= param_5) {
      if ((uVar5 < 2) ||
         (uVar1 = uVar5 - 2,
         (*(uint *)(*(longlong *)(param_2 + 0x10) +
                   (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4) >>
          (uVar1 & *(uint *)(param_2 + 0x20) & 0x1f) & 1) != 0)) {
        *param_8 = uVar3;
        register0x00000020 = (BADSPACEBASE *)param_8;
        goto LAB_180004784;
      }
      uVar4 = (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f));
      uVar3 = 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)uVar1 & 0x1f);
      if ((*(uint *)(*(longlong *)(param_3 + 0x10) + uVar4 * 4) & uVar3) != 0) {
        puVar2 = (uint *)(*(longlong *)(param_3 + 0x10) + uVar4 * 4);
        *puVar2 = *puVar2 & ~uVar3;
        *(undefined1 *)(param_3 + 0x74) = 1;
      }
      uVar3 = 1 << ((byte)uVar1 & (byte)*(undefined4 *)(param_2 + 0x20) & 0x1f);
      register0x00000020 = (BADSPACEBASE *)(ulonglong)uVar3;
      puVar2 = (uint *)(*(longlong *)(param_2 + 0x10) +
                       (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4);
      *puVar2 = *puVar2 | uVar3;
      *(undefined1 *)(param_2 + 0x74) = 1;
      uVar3 = uVar5;
      param_4 = uVar5 + 1;
    }
  }
  return CONCAT71((int7)((ulonglong)register0x00000020 >> 8),1);
}


/* ==================== FUN_1800047ac @ 1800047ac ==================== */

void FUN_1800047ac(undefined8 param_1,ulonglong param_2,uint param_3,char param_4,uint *param_5,
                  byte *param_6,byte *param_7,byte *param_8)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong *puVar6;
  uint uVar7;
  
  uVar4 = 0;
  uVar5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  uVar7 = param_3 >> 9;
  for (uVar3 = uVar7; (uVar3 & 0xfffffffe) != 0; uVar3 = uVar3 >> 1) {
    uVar4 = uVar4 + 1;
  }
  for (; (param_3 & 0xfffffffe) != 0; param_3 = param_3 >> 1) {
    *param_6 = *param_6 + 1;
  }
  if (param_3 == 1) {
    uVar3 = *param_5;
    if (uVar3 == 0) {
      uVar3 = 0;
      puVar6 = &DAT_180026220;
      *param_8 = 3;
      do {
        if (*puVar6 / (ulonglong)uVar7 <= param_2) {
          if ((byte)(&DAT_180026228)[(ulonglong)uVar3 * 0x10] < uVar4) {
            *param_8 = 0;
          }
          else {
            *param_8 = (&DAT_180026228)[(ulonglong)uVar3 * 0x10] - (char)uVar4;
          }
          break;
        }
        uVar3 = uVar3 + 1;
        puVar6 = puVar6 + 2;
      } while (uVar3 < 0x16);
      bVar1 = *param_6;
      bVar2 = *param_8;
      *param_5 = 1 << (bVar1 + bVar2 & 0x1f);
      *param_7 = bVar1 + bVar2;
      return;
    }
    for (; (uVar3 & 0xfffffffe) != 0; uVar3 = uVar3 >> 1) {
      *param_7 = *param_7 + 1;
    }
    if (uVar3 == 1) {
      bVar1 = *param_7;
      *param_5 = 1 << (bVar1 & 0x1f);
      if (*param_6 <= bVar1) {
        bVar2 = *param_6;
        *param_8 = bVar1 - bVar2;
        if (param_4 == '\0') {
          return;
        }
        uVar3 = 0;
        puVar6 = &DAT_180026220;
        do {
          if (*puVar6 / (ulonglong)uVar7 <= param_2) {
            if ((byte)(&DAT_180026229)[(ulonglong)uVar3 * 0x10] < uVar4) {
              uVar5 = 0;
            }
            else {
              uVar5 = (byte)(&DAT_180026229)[(ulonglong)uVar3 * 0x10] - uVar4;
            }
            break;
          }
          uVar3 = uVar3 + 1;
          puVar6 = puVar6 + 2;
        } while (uVar3 < 0x16);
        if (uVar5 <= (byte)(bVar1 - bVar2)) {
          return;
        }
      }
    }
  }
  *param_5 = 0;
  return;
}


/* ==================== FUN_18000491c @ 18000491c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18000491c(longlong param_1,longlong param_2,uint param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar6 = (ulonglong)param_3;
  bVar1 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  lVar3 = (param_4 + -1) / (longlong)(ulonglong)(uint)(iVar2 * (1 << (bVar1 & 0x1f)));
  uVar7 = param_3 + (int)lVar3;
  if (param_3 < uVar7) {
    lVar4 = uVar6 * 4;
    do {
      lVar3 = *(longlong *)(param_2 + 0x30);
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      *(uint *)(lVar4 + lVar3) = uVar5;
      lVar4 = lVar4 + 4;
    } while (uVar5 < uVar7);
  }
  *(undefined4 *)(*(longlong *)(param_2 + 0x30) + (ulonglong)uVar7 * 4) =
       *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
  *(undefined1 *)(param_2 + 0x48) = 1;
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}


/* ==================== FUN_1800049bc @ 1800049bc ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1800049bc(EXFAT_SA *param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
             longlong param_6,ulong *param_7,char param_8,undefined1 *param_9,MESSAGE *param_10)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  uchar uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  __uint64 _Var8;
  ulonglong uVar9;
  undefined8 extraout_RAX;
  uint uVar10;
  longlong lVar11;
  undefined4 uVar12;
  HMEM local_b8 [48];
  CLUSTER_CHAIN local_88 [80];
  
  HMEM::HMEM(local_b8);
  CLUSTER_CHAIN::CLUSTER_CHAIN(local_88);
  *param_9 = 0;
  *param_7 = 0;
  uVar4 = HMEM::Initialize(local_b8);
  if (uVar4 == '\0') {
    _Var8 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
    uVar12 = 0xc44;
LAB_180004a4b:
    MESSAGE::DisplayMsg(param_10,0x43c,1,3,"%I64x%x",_Var8,uVar12);
  }
  else {
    bVar3 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
    iVar6 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
    uVar9 = (ulonglong)(uint)(iVar6 * (1 << (bVar3 & 0x1f)));
    uVar9 = (longlong)(param_6 + -1 + uVar9) / (longlong)uVar9;
    if (param_8 == '\0') {
      uVar7 = param_5;
      do {
        if ((int)uVar9 == 0) goto LAB_180004ae9;
        if (uVar7 == param_4) goto LAB_180004af1;
        uVar9 = (ulonglong)((int)uVar9 - 1);
        uVar7 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + (ulonglong)uVar7 * 4
                         );
      } while (uVar7 != *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3c));
      goto LAB_180004d56;
    }
LAB_180004ae9:
    if ((int)uVar9 == 0) goto LAB_180004d56;
LAB_180004af1:
    uVar7 = FAT::AllocChain(*(FAT **)(param_1 + 0x80),(EXFATBITMAP *)(param_1 + 0xb8),(ulong)uVar9,
                            (ulong *)0x0);
    *param_7 = uVar7;
    if (uVar7 == 0) goto LAB_180004d56;
    if ((ulong)uVar9 != 0) {
      if (param_8 == '\0') {
        param_5 = param_4;
      }
      do {
        uVar10 = (int)uVar9 - 1;
        uVar9 = (ulonglong)uVar10;
        uVar4 = CLUSTER_CHAIN::Initialize
                          (local_88,(MEM *)local_b8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                           *(FAT **)(param_1 + 0x80),param_5,1,'\0');
        if (uVar4 == '\0') {
          _Var8 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
          uVar12 = 0xc79;
          goto LAB_180004a4b;
        }
        uVar4 = CLUSTER_CHAIN::Read(local_88);
        if (uVar4 == '\0') goto LAB_180004cec;
        uVar4 = CLUSTER_CHAIN::Initialize
                          (local_88,(MEM *)local_b8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                           *(FAT **)(param_1 + 0x80),uVar7,1,'\0');
        if (uVar4 == '\0') {
          _Var8 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
          uVar12 = 0xc85;
          goto LAB_180004a4b;
        }
        uVar4 = CLUSTER_CHAIN::Write(local_88);
        if (uVar4 == '\0') goto LAB_180004cec;
        if (uVar10 == 0) {
          lVar11 = *(longlong *)(param_1 + 0x80);
        }
        else if (((param_8 == '\0') &&
                 (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) +
                          (ulonglong)param_5 * 4) == *(int *)(*(longlong *)(param_1 + 0x80) + 0x3c))
                 ) || (lVar11 = *(longlong *)(param_1 + 0x80),
                      *(int *)(*(longlong *)(lVar11 + 0x30) + (ulonglong)uVar7 * 4) ==
                      *(int *)(lVar11 + 0x3c))) goto LAB_180004cec;
        if ((1 < param_5) &&
           (uVar1 = param_5 - 2,
           (*(uint *)(*(longlong *)(param_2 + 0x10) +
                     (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4) >>
            (*(uint *)(param_2 + 0x20) & uVar1 & 0x1f) & 1) == 0)) {
          puVar2 = (uint *)(*(longlong *)(param_3 + 0x10) +
                           (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4)
          ;
          *puVar2 = *puVar2 | 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)uVar1 & 0x1f);
          *(undefined1 *)(param_3 + 0x74) = 1;
          lVar11 = *(longlong *)(param_1 + 0x80);
        }
        if (param_8 == '\0') {
          param_5 = *(uint *)(*(longlong *)(lVar11 + 0x30) + (ulonglong)param_5 * 4);
        }
        else {
          param_5 = param_5 + 1;
        }
        uVar7 = *(uint *)(*(longlong *)(lVar11 + 0x30) + (ulonglong)uVar7 * 4);
      } while (uVar10 != 0);
    }
    if ((*(int *)(param_1 + 0x128) == 0) ||
       (cVar5 = (**(code **)(*(longlong *)(param_1 + 0xe0) + 0x20))(), cVar5 != '\0')) {
      param_1[300] = (EXFAT_SA)0x0;
      goto LAB_180004d56;
    }
    (**(code **)(*(longlong *)param_10 + 0x20))(param_10,0x7531,0,3);
    MESSAGE::Display(param_10,"");
  }
LAB_180004cec:
  if (*param_7 != 0) {
    FAT::FreeChain(*(FAT **)(param_1 + 0x80),(EXFATBITMAP *)(param_1 + 0xb8),*param_7);
    *param_7 = 0;
  }
LAB_180004d56:
  CLUSTER_CHAIN::~CLUSTER_CHAIN(local_88);
  HMEM::~HMEM(local_b8);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}


/* ==================== FUN_180004da0 @ 180004da0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_180004da0(longlong *param_1,NUMBER_SET *param_2,MESSAGE *param_3,WSTRING *param_4,
             undefined8 param_5,uint param_6)

{
  byte bVar1;
  HANDLE hDevice;
  LOG_IO_DP_DRIVE *this;
  uchar uVar2;
  bool bVar3;
  BOOL BVar4;
  DWORD DVar5;
  uint uVar6;
  undefined8 uVar7;
  _FILETIME _Var8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  longlong *plVar12;
  uint uVar13;
  byte *pbVar14;
  DWORD *pDVar15;
  undefined1 uVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  uint *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint *puVar25;
  undefined1 auStackY_238 [32];
  byte local_1d8;
  byte local_1d7;
  byte local_1d6;
  undefined1 local_1d5;
  byte local_1d4;
  uint local_1d0;
  uint local_1c8 [2];
  uint local_1c0;
  void *local_1b8;
  _FILETIME local_1b0;
  DWORD local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  longlong *local_190;
  ulonglong local_188;
  NUMBER_SET *local_180;
  uint local_178;
  uint local_174;
  DWORD local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  byte *local_158;
  void *local_150;
  uint local_148;
  ulonglong local_140;
  uint local_138;
  uint local_134;
  ulonglong local_130;
  DSTRING local_128 [16];
  void *local_118;
  uint local_110;
  undefined1 local_f8 [8];
  longlong local_f0;
  ulonglong local_e8;
  ulonglong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_1800261c0 ^ (ulonglong)auStackY_238;
  local_1d5 = 0;
  local_1c8[0] = param_6;
  local_190 = param_1;
  local_180 = param_2;
  memset(local_f8,0,0x90);
  local_130 = 0;
  local_170 = 0;
  puVar25 = (uint *)0x0;
  local_150 = (void *)0x0;
  uVar24 = 0x10000;
  local_68 = 0x402133990a0c7e46;
  local_60 = 0x6dfac890;
  uStack_5c = 0xa24b9c38;
  local_1d8 = 0;
  local_1d7 = 0;
  local_1d6 = 0;
  local_158 = (byte *)0x0;
  DSTRING::DSTRING(local_128);
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427);
  uVar2 = MESSAGE::Display(param_3,"");
  if (uVar2 == '\0') {
    DSTRING::~DSTRING(local_128);
    return 0;
  }
  if (param_4 == (WSTRING *)0x0) {
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0xbbc);
    MESSAGE::Display(param_3,"");
    (**(code **)(*(longlong *)param_3 + 0x38))(param_3,local_128);
  }
  else {
    uVar2 = WSTRING::Initialize((WSTRING *)local_128,param_4,0,0xffffffff);
    if (uVar2 == '\0') {
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x8a4,0,3);
      MESSAGE::Display(param_3,"");
      uVar16 = 0;
      goto LAB_180005ea3;
    }
  }
  local_164 = local_110;
  if (local_110 != 0) {
    do {
      uVar6 = local_110;
      if ((local_110 < 0xc) && (uVar7 = FUN_180006b0c((longlong)local_128), (char)uVar7 != '\0'))
      break;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x8a4,0,3);
      MESSAGE::Display(param_3,"");
      if (uVar6 < 0xc) {
        uVar7 = FUN_180006b0c((longlong)local_128);
        if ((char)uVar7 == '\0') {
          uVar7 = 0xbbd;
          goto LAB_180004fb2;
        }
      }
      else {
        uVar7 = 0x7926;
LAB_180004fb2:
        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar7,0,3);
        MESSAGE::Display(param_3,"");
      }
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0xbbc);
      MESSAGE::Display(param_3,"");
      (**(code **)(*(longlong *)param_3 + 0x38))(param_3,local_128);
      uVar6 = local_110;
    } while (local_110 != 0);
    local_164 = uVar6;
  }
  hDevice = *(HANDLE *)(param_1[6] + 0x40);
  BVar4 = DeviceIoControl(hDevice,0x70048,(LPVOID)0x0,0,local_f8,0x90,&local_170,(LPOVERLAPPED)0x0);
  if (BVar4 == 0) {
    DVar5 = GetLastError();
    if ((DVar5 == 1) &&
       (BVar4 = DeviceIoControl(hDevice,0x7405c,(LPVOID)0x0,0,&local_130,8,&local_170,
                                (LPOVERLAPPED)0x0), BVar4 != 0)) {
      local_e8 = local_130;
      local_f0 = 0x7e00;
      goto LAB_1800050d9;
    }
  }
  else {
LAB_1800050d9:
    local_1d4 = DP_DRIVE::QueryMediaByte((DP_DRIVE *)param_1[6]);
    plVar12 = (longlong *)param_1[6];
    uVar6 = (**(code **)(*plVar12 + 0x18))();
    uVar17 = local_e8;
    uVar23 = (ulonglong)uVar6;
    if (uVar6 - 0x80 < 0xf81) {
      if (uVar23 * ((longlong)local_e8 / (longlong)uVar23) == local_e8) {
        FUN_1800047ac(plVar12,(longlong)local_e8 / (longlong)uVar23,uVar6,'\0',local_1c8,&local_1d8,
                      &local_1d7,&local_1d6);
        if (local_1c8[0] == 0) {
          uVar7 = 0x839;
        }
        else {
          local_1b0.dwLowDateTime = (uint)local_1d7;
          local_140 = (longlong)uVar17 >> (local_1d7 & 0x3f);
          if ((longlong)local_140 < 0xfffffff7) {
            local_1b8 = (void *)param_1[0xf];
            if (local_1b8 == (void *)0x0) {
              uVar7 = FUN_1800065d4((IO_DP_DRIVE *)param_1[6],param_3,&local_150);
              if ((int)uVar7 == 1) {
                local_1b8 = local_150;
                if (local_150 == (void *)0x0) {
                  local_1b8 = (void *)RtlAllocateHeap(*(undefined8 *)
                                                       ((longlong)ProcessEnvironmentBlock + 0x30),0,
                                                      uVar23);
                  local_150 = local_1b8;
                  if (local_1b8 == (void *)0x0) {
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x8cf,0,3);
                    MESSAGE::Display(param_3,"%d",(ulonglong)uVar6);
                    goto LAB_180005e57;
                  }
                  memset(local_1b8,0,uVar23);
                }
                uVar17 = local_e8;
                goto LAB_180005277;
              }
            }
            else {
LAB_180005277:
              uVar10 = local_1c8[0];
              uVar22 = 0;
              uVar18 = 0x30;
              puVar25 = (uint *)((longlong)local_1b8 + 0x10);
              do {
                uVar13 = (uint)uVar24;
                if (uVar6 < uVar18) break;
                if ((*(ulonglong *)((longlong)local_1b8 + uVar22 * 0x30) == local_68) &&
                   (*(longlong *)((longlong)local_1b8 + uVar22 * 0x30 + 8) ==
                    CONCAT44(uStack_5c,local_60))) {
                  uVar13 = *puVar25;
                  uVar24 = (ulonglong)uVar13;
                  if ((uVar13 == 0) ||
                     (((uVar13 % uVar6 != 0 || ((uVar13 & uVar13 - 1) != 0)) ||
                      ((longlong)uVar17 / (longlong)uVar24 < 0x20)))) {
                    uVar24 = 0x10000;
                  }
                }
                uVar13 = (uint)uVar24;
                uVar22 = (ulonglong)((int)uVar22 + 1);
                uVar18 = uVar18 + 0x30;
                puVar25 = puVar25 + 0xc;
              } while (uVar18 < 0x210);
              uVar24 = (ulonglong)local_1c8[0];
              uVar18 = local_1c8[0];
              if (local_1c8[0] < uVar13) {
                uVar18 = uVar13;
              }
              uVar22 = (ulonglong)uVar18;
              if ((longlong)uVar17 < 0x100000000) {
                if (uVar18 < 0x10000) {
                  uVar22 = 0x10000;
                }
              }
              else {
                uVar22 = (ulonglong)uVar18;
                if (uVar18 < 0x100000) {
                  uVar22 = 0x100000;
                }
              }
              iVar19 = 1 << (local_1d6 & 0x1f);
              iVar11 = (int)(uVar22 / uVar6);
              local_16c = ((iVar19 + 0x17U & ~(iVar19 - 1U)) - 1) + iVar11 & -iVar11;
              local_174 = (int)(((ulonglong)(uVar6 - 1) + (ulonglong)((int)local_140 + 2) * 4) /
                               uVar23) + -1 + iVar19 & ~(iVar19 - 1U);
              uVar18 = local_1c8[0];
              if (local_1c8[0] < (uint)uVar22) {
                uVar24 = uVar22;
                uVar18 = (uint)uVar22;
              }
              uVar24 = (ulonglong)(uVar18 - 1) + (local_16c + local_174) * uVar23 & ~(uVar24 - 1);
              puVar25 = (uint *)0x0;
              if (uVar24 < local_e8) {
                local_188 = CONCAT44(local_188._4_4_,(uint)local_1d8);
                uVar17 = uVar24 >> (local_1d8 & 0x3f);
                uVar2 = NUMBER_SET::DoesIntersectSet(local_180,0,uVar17);
                if (uVar2 == '\0') {
                  local_140 = local_e8 - uVar24 >> ((byte)local_1b0.dwLowDateTime & 0x3f);
                  if ((uint)local_140 < 10) goto LAB_1800053b5;
                  local_138 = (uint)local_140 + 7 >> 3;
                  local_1d0 = ((local_138 - 1) + uVar10) / uVar10;
                  local_134 = local_1d0 << (local_1d6 & 0x1f);
                  uVar22 = FUN_18000651c(param_3,&local_158);
                  local_15c = (uint)uVar22;
                  if (local_15c == 0) goto LAB_180005e32;
                  local_160 = 0;
                  uVar22 = uVar22 & 0xffffffff;
                  pbVar14 = local_158;
                  do {
                    bVar1 = *pbVar14;
                    pbVar14 = pbVar14 + 1;
                    local_160 = local_160 * -0x80000000 + (local_160 >> 1) + (uint)bVar1;
                    uVar22 = uVar22 - 1;
                  } while (uVar22 != 0);
                  local_148 = local_1d0 + 2;
                  local_1a0 = ((uVar10 - 1) + local_15c) / uVar10 + local_148;
                  local_168 = ~(uVar6 - 1);
                  local_19c = local_1a0 * 4 + 3 + uVar6 & local_168;
                  uVar18 = 0x100000;
                  if (0x100000 < local_19c) {
                    uVar18 = local_19c;
                  }
                  if (uVar18 < uVar10) {
                    uVar18 = uVar10;
                  }
                  local_68 = (ulonglong)uVar18;
                  puVar25 = (uint *)RtlAllocateHeap(*(undefined8 *)
                                                     ((longlong)ProcessEnvironmentBlock + 0x30),0,
                                                    uVar18);
                  uVar10 = local_1a0;
                  if (puVar25 == (uint *)0x0) {
                    uVar7 = 0x801;
                    pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
LAB_18000551a:
                    (*pcVar9)(param_3,uVar7,0,3);
LAB_18000552c:
                    MESSAGE::Display(param_3,"");
                  }
                  else {
                    local_1b0.dwLowDateTime = 0;
                    local_1b0.dwHighDateTime = 0;
                    local_178 = local_1a0 - 2;
                    local_198 = local_178 >> 3;
                    local_1c0 = local_198 + 1;
                    local_1a4 = local_198 + uVar6 & local_168;
                    GetSystemTimeAsFileTime(&local_1b0);
                    _Var8 = local_1b0;
                    if (local_1b0.dwLowDateTime == 0) {
                      _Var8 = (_FILETIME)((ulonglong)local_1b0 >> 0x20);
                    }
                    local_1a8 = _Var8.dwLowDateTime;
                    pDVar15 = &local_1a8;
                    lVar20 = 4;
                    do {
                      DVar5 = *pDVar15;
                      pDVar15 = (DWORD *)((longlong)pDVar15 + 1);
                      uVar18 = (uint)(byte)DVar5 + _Var8.dwLowDateTime;
                      _Var8.dwLowDateTime = uVar18 * 0x40000000 + (uVar18 >> 2);
                      _Var8.dwHighDateTime = 0;
                      local_1b0.dwLowDateTime = _Var8.dwLowDateTime;
                      local_1a8 = _Var8.dwLowDateTime;
                      lVar20 = lVar20 + -1;
                    } while (lVar20 != 0);
                    bVar3 = FUN_180006b9c();
                    if (!bVar3) {
                      uVar7 = 0x827;
LAB_1800055b7:
                      pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                      goto LAB_18000551a;
                    }
                    memset(puVar25,0,(ulonglong)(uVar6 * 0x18));
                    memcpy(puVar25,&DAT_180026380,0x600);
                    *(undefined2 *)puVar25 = 0x76eb;
                    *(byte *)((longlong)puVar25 + 2) = 0x90;
                    pbVar14 = (byte *)((longlong)puVar25 + 3);
                    pbVar14[0] = 0x45;
                    pbVar14[1] = 0x58;
                    pbVar14[2] = 0x46;
                    pbVar14[3] = 0x41;
                    pbVar14[4] = 0x54;
                    pbVar14[5] = 0x20;
                    pbVar14[6] = 0x20;
                    pbVar14[7] = 0x20;
                    *(longlong *)(puVar25 + 0x10) = local_f0 >> ((byte)local_188 & 0x3f);
                    *(longlong *)(puVar25 + 0x12) = (longlong)local_e8 >> ((byte)local_188 & 0x3f);
                    puVar25[0x14] = local_16c;
                    puVar25[0x15] = local_174;
                    puVar25[0x19] = local_1b0.dwLowDateTime;
                    *(byte *)(puVar25 + 0x1b) = local_1d8;
                    local_1d7 = local_1d6;
                    *(byte *)((longlong)puVar25 + 0x6d) = local_1d6;
                    uVar18 = uVar10 - 1;
                    local_188 = CONCAT44(local_188._4_4_,uVar18);
                    puVar25[0x17] = (uint)local_140;
                    puVar25[0x16] = (uint)uVar17;
                    uVar13 = 1;
                    *(byte *)(puVar25 + 0x1c) =
                         (byte)(((ulonglong)uVar18 * 100) / (local_140 & 0xffffffff));
                    puVar25[0x18] = uVar10;
                    puVar25[0x1a] = 0x100;
                    ((byte *)((longlong)puVar25 + 0x6e))[0] = 1;
                    ((byte *)((longlong)puVar25 + 0x6e))[1] = 0x80;
                    ((byte *)((longlong)puVar25 + 0x1fe))[0] = 0x55;
                    ((byte *)((longlong)puVar25 + 0x1fe))[1] = 0xaa;
                    do {
                      uVar10 = uVar6 * uVar13;
                      uVar13 = uVar13 + 1;
                      pbVar14 = (byte *)(uVar10 + uVar23 + -2 + (longlong)puVar25);
                      pbVar14[0] = 0x55;
                      pbVar14[1] = 0xaa;
                    } while (uVar13 < 9);
                    memcpy((byte *)((ulonglong)(uVar6 * 9) + (longlong)puVar25),local_1b8,uVar23);
                    uVar13 = uVar6 * 0xb;
                    uVar10 = 0;
                    uVar18 = 0;
                    if (uVar13 != 0) {
                      puVar21 = puVar25;
                      do {
                        if ((1 < uVar18 - 0x6a) && (uVar18 != 0x70)) {
                          uVar10 = (uVar10 >> 1) + uVar10 * -0x80000000 + (uint)(byte)*puVar21;
                        }
                        uVar18 = uVar18 + 1;
                        puVar21 = (uint *)((longlong)puVar21 + 1);
                      } while (uVar18 < uVar13);
                    }
                    if (uVar6 >> 2 != 0) {
                      puVar21 = (uint *)((ulonglong)uVar13 + (longlong)puVar25);
                      for (uVar17 = (ulonglong)(uVar6 >> 2); uVar17 != 0; uVar17 = uVar17 - 1) {
                        *puVar21 = uVar10;
                        puVar21 = puVar21 + 1;
                      }
                    }
                    memcpy((byte *)((ulonglong)(uVar6 * 0xc) + (longlong)puVar25),puVar25,
                           (ulonglong)(uVar6 * 0xc));
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427,0,0);
                    uVar2 = MESSAGE::Display(param_3,"");
                    plVar12 = local_190;
                    if (uVar2 == '\0') goto LAB_180005e32;
                    uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],0,0x18,puVar25);
                    if (uVar2 == '\0') goto LAB_180005777;
                    if (0x18 < (uint)(0x8000 / (ulonglong)uVar6)) {
                      memset(puVar25,0,uVar23);
                      uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)plVar12[6],0x8000 / (ulonglong)uVar6
                                                 ,1,puVar25);
                      if (uVar2 == '\0') goto LAB_180005777;
                    }
                    memset(puVar25,0,local_68);
                    *puVar25 = local_1d4 | 0xffffff00;
                    puVar25[1] = 0xffffffff;
                    if (1 < local_1a0) {
                      uVar10 = 2;
                      do {
                        if (((uVar10 == (uint)local_188) || (uVar10 == local_148 - 1)) ||
                           (uVar10 == local_1a0)) {
                          uVar18 = 0xffffffff;
                        }
                        else {
                          uVar18 = uVar10 + 1;
                        }
                        uVar13 = uVar10 + 1;
                        puVar25[uVar10] = uVar18;
                        uVar10 = uVar13;
                      } while (uVar13 <= local_1a0);
                    }
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x8a5,0,3);
                    MESSAGE::Display(param_3,"");
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427,0,0);
                    uVar2 = MESSAGE::Display(param_3,"");
                    if (uVar2 == '\0') goto LAB_180005e32;
                    uVar17 = (ulonglong)local_16c;
                    uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)plVar12[6],uVar17,
                                               (ulonglong)local_19c / (ulonglong)uVar6,puVar25);
                    if (uVar2 == '\0') {
LAB_180005777:
                      uVar7 = 0x7e0;
                      goto LAB_1800055b7;
                    }
                    uVar22 = (ulonglong)local_1c0;
                    memset(puVar25,0xff,(ulonglong)local_1c0);
                    iVar11 = (local_178 & 7) + 1;
                    if (iVar11 != 8) {
                      *(byte *)((ulonglong)local_198 + (longlong)puVar25) =
                           *(byte *)((ulonglong)local_198 + (longlong)puVar25) &
                           ('\x01' << (sbyte)iVar11) - 1U;
                    }
                    if (local_1c0 != local_1a4) {
                      memset((byte *)(uVar22 + (longlong)puVar25),0,
                             (ulonglong)(local_1a4 - local_1c0));
                    }
                    local_188 = uVar24 / uVar23;
                    uVar22 = (ulonglong)local_1a4 / (ulonglong)uVar6;
                    uVar2 = NUMBER_SET::DoesIntersectSet(local_180,local_188,uVar22);
                    if (uVar2 != '\0') goto LAB_180005777;
                    uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],local_188,uVar22,puVar25)
                    ;
                    pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                    if (uVar2 == '\0') {
LAB_180005972:
                      uVar7 = 0x7e0;
                      goto LAB_18000551a;
                    }
                    (*pcVar9)(param_3,0x427,0,0);
                    uVar2 = MESSAGE::Display(param_3,"");
                    if (uVar2 != '\0') {
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x82d,0,3);
                      MESSAGE::Display(param_3,"");
                      local_19c = local_1c8[0] * local_1d0;
                      local_1c0 = 0x100000;
                      if (local_19c < 0x100000) {
                        local_1c0 = local_19c;
                      }
                      memset(puVar25,0,(ulonglong)local_1c0);
                      local_1b8 = (void *)((local_1a4 + uVar24) / uVar23);
                      local_1d0 = ((local_1d0 << (local_1d7 & 0x1f)) - (int)uVar22) + 1;
                      if (local_1d0 != 0) {
                        uVar22 = (ulonglong)local_1c0 / (ulonglong)uVar6;
                        local_198 = (uint)uVar22;
                        local_68 = 0x100000 / (ulonglong)uVar6;
                        do {
                          uVar10 = (uint)uVar22;
                          if ((ulonglong)local_1b8 % local_68 != 0) {
                            uVar10 = (int)local_68 - (int)((ulonglong)local_1b8 % local_68);
                          }
                          uVar18 = local_1d0;
                          if (uVar10 < local_1d0) {
                            uVar18 = uVar10;
                          }
                          uVar2 = NUMBER_SET::DoesIntersectSet(local_180,local_1b8,uVar18);
                          if (uVar2 != '\0') goto LAB_180005777;
                          uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],local_1b8,uVar18,
                                                     puVar25);
                          pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                          if (uVar2 == '\0') goto LAB_180005972;
                          local_1b8 = (void *)((longlong)local_1b8 + (ulonglong)uVar18);
                          local_1d0 = local_1d0 - uVar18;
                          (*pcVar9)(param_3,0x427,0,0);
                          uVar2 = MESSAGE::Display(param_3,"");
                          if (uVar2 == '\0') goto LAB_180005e32;
                          uVar22 = (ulonglong)local_198;
                        } while (local_1d0 != 0);
                      }
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427,0,0);
                      uVar2 = MESSAGE::Display(param_3,"");
                      if (uVar2 == '\0') goto LAB_180005e32;
                      local_68 = (local_19c + uVar24) / uVar23;
                      uVar22 = (ulonglong)((local_15c - 1) + uVar6 & local_168) / (ulonglong)uVar6;
                      uVar2 = NUMBER_SET::DoesIntersectSet(local_180,local_68,uVar22);
                      if (uVar2 != '\0') goto LAB_180005777;
                      uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],local_68,uVar22,
                                                 local_158);
                      pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                      if (uVar2 == '\0') goto LAB_180005972;
                      (*pcVar9)(param_3,0x427,0,0);
                      uVar2 = MESSAGE::Display(param_3,"");
                      uVar10 = local_1c8[0];
                      if (uVar2 == '\0') goto LAB_180005e32;
                      if (local_1c0 < local_1c8[0]) {
                        memset((byte *)((ulonglong)local_1c0 + (longlong)puVar25),0,
                               (ulonglong)(local_1c8[0] - local_1c0));
                      }
                      *(byte *)puVar25 = 0x83;
                      *(byte *)((longlong)puVar25 + 1) = (byte)local_164;
                      if (local_164 != 0) {
                        memcpy((byte *)((longlong)puVar25 + 2),local_118,(ulonglong)local_164 * 2);
                      }
                      *(ulonglong *)(puVar25 + 0xe) = (ulonglong)local_138;
                      puVar25[0x11] = local_160;
                      *(ulonglong *)(puVar25 + 0x16) = (ulonglong)local_15c;
                      puVar25[0x15] = local_148;
                      *(byte *)(puVar25 + 8) = 0x81;
                      puVar25[0xd] = 2;
                      *(byte *)(puVar25 + 0x10) = 0x82;
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x427,0,0);
                      uVar2 = MESSAGE::Display(param_3,"");
                      if (uVar2 == '\0') goto LAB_180005e32;
                      local_68 = (uVar10 * local_178 + uVar24) / uVar23;
                      uVar23 = (ulonglong)uVar10 / (ulonglong)uVar6;
                      uVar2 = NUMBER_SET::DoesIntersectSet(local_180,local_68,uVar23);
                      if ((uVar2 != '\0') ||
                         (uVar2 = IO_DP_DRIVE::Write((IO_DP_DRIVE *)local_190[6],local_68,uVar23,
                                                     puVar25), plVar12 = local_190, uVar2 == '\0'))
                      goto LAB_180005777;
                      uVar7 = FUN_180006194((longlong)local_190,param_3,local_180,uVar17,
                                            (int)local_140 + 2,local_174,local_188,local_134,
                                            uVar24 >> (local_1d8 & 0x3f),local_1d7,uVar6);
                      pcVar9 = *(code **)(*(longlong *)param_3 + 0x20);
                      if ((char)uVar7 == '\0') goto LAB_180005972;
                      (*pcVar9)(param_3,0x427,0,0);
                      uVar2 = MESSAGE::Display(param_3,"");
                      if (uVar2 == '\0') goto LAB_180005e32;
                      this = (LOG_IO_DP_DRIVE *)plVar12[6];
                      uVar2 = (**(code **)(*plVar12 + 0x50))(plVar12);
                      uVar2 = LOG_IO_DP_DRIVE::SetSystemId(this,uVar2);
                      uVar7 = 0;
                      if (uVar2 != '\0') {
                        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7d1,0,3);
                        MESSAGE::Display(param_3,"");
                        FUN_180006dec(local_140,param_3,uVar7,(ulonglong)local_1c8[0],
                                      (uint)local_140,((uint)local_140 - local_1a0) + 1,
                                      local_1b0.dwLowDateTime);
                        local_1d5 = 1;
                        goto LAB_180005e32;
                      }
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7f3,0,3);
                      goto LAB_18000552c;
                    }
                  }
LAB_180005e32:
                  if (local_158 != (byte *)0x0) {
                    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                local_158);
                  }
                  goto LAB_180005e57;
                }
                uVar7 = 0x7e0;
              }
              else {
LAB_1800053b5:
                uVar7 = 0x83a;
              }
              (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar7,0,3);
              MESSAGE::Display(param_3,"");
            }
LAB_180005e57:
            if (local_150 != (void *)0x0) {
              RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,local_150);
            }
            if (puVar25 != (uint *)0x0) {
              RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,puVar25);
            }
            goto LAB_180005e9f;
          }
          uVar7 = 0x835;
        }
      }
      else {
        uVar7 = 0xbd8;
      }
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar7,0,3);
      MESSAGE::Display(param_3,"");
    }
  }
LAB_180005e9f:
  uVar16 = local_1d5;
LAB_180005ea3:
  DSTRING::~DSTRING(local_128);
  return uVar16;
}


/* ==================== FUN_180005ee0 @ 180005ee0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined1
FUN_180005ee0(EXFAT_SA *param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5,
             char param_6,char *param_7,MESSAGE *param_8)

{
  uint *puVar1;
  char *pcVar2;
  longlong lVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  ulong local_res10 [4];
  longlong local_res20;
  
  local_res10[0] = 0;
  if (param_5 == 0) {
    uVar6 = *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14);
  }
  else if (param_6 == '\0') {
    uVar6 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + (ulonglong)param_5 * 4);
  }
  else {
    uVar6 = param_5 + 1;
  }
  local_res20 = param_4;
  if (*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x18) == 0) {
    (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x13a2,0,3);
    MESSAGE::Display(param_8,"");
    *(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x14) = 0;
    *(undefined1 *)(*(longlong *)(param_2 + 0x18) + 0x7c) = 1;
    pcVar2 = *(char **)(param_2 + 0x10);
    pcVar2[0x18] = '\0';
    pcVar2[0x19] = '\0';
    pcVar2[0x1a] = '\0';
    pcVar2[0x1b] = '\0';
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    if (*pcVar2 == -0x40) {
      *(undefined8 *)(*(longlong *)(param_2 + 0x10) + 8) = 0;
    }
  }
  else {
    if (param_6 != '\0') {
      for (uVar7 = *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14); uVar7 != uVar6;
          uVar7 = uVar7 + 1) {
        if (1 < uVar7) {
          puVar1 = (uint *)(*(longlong *)(param_3 + 0x10) +
                           (ulonglong)(uVar7 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f))
                           * 4);
          *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)(uVar7 - 2) &
                                     0x1f));
          *(undefined1 *)(param_3 + 0x74) = 1;
        }
      }
    }
    uVar5 = FUN_1800049bc(param_1,param_3,param_4,uVar6,
                          *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14),
                          *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x18),local_res10,param_6,
                          param_7,param_8);
    uVar4 = local_res10[0];
    if ((char)uVar5 == '\0') {
      return 0;
    }
    if (local_res10[0] == 0) {
      (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x13a3,0,3);
      MESSAGE::Display(param_8,"");
      if (param_6 != '\0') {
        for (uVar7 = *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14); uVar7 != uVar6;
            uVar7 = uVar7 + 1) {
          if (1 < uVar7) {
            puVar1 = (uint *)(*(longlong *)(param_3 + 0x10) +
                             (ulonglong)
                             (uVar7 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4);
            *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)(uVar7 - 2) &
                                     0x1f);
            *(undefined1 *)(param_3 + 0x74) = 1;
          }
        }
      }
      uVar5 = FUN_180007b00((longlong)param_1,param_2,param_3,local_res20,param_5,param_6,param_8);
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x18);
      *param_7 = param_6;
      if (lVar3 == 0) {
        *param_7 = '\0';
        return (char)uVar5;
      }
      return (char)uVar5;
    }
    (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x13a2,0,3);
    MESSAGE::Display(param_8,"");
    if ((param_6 == '\0') && (param_5 != 0)) {
      lVar3 = *(longlong *)(param_1 + 0x80);
      *(ulong *)(*(longlong *)(lVar3 + 0x30) + (ulonglong)param_5 * 4) = uVar4;
      *(undefined4 *)(lVar3 + 0x44) = 0xffffffff;
      *(undefined1 *)(lVar3 + 0x48) = 1;
      return 1;
    }
    *(ulong *)(*(longlong *)(param_2 + 0x10) + 0x14) = uVar4;
  }
  *(undefined1 *)(*(longlong *)(param_2 + 0x18) + 0x7c) = 1;
  return 1;
}


/* ==================== FUN_180006194 @ 180006194 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_180006194(longlong param_1,MESSAGE *param_2,NUMBER_SET *param_3,longlong param_4,uint param_5,
             uint param_6,longlong param_7,uint param_8,longlong param_9,byte param_10,uint param_11
             )

{
  ulonglong uVar1;
  undefined1 uVar2;
  uchar uVar3;
  longlong in_RAX;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  uint7 extraout_var;
  undefined1 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong local_58;
  undefined1 local_48 [16];
  
  uVar8 = 1;
  if (*(longlong *)(param_3 + 0x78) == 0) goto LAB_1800064e9;
  lVar4 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_11);
  lVar5 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_11);
  if ((lVar4 == 0) || (lVar5 == 0)) {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x801,0,3);
    MESSAGE::Display(param_2,"");
    in_RAX = (ulonglong)extraout_var << 8;
    uVar8 = 0;
    uVar2 = 0;
    if (lVar5 != 0) goto LAB_1800064a8;
  }
  else {
    uVar3 = IO_DP_DRIVE::Read(*(IO_DP_DRIVE **)(param_1 + 0x30),param_4,1,lVar4);
    if ((uVar3 != '\0') &&
       (uVar3 = IO_DP_DRIVE::Read(*(IO_DP_DRIVE **)(param_1 + 0x30),param_7,1,lVar5), uVar3 != '\0')
       ) {
      local_58 = 0;
      lVar10 = param_4;
      lVar12 = param_7;
      if (*(longlong *)(param_3 + 0x78) != 0) {
        do {
          plVar6 = (longlong *)NUMBER_SET::QueryNumber(param_3,local_48,local_58);
          uVar9 = (ulonglong)(*plVar6 - param_9) >> (param_10 & 0x3f);
          uVar1 = uVar9 + 2;
          if (uVar1 <= param_5) {
            uVar7 = (uVar1 * 4) / (ulonglong)param_11;
            if (param_6 < uVar7) goto LAB_18000646a;
            lVar11 = uVar7 + param_4;
            if (lVar11 != lVar10) {
              uVar3 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar10,1,lVar4);
              if ((uVar3 == '\0') ||
                 (uVar3 = IO_DP_DRIVE::Read(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar11,1,lVar4),
                 uVar3 == '\0')) goto LAB_18000646a;
              lVar10 = lVar11;
            }
            uVar7 = uVar9 / (param_11 << 3);
            if (param_8 < uVar7) goto LAB_18000646a;
            lVar11 = uVar7 + param_7;
            if (lVar11 != lVar12) {
              uVar3 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar12,1,lVar5);
              if ((uVar3 == '\0') ||
                 (uVar3 = IO_DP_DRIVE::Read(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar11,1,lVar5),
                 uVar3 == '\0')) goto LAB_18000646a;
              lVar12 = lVar11;
            }
            *(undefined4 *)(lVar4 + (uVar1 % (ulonglong)(param_11 >> 2)) * 4) = 0xfffffff7;
            uVar9 = (uVar9 >> 3 & 0xffffffff) % (ulonglong)param_11;
            *(byte *)(uVar9 + lVar5) = *(byte *)(uVar9 + lVar5) | (byte)(1 << ((int)uVar1 - 2U & 7))
            ;
          }
          local_58 = local_58 + 1;
        } while (local_58 < *(ulonglong *)(param_3 + 0x78));
      }
      uVar3 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar10,1,lVar4);
      if (uVar3 != '\0') {
        uVar3 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),lVar12,1,lVar5);
        uVar2 = 1;
        if (uVar3 != '\0') goto LAB_1800064a8;
      }
    }
LAB_18000646a:
    uVar2 = 0;
LAB_1800064a8:
    uVar8 = uVar2;
    in_RAX = RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,lVar5);
  }
  if (lVar4 != 0) {
    in_RAX = RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,lVar4);
  }
LAB_1800064e9:
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar8);
}


/* ==================== FUN_180006510 @ 180006510 ==================== */

undefined8 FUN_180006510(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}


/* ==================== FUN_18000651c @ 18000651c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18000651c(MESSAGE *param_1,undefined8 *param_2)

{
  void *_Dst;
  undefined8 uVar1;
  
  _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x30000
                                );
  if (_Dst == (void *)0x0) {
    (**(code **)(*(longlong *)param_1 + 0x20))(param_1,0x801,0,3);
    MESSAGE::Display(param_1,"");
    uVar1 = 0;
  }
  else {
    memset(_Dst,0,0x30000);
    memcpy(_Dst,&DAT_18001fda0,0x16cc);
    uVar1 = 0x16cc;
    *param_2 = _Dst;
  }
  return uVar1;
}


/* ==================== FUN_1800065d4 @ 1800065d4 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1800065d4(IO_DP_DRIVE *param_1,MESSAGE *param_2,undefined8 *param_3)

{
  uchar uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  ulonglong uVar5;
  void *pvVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  byte *_Src;
  undefined8 uVar10;
  uint uVar11;
  ulonglong _Size;
  
  uVar10 = 1;
  uVar2 = (**(code **)(*(longlong *)param_1 + 0x18))();
  pvVar6 = ProcessEnvironmentBlock;
  *param_3 = 0;
  _Size = (ulonglong)uVar2;
  pbVar4 = (byte *)RtlAllocateHeap(*(undefined8 *)((longlong)pvVar6 + 0x30),0,uVar2 * 0xc);
  if (pbVar4 == (byte *)0x0) {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8cf,0,3);
    MESSAGE::Display(param_2,"%d",(ulonglong)(uVar2 * 0xc));
    return 0;
  }
  uVar1 = IO_DP_DRIVE::Read(param_1,0,0xc,pbVar4);
  if (uVar1 != '\0') {
    uVar9 = uVar2 * 0xb;
    uVar3 = FUN_180009bb0(pbVar4,uVar9);
    uVar7 = uVar2 >> 2;
    uVar11 = 0;
    if (uVar7 != 0) {
      puVar8 = (uint *)(pbVar4 + uVar9);
      do {
        if (*puVar8 != uVar3) goto LAB_18000671e;
        uVar11 = uVar11 + 1;
        puVar8 = puVar8 + 1;
      } while (uVar11 < uVar7);
    }
    _Src = pbVar4 + uVar2 * 9;
    if (pbVar4 + uVar2 * 9 != (byte *)0x0) {
LAB_1800067df:
      pvVar6 = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                       _Size);
      if (pvVar6 == (void *)0x0) {
        uVar10 = 0;
        (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x8cf,0,3);
        uVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
        MESSAGE::Display(param_2,"%d",(ulonglong)uVar2);
      }
      else {
        memcpy(pvVar6,_Src,_Size);
        *param_3 = pvVar6;
      }
      goto LAB_180006866;
    }
LAB_18000671e:
    uVar1 = IO_DP_DRIVE::Read(param_1,0xc,0xc,pbVar4);
    if (uVar1 != '\0') {
      uVar3 = FUN_180009bb0(pbVar4,uVar9);
      uVar11 = 0;
      if (uVar7 != 0) {
        puVar8 = (uint *)(pbVar4 + uVar9);
        do {
          if (*puVar8 != uVar3) goto LAB_180006773;
          uVar11 = uVar11 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar11 < uVar7);
      }
      _Src = pbVar4 + uVar2 * 9;
      if (pbVar4 + uVar2 * 9 != (byte *)0x0) goto LAB_1800067df;
LAB_180006773:
      uVar1 = IO_DP_DRIVE::Read(param_1,9,1,pbVar4);
      if (uVar1 != '\0') {
        uVar1 = IO_DP_DRIVE::Read(param_1,0x15,1,pbVar4 + _Size);
        if (uVar1 != '\0') {
          uVar5 = RtlCompareMemory(pbVar4,pbVar4 + _Size,_Size);
          if (uVar5 != _Size) goto LAB_180006866;
          _Src = pbVar4;
          goto LAB_1800067df;
        }
      }
    }
  }
  uVar10 = 0;
  (**(code **)(*(longlong *)param_2 + 0x20))(param_2,31000,0,3);
  MESSAGE::Display(param_2,"");
LAB_180006866:
  RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pbVar4);
  return uVar10;
}


/* ==================== Initialize @ 1800068b0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl EXFAT_SA::Initialize(class LOG_IO_DP_DRIVE * __ptr64,class MESSAGE
   * __ptr64) __ptr64 */

uchar __thiscall EXFAT_SA::Initialize(EXFAT_SA *this,LOG_IO_DP_DRIVE *param_1,MESSAGE *param_2)

{
  undefined8 *puVar1;
  uchar uVar2;
  int iVar3;
  
                    /* 0x68b0  22  ?Initialize@EXFAT_SA@@QEAAEPEAVLOG_IO_DP_DRIVE@@PEAVMESSAGE@@@Z
                        */
  puVar1 = *(undefined8 **)(this + 0x80);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(this + 0x80) = 0;
  }
  uVar2 = SUPERAREA::Initialize((SUPERAREA *)this,(MEM *)(this + 0x48),param_1,0x18,param_2);
  if (uVar2 != '\0') {
    iVar3 = (**(code **)(**(longlong **)(this + 0x30) + 0x18))();
    memset(*(void **)(this + 0x10),0,(ulonglong)(uint)(iVar3 * 0x18));
    *(undefined4 *)(this + 0x248) = 0;
    *(undefined4 *)(this + 0x24c) = 0;
    *(undefined4 *)(this + 600) = 0;
    *(undefined4 *)(this + 0x250) = 0;
    *(undefined4 *)(this + 0x254) = 0;
    *(undefined4 *)(this + 0x25c) = 0;
    *(undefined4 *)(this + 0x158) = 0;
    *(undefined4 *)(this + 0x15c) = 0;
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(this + 0x10);
  }
  return uVar2 != '\0';
}


/* ==================== FUN_180006990 @ 180006990 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180006990(undefined2 *param_1,longlong param_2)

{
  int iVar1;
  WCHAR *pWVar2;
  uint uVar3;
  WCHAR *pWVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  longlong lVar8;
  undefined1 auStack_138 [32];
  WCHAR local_118 [16];
  WCHAR local_f8 [97];
  WCHAR local_36 [7];
  ulonglong local_28;
  
  local_28 = DAT_1800261c0 ^ (ulonglong)auStack_138;
  iVar1 = GetLocaleInfoW(0x400,0xf,local_118,10);
  if (iVar1 == 0) {
    local_118[0] = L'\0';
  }
  lVar8 = -1;
  uVar6 = 0xffffffffffffffff;
  do {
    uVar6 = uVar6 + 1;
  } while (*(char *)(param_2 + uVar6) != '\0');
  uVar3 = 0;
  local_36[2] = 0;
  pWVar2 = local_36 + 1;
  while( true ) {
    if ((int)uVar6 == 0) break;
    while( true ) {
      pWVar4 = pWVar2;
      pWVar2 = pWVar4;
      if (pWVar4 < local_f8) goto LAB_180006a0f;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
      uVar3 = uVar3 + 1;
      *pWVar4 = (short)*(char *)(uVar6 + param_2);
      pWVar2 = pWVar4 + -1;
      if ((local_118[0] == L'\0') || (uVar3 != (uVar3 / 3) * 3)) break;
      if (uVar5 == 0) goto LAB_180006a0f;
      if (local_f8 <= pWVar2) {
        *pWVar2 = local_118[0];
        pWVar2 = pWVar4 + -2;
      }
    }
  }
LAB_180006a0f:
  pWVar2 = pWVar2 + 1;
  do {
    lVar8 = lVar8 + 1;
  } while (pWVar2[lVar8] != L'\0');
  if ((uint)lVar8 < 0xd) {
    uVar3 = 0xd - (uint)lVar8;
    if (uVar3 != 0) {
      puVar7 = param_1;
      for (uVar6 = (ulonglong)uVar3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar7 = 0x20;
        puVar7 = puVar7 + 1;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  uVar6 = (ulonglong)(0xe - uVar3);
  pWVar4 = param_1 + uVar3;
  if (0xe - uVar3 != 0) {
    if (uVar6 < 0x80000000) {
      lVar8 = 0x7ffffffe - uVar6;
      do {
        if ((lVar8 + uVar6 == 0) || (*pWVar2 == L'\0')) break;
        *pWVar4 = *pWVar2;
        pWVar2 = pWVar2 + 1;
        pWVar4 = pWVar4 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      pWVar2 = pWVar4 + -1;
      if (uVar6 != 0) {
        pWVar2 = pWVar4;
      }
      *pWVar2 = L'\0';
    }
    else {
      *pWVar4 = L'\0';
    }
  }
  return;
}


/* ==================== FUN_180006b0c @ 180006b0c ==================== */

undefined8 FUN_180006b0c(longlong param_1)

{
  ulonglong in_RAX;
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = 0xffff;
      goto LAB_180006b31;
    }
    do {
      in_RAX = *(ulonglong *)(param_1 + 0x10);
      if (*(ushort *)(in_RAX + uVar3 * 2) < 0x20) {
LAB_180006b92:
        return in_RAX & 0xffffffffffffff00;
      }
      uVar1 = *(ushort *)(in_RAX + uVar3 * 2);
LAB_180006b31:
      if (uVar1 < 0x3d) {
        if (((uVar1 == 0x3c) || (uVar1 == 0x22)) ||
           ((uVar1 == 0x2a ||
            ((((uVar1 == 0x2b || (uVar1 == 0x2c)) || (uVar1 == 0x2e)) ||
             ((uVar1 == 0x2f || (uVar1 == 0x3a)))))))) goto LAB_180006b92;
        bVar4 = uVar1 == 0x3b;
      }
      else {
        if ((((uVar1 == 0x3d) || (uVar1 == 0x3e)) || (uVar1 == 0x3f)) ||
           (((uVar1 == 0x5b || (uVar1 == 0x5c)) || (uVar1 == 0x5d)))) goto LAB_180006b92;
        bVar4 = uVar1 == 0x7c;
      }
      if (bVar4) goto LAB_180006b92;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x18));
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}


/* ==================== FUN_180006b9c @ 180006b9c ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_180006b9c(void)

{
  DWORD DVar1;
  DWORD DVar2;
  HMODULE hLibModule;
  ulonglong uVar3;
  undefined1 auStackY_438 [32];
  CHAR local_3d8 [112];
  CHAR local_368 [112];
  CHAR local_2f8 [112];
  WCHAR local_288 [104];
  WCHAR local_1b8 [104];
  WCHAR local_e8 [104];
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStackY_438;
  hLibModule = LoadLibraryExW(L"ULIB",(HANDLE)0x0,2);
  if (hLibModule != (HMODULE)0x0) {
    DVar1 = FormatMessageW(0xa00,hLibModule,0x7756,0,local_288,100,(va_list *)0x0);
    DVar2 = 0;
    if (DVar1 != 0) {
      DVar1 = FormatMessageW(0xa00,hLibModule,0x7757,0,local_1b8,100,(va_list *)0x0);
      DVar2 = 0;
      if (DVar1 != 0) {
        DVar2 = FormatMessageW(0xa00,hLibModule,0x7758,0,local_e8,100,(va_list *)0x0);
      }
    }
    FreeLibrary(hLibModule);
    if (DVar2 != 0) {
      WideCharToMultiByte(1,0,local_288,100,local_2f8,100,(LPCSTR)0x0,(LPBOOL)0x0);
      WideCharToMultiByte(1,0,local_1b8,100,local_368,100,(LPCSTR)0x0,(LPBOOL)0x0);
      WideCharToMultiByte(1,0,local_e8,100,local_3d8,100,(LPCSTR)0x0,(LPBOOL)0x0);
      uVar3 = FUN_18001caa8(0x180026380,0x200,0x1fb,1,'\x01','\x01','\x01',3);
      return (char)uVar3 != '\0';
    }
  }
  return false;
}


/* ==================== _guard_check_icall @ 180006de0 ==================== */

void _guard_check_icall(void)

{
  return;
}


/* ==================== FUN_180006dec @ 180006dec ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180006dec(undefined8 param_1,MESSAGE *param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,uint param_6,uint param_7)

{
  uchar uVar1;
  __uint64 _Var2;
  __uint64 _Var3;
  undefined1 auStackY_c8 [32];
  ulong local_98;
  ulong local_94;
  __uint64 local_90;
  __uint64 local_88;
  DSTRING local_80 [16];
  undefined2 *local_70;
  char local_50 [16];
  char local_40 [16];
  ulonglong local_30;
  
  local_30 = DAT_1800261c0 ^ (ulonglong)auStackY_c8;
  DSTRING::DSTRING(local_80);
  local_90 = 0;
  local_88 = 0;
  local_98 = 0;
  local_94 = 0;
  uVar1 = WSTRING::Initialize((WSTRING *)local_80,"             ",0xffffffff);
  if (uVar1 == '\0') {
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x801,0,3);
    MESSAGE::Display(param_2,"");
  }
  else {
    _Var3 = (ulonglong)param_6 * (param_4 & 0xffffffff);
    _Var2 = (ulonglong)param_5 * (param_4 & 0xffffffff);
    IFS_SYSTEM::FormatScaleTotalFreeClusters(_Var2,_Var3,&local_98,&local_94,&local_90,&local_88);
    FUN_180007a8c(local_50,0xe,"%10.1f",(double)((float)_Var2 / (float)local_90));
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,local_98,0,3);
    MESSAGE::Display(param_2,"%s",local_50);
    FUN_180007a8c(local_50,0xe,"%10.1f",(double)((float)_Var3 / (float)local_88));
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,local_94,0,3);
    MESSAGE::Display(param_2,"%s",local_50);
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x7f6,0,3);
    FUN_180007a8c(local_40,0xe,"%u",param_4 & 0xffffffff);
    FUN_180006990(local_70,(longlong)local_40);
    MESSAGE::Display(param_2,"%ws",local_70);
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x7f5,0,3);
    FUN_180007a8c(local_40,0xe,"%u",(ulonglong)param_6);
    FUN_180006990(local_70,(longlong)local_40);
    MESSAGE::Display(param_2,"%ws",local_70);
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x419,0,3);
    MESSAGE::Display(param_2,"");
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x89d,0,3);
    MESSAGE::Display(param_2,"%13u",0x20);
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0x419,0,3);
    MESSAGE::Display(param_2,"");
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,0xbbb,0,3);
    MESSAGE::Display(param_2,"%04X%04X",(ulonglong)(param_7 >> 0x10),(ulonglong)(param_7 & 0xffff));
  }
  DSTRING::~DSTRING(local_80);
  return;
}


/* ==================== FUN_1800071e0 @ 1800071e0 ==================== */

undefined1 FUN_1800071e0(void)

{
  return 7;
}


/* ==================== FUN_1800071ec @ 1800071ec ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

uchar FUN_1800071ec(longlong param_1)

{
  uchar uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 *_Dst;
  
  uVar1 = CLUSTER_CHAIN::ReadAndRecordBadSectors
                    ((CLUSTER_CHAIN *)(param_1 + 0x28),*(EXFATSECRUNBITMAP **)(param_1 + 0x88));
  if (uVar1 != '\0') {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      do {
        lVar5 = *(longlong *)(param_1 + 0x88);
        if ((*(uint *)(*(longlong *)(lVar5 + 0x10) +
                      (ulonglong)(uVar4 >> ((byte)*(undefined4 *)(lVar5 + 0x1c) & 0x3f)) * 4) >>
             (*(uint *)(lVar5 + 0x20) & uVar4 & 0x1f) & 1) != 0) {
          if ((*(longlong **)(param_1 + 0x38) == (longlong *)0x0) ||
             (lVar5 = **(longlong **)(param_1 + 0x38), lVar5 == 0)) {
            lVar5 = 0;
          }
          else {
            lVar5 = *(longlong *)(lVar5 + 0x10);
          }
          uVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x18))();
          _Dst = (undefined1 *)(lVar5 + (ulonglong)(uVar2 * uVar4));
          memset(_Dst,0,(ulonglong)uVar2);
          if (uVar2 >> 5 != 0) {
            uVar3 = (ulonglong)(uVar2 >> 5);
            do {
              *_Dst = 5;
              _Dst = _Dst + 0x20;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x74));
    }
    *(undefined1 *)(param_1 + 0x7c) = 0;
  }
  return uVar1;
}


/* ==================== FUN_1800072e4 @ 1800072e4 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1800072e4(EXFAT_SA *param_1,uint *param_2,int param_3,undefined8 param_4,char param_5,
             char param_6,char *param_7,MESSAGE *param_8)

{
  uint *puVar1;
  byte bVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uchar uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  __uint64 _Var12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 extraout_RAX;
  ulonglong uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint local_res18;
  HMEM local_c8 [16];
  uint local_b8;
  void *local_a8;
  CLUSTER_CHAIN local_98 [88];
  
  uVar19 = param_3 + 1;
  HMEM::HMEM(local_c8);
  CLUSTER_CHAIN::CLUSTER_CHAIN(local_98);
  uVar17 = 0;
  uVar21 = *param_2;
  uVar22 = (ulonglong)uVar21;
  bVar2 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar9 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar20 = iVar9 * (1 << (bVar2 & 0x1f));
  uVar7 = HMEM::Initialize(local_c8);
  if (uVar7 == '\0') {
    _Var12 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
    MESSAGE::DisplayMsg(param_8,0x43c,1,3,"%I64x%x",_Var12,0xe4c);
  }
  else {
    if (param_6 == '\0') {
LAB_1800074f7:
      local_res18 = 0;
      do {
        uVar21 = (uint)uVar22;
        if (uVar21 == 0) break;
        uVar7 = CLUSTER_CHAIN::Initialize
                          (local_98,(MEM *)local_c8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                           *(FAT **)(param_1 + 0x80),uVar21,1,'\0');
        if (uVar7 == '\0') goto LAB_180007771;
        uVar7 = CLUSTER_CHAIN::Read(local_98);
        if (uVar7 == '\0') {
          if (param_5 != '\0') {
            uVar3 = *(undefined4 *)(*(longlong *)(*(FAT **)(param_1 + 0x80) + 0x30) + uVar22 * 4);
            uVar11 = FAT::AllocChain(*(FAT **)(param_1 + 0x80),(EXFATBITMAP *)(param_1 + 0xb8),1,
                                     (ulong *)0x0);
            if ((uVar11 != 0) &&
               (uVar7 = CLUSTER_CHAIN::Initialize
                                  (local_98,(MEM *)local_c8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),
                                   param_1,*(FAT **)(param_1 + 0x80),uVar11,1,'\0'), uVar7 != '\0'))
            {
              memset(local_a8,0,(ulonglong)local_b8);
              uVar7 = CLUSTER_CHAIN::Write(local_98);
              if (uVar7 != '\0') {
                if (1 < uVar21) {
                  puVar1 = (uint *)(*(longlong *)(param_1 + 200) +
                                   (ulonglong)
                                   (uVar21 - 2 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f)) *
                                   4);
                  *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 0xd8) &
                                            (byte)(uVar21 - 2) & 0x1f);
                  param_1[300] = (EXFAT_SA)0x1;
                }
                lVar13 = *(longlong *)(param_1 + 0x80);
                *(undefined4 *)(*(longlong *)(lVar13 + 0x30) + uVar22 * 4) =
                     *(undefined4 *)(lVar13 + 0x40);
                *(undefined4 *)(lVar13 + 0x44) = 0xffffffff;
                *(undefined1 *)(lVar13 + 0x48) = 1;
                if (local_res18 == 0) {
                  *param_2 = uVar11;
                }
                else {
                  lVar13 = *(longlong *)(param_1 + 0x80);
                  *(ulong *)(*(longlong *)(lVar13 + 0x30) + (ulonglong)local_res18 * 4) = uVar11;
                  *(undefined4 *)(lVar13 + 0x44) = 0xffffffff;
                  *(undefined1 *)(lVar13 + 0x48) = 1;
                }
                lVar13 = *(longlong *)(param_1 + 0x80);
                *(undefined4 *)(*(longlong *)(lVar13 + 0x30) + (ulonglong)uVar11 * 4) = uVar3;
                *(undefined4 *)(lVar13 + 0x44) = 0xffffffff;
                *(undefined1 *)(lVar13 + 0x48) = 1;
                (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x433,0,3);
                MESSAGE::Display(param_8,"%W%d",param_4,uVar22);
                *param_7 = '\x01';
                uVar22 = (ulonglong)uVar11;
                goto LAB_1800076cf;
              }
            }
            (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x434,0,3);
            MESSAGE::Display(param_8,"%W%d",param_4,uVar22);
            goto LAB_180007771;
          }
          *param_7 = '\x01';
          goto LAB_18000776e;
        }
LAB_1800076cf:
        local_res18 = (uint)uVar22;
        uVar21 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + uVar22 * 4);
        uVar22 = (ulonglong)uVar21;
      } while (uVar21 != *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3c));
      if ((param_5 != '\0') && (*param_7 != '\0')) {
        if ((*(int *)(param_1 + 0x128) != 0) &&
           (cVar8 = (**(code **)(*(longlong *)(param_1 + 0xe0) + 0x20))(), cVar8 == '\0')) {
LAB_1800074b9:
          (**(code **)(*(longlong *)param_8 + 0x20))(param_8,0x7531,0,3);
          MESSAGE::Display(param_8,"");
          goto LAB_180007771;
        }
        param_1[300] = (EXFAT_SA)0x0;
      }
    }
    else {
      uVar15 = 0x20000 / (ulonglong)uVar20;
      uVar5 = uVar22;
      uVar6 = 1;
      uVar18 = uVar21;
      if (1 < (uint)uVar15) {
        uVar6 = uVar15;
      }
      while (uVar18 < uVar19) {
        uVar16 = (uint)uVar5;
        uVar10 = uVar19 - uVar16;
        if ((uint)uVar6 < uVar19 - uVar16) {
          uVar10 = (uint)uVar6;
        }
        uVar7 = CLUSTER_CHAIN::Initialize
                          (local_98,(MEM *)local_c8,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                           *(FAT **)(param_1 + 0x80),uVar16,uVar10,'\x01');
        if (uVar7 == '\0') goto LAB_180007771;
        uVar7 = CLUSTER_CHAIN::Read(local_98);
        if (uVar7 == '\0') {
          if (param_5 != '\0') {
            uVar14 = FUN_18000491c((longlong)param_1,*(longlong *)(param_1 + 0x80),uVar21,
                                   (uVar19 - uVar22) * (ulonglong)uVar20);
            if ((char)uVar14 == '\0') goto LAB_1800074b9;
            goto LAB_1800074f7;
          }
          *param_7 = '\x01';
          break;
        }
        uVar18 = uVar10 + uVar16;
        if (uVar16 < uVar18) {
          uVar15 = (ulonglong)uVar10;
          lVar13 = uVar5 << 2;
          do {
            lVar4 = *(longlong *)(param_1 + 0x80);
            if (*(int *)(*(longlong *)(lVar4 + 0x30) + lVar13) == -9) {
              *(undefined4 *)(*(longlong *)(lVar4 + 0x30) + lVar13) = 0;
              *(undefined4 *)(lVar4 + 0x44) = 0xffffffff;
              *(undefined1 *)(lVar4 + 0x48) = 1;
            }
            lVar13 = lVar13 + 4;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
        uVar5 = (ulonglong)uVar18;
        uVar6 = (ulonglong)uVar10;
      }
    }
LAB_18000776e:
    uVar17 = 1;
  }
LAB_180007771:
  CLUSTER_CHAIN::~CLUSTER_CHAIN(local_98);
  HMEM::~HMEM(local_c8);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar17);
}


/* ==================== FUN_1800077ac @ 1800077ac ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1800077ac(EXFAT_SA *param_1,uint *param_2,uint param_3,undefined8 param_4,undefined1 *param_5,
             uchar param_6,MESSAGE *param_7)

{
  byte bVar1;
  bool bVar2;
  uchar uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_RAX;
  code *pcVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  EXFATDIR local_f8 [32];
  longlong local_d8;
  CLUSTER_CHAIN local_d0 [84];
  undefined1 local_7c;
  longlong local_70;
  HMEM local_68 [48];
  
  HMEM::HMEM(local_68);
  EXFATDIR::EXFATDIR(local_f8);
  uVar9 = 0;
  *param_5 = 0;
  bVar2 = false;
  uVar3 = EXFATDIR::Initialize
                    (local_f8,local_68,*(LOG_IO_DP_DRIVE **)(param_1 + 0x30),param_1,
                     *(FAT **)(param_1 + 0x80),*param_2,(ulonglong)param_3,param_6);
  uVar8 = uVar9;
  if ((uVar3 != '\0') && (uVar3 = FUN_1800071ec((longlong)local_f8), uVar3 != '\0')) {
    uVar8 = 1;
    uVar13 = 0;
    if (param_3 != 0) {
      lVar11 = local_70;
      do {
        iVar4 = 1 << (*(byte *)(*(longlong *)(local_d8 + 0x70) + 0x6d) & 0x1f);
        uVar10 = iVar4 * uVar13;
        uVar12 = iVar4 + uVar10;
        if (uVar10 < uVar12) {
          do {
            if ((*(uint *)(*(longlong *)(lVar11 + 0x10) +
                          (ulonglong)(uVar10 >> ((byte)*(undefined4 *)(lVar11 + 0x1c) & 0x3f)) * 4)
                 >> (*(uint *)(lVar11 + 0x20) & uVar10 & 0x1f) & 1) != 0) {
              if (param_6 != '\0') {
                bVar1 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
                iVar4 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
                uVar6 = FUN_18000491c((longlong)param_1,*(longlong *)(param_1 + 0x80),*param_2,
                                      (ulonglong)(iVar4 * (1 << (bVar1 & 0x1f)) * param_3));
                if ((char)uVar6 == '\0') {
                  (**(code **)(*(longlong *)param_7 + 0x20))(param_7,0x7531,0,3);
                  MESSAGE::Display(param_7,"");
                  uVar8 = uVar9;
                  goto LAB_1800079c3;
                }
                param_6 = '\0';
              }
              bVar2 = true;
              uVar5 = FAT::AllocChain(*(FAT **)(param_1 + 0x80),(EXFATBITMAP *)(param_1 + 0xb8),1,
                                      (ulong *)0x0);
              if ((uVar5 == 0) ||
                 (uVar6 = FUN_18001860c((longlong)local_f8,*(FAT **)(param_1 + 0x80),param_2,uVar13,
                                        uVar5), (char)uVar6 == '\0')) {
                pcVar7 = *(code **)(*(longlong *)param_7 + 0x20);
                goto LAB_180007a49;
              }
              lVar11 = local_70;
              break;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar12);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < param_3);
      if (bVar2) {
        uVar3 = CLUSTER_CHAIN::WriteAndSkipBadSectors(local_d0);
        if (uVar3 != '\0') {
          local_7c = 0;
        }
        pcVar7 = *(code **)(*(longlong *)param_7 + 0x20);
        if (uVar3 == '\0') {
LAB_180007a49:
          (*pcVar7)(param_7,0x434,0,3);
          MESSAGE::Display(param_7,"%W%d",param_4,(ulonglong)uVar13);
          uVar8 = uVar9;
        }
        else {
          (*pcVar7)(param_7,0x433,0);
          MESSAGE::Display(param_7,"%W%d",param_4,(ulonglong)uVar13);
          *param_5 = 1;
          uVar8 = 1;
        }
      }
    }
  }
LAB_1800079c3:
  EXFATDIR::~EXFATDIR(local_f8);
  HMEM::~HMEM(local_68);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar8);
}


/* ==================== FUN_180007a80 @ 180007a80 ==================== */

undefined1 FUN_180007a80(void)

{
  return 0;
}


/* ==================== FUN_180007a8c @ 180007a8c ==================== */

undefined8 FUN_180007a8c(char *param_1,longlong param_2,char *param_3,undefined8 param_4)

{
  ulonglong _Count;
  int iVar1;
  undefined8 uVar2;
  undefined8 local_res20;
  
  if (param_2 - 1U < 0x7fffffff) {
    _Count = param_2 - 1;
    uVar2 = 0;
    local_res20 = param_4;
    iVar1 = _vsnprintf(param_1,_Count,param_3,(va_list)&local_res20);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      param_1[_Count] = '\0';
      uVar2 = 0x8007007a;
    }
    else if ((longlong)iVar1 == _Count) {
      param_1[_Count] = '\0';
    }
  }
  else {
    uVar2 = 0x80070057;
    if (param_2 != 0) {
      *param_1 = '\0';
    }
  }
  return uVar2;
}


/* ==================== FUN_180007b00 @ 180007b00 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_180007b00(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5,
             char param_6,MESSAGE *param_7)

{
  uint *puVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  __uint64 _Var5;
  uint7 extraout_var;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  uVar9 = 0;
  uVar12 = *(uint *)(*(longlong *)(param_2 + 0x10) + 0x14);
  if (param_5 == 0) {
    uVar8 = uVar12;
  }
  else if (param_6 == '\0') {
    uVar8 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + (ulonglong)param_5 * 4);
  }
  else {
    uVar8 = param_5 + 1;
  }
  bVar2 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar10 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar4 = iVar10 * (1 << (bVar2 & 0x1f));
  if (param_6 == '\0') {
    iVar10 = 0;
    if (uVar12 != uVar8) {
      do {
        iVar10 = iVar10 + 1;
        uVar12 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) +
                          (ulonglong)uVar12 * 4);
        if (uVar12 == *(uint *)(*(longlong *)(param_1 + 0x80) + 0x3c)) {
          _Var5 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatsa.cxx");
          MESSAGE::DisplayMsg(param_7,0x43c,1,3,"%I64x%x",_Var5,0xd15);
          lVar6 = (ulonglong)extraout_var << 8;
          goto LAB_180007dc0;
        }
      } while (uVar12 != uVar8);
    }
    do {
      if (((param_4 != 0) && (1 < uVar8)) &&
         (uVar12 = uVar8 - 2,
         (*(uint *)(*(longlong *)(param_3 + 0x10) +
                   (ulonglong)(uVar12 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4) >>
          (*(uint *)(param_3 + 0x20) & uVar12 & 0x1f) & 1) == 0)) {
        puVar1 = (uint *)(*(longlong *)(param_4 + 0x10) +
                         (ulonglong)(uVar12 >> ((byte)*(undefined4 *)(param_4 + 0x1c) & 0x3f)) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_4 + 0x20) & (byte)uVar12 & 0x1f);
        *(undefined1 *)(param_4 + 0x74) = 1;
      }
      lVar6 = *(longlong *)(param_1 + 0x80);
      uVar8 = *(uint *)(*(longlong *)(lVar6 + 0x30) + (ulonglong)uVar8 * 4);
    } while (uVar8 != *(uint *)(lVar6 + 0x3c));
    if (param_5 != 0) {
      *(uint *)(*(longlong *)(lVar6 + 0x30) + (ulonglong)param_5 * 4) = *(uint *)(lVar6 + 0x3c);
      *(undefined4 *)(lVar6 + 0x44) = 0xffffffff;
      *(undefined1 *)(lVar6 + 0x48) = 1;
      pcVar3 = *(char **)(param_2 + 0x10);
      uVar7 = (ulonglong)(uVar4 * iVar10);
      *(ulonglong *)(pcVar3 + 0x18) = uVar7;
      if (*pcVar3 == -0x40) {
        *(ulonglong *)(*(longlong *)(param_2 + 0x10) + 8) = uVar7;
      }
      goto LAB_180007db5;
    }
    *(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x14) = 0;
  }
  else {
    uVar7 = (ulonglong)uVar4;
    uVar4 = uVar8;
    for (iVar10 = ((int)((longlong)
                         (*(longlong *)(*(longlong *)(param_2 + 0x10) + 0x18) + -1 + uVar7) /
                        (longlong)uVar7) - uVar8) + uVar12; iVar10 != 0; iVar10 = iVar10 + -1) {
      if (((param_4 != 0) && (1 < uVar4)) &&
         (uVar11 = uVar4 - 2,
         (*(uint *)(*(longlong *)(param_3 + 0x10) +
                   (ulonglong)(uVar11 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4) >>
          (*(uint *)(param_3 + 0x20) & uVar11 & 0x1f) & 1) == 0)) {
        puVar1 = (uint *)(*(longlong *)(param_4 + 0x10) +
                         (ulonglong)(uVar11 >> ((byte)*(undefined4 *)(param_4 + 0x1c) & 0x3f)) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_4 + 0x20) & (byte)uVar11 & 0x1f);
        *(undefined1 *)(param_4 + 0x74) = 1;
      }
      uVar4 = uVar4 + 1;
    }
    pcVar3 = *(char **)(param_2 + 0x10);
    if (param_5 != 0) {
      lVar6 = (uVar8 - uVar12) * uVar7;
      *(longlong *)(pcVar3 + 0x18) = lVar6;
      if (*pcVar3 == -0x40) {
        *(longlong *)(*(longlong *)(param_2 + 0x10) + 8) = lVar6;
      }
      goto LAB_180007db5;
    }
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
  }
  *(undefined1 *)(*(longlong *)(param_2 + 0x18) + 0x7c) = 1;
  pcVar3 = *(char **)(param_2 + 0x10);
  pcVar3[0x18] = '\0';
  pcVar3[0x19] = '\0';
  pcVar3[0x1a] = '\0';
  pcVar3[0x1b] = '\0';
  pcVar3[0x1c] = '\0';
  pcVar3[0x1d] = '\0';
  pcVar3[0x1e] = '\0';
  pcVar3[0x1f] = '\0';
  if (*pcVar3 == -0x40) {
    *(undefined8 *)(*(longlong *)(param_2 + 0x10) + 8) = 0;
  }
LAB_180007db5:
  lVar6 = *(longlong *)(param_2 + 0x18);
  uVar9 = 1;
  *(undefined1 *)(lVar6 + 0x7c) = 1;
LAB_180007dc0:
  return CONCAT71((int7)((ulonglong)lVar6 >> 8),uVar9);
}


/* ==================== FUN_180007df0 @ 180007df0 ==================== */

void FUN_180007df0(undefined8 param_1,int *param_2)

{
  PSRWLOCK SRWLock;
  
  if (*param_2 != 0) {
    SRWLock = (PSRWLOCK)(param_2 + 2);
    AcquireSRWLockExclusive(SRWLock);
    if (*param_2 != 0) {
      FUN_18000e138((longlong)param_2);
      *(undefined1 *)(param_2 + 6) = 0;
    }
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


/* ==================== FUN_180007e50 @ 180007e50 ==================== */

void FUN_180007e50(char *param_1)

{
  if (*param_1 != '\0') {
    FUN_18000bbbc((LPCRITICAL_SECTION)(param_1 + 0x98),(PSRWLOCK)(param_1 + 0x20));
  }
  return;
}


/* ==================== FUN_180007e80 @ 180007e80 ==================== */

void FUN_180007e80(char *param_1)

{
  if (*param_1 != '\0') {
    FUN_18000bbbc((LPCRITICAL_SECTION)(param_1 + 0x48),(PSRWLOCK)(param_1 + 0x20));
  }
  return;
}


/* ==================== FUN_180007eb0 @ 180007eb0 ==================== */

void FUN_180007eb0(undefined8 param_1,char *param_2)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  
  if (*param_2 != '\0') {
    SRWLock = (PSRWLOCK)(param_2 + 0x28);
    AcquireSRWLockExclusive(SRWLock);
    plVar1 = (longlong *)(param_2 + 0xe8);
    if (0xb < (ulonglong)(*(longlong *)(param_2 + 0xf0) - *plVar1)) {
      FUN_180017090(plVar1);
      *(longlong *)(param_2 + 0xf0) = *plVar1;
    }
    param_2[0x40] = '\0';
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


/* ==================== FUN_180007f30 @ 180007f30 ==================== */

void FUN_180007f30(void)

{
  if (DAT_1800269e8 != 0) {
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
    if (DAT_1800269e8 != 0) {
      FUN_18000e138(0x1800269e8);
      DAT_180026a00 = 0;
    }
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  }
  return;
}


/* ==================== FUN_180007f90 @ 180007f90 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180007f90(undefined8 param_1,char *param_2)

{
  PSRWLOCK SRWLock;
  char cVar1;
  bool bVar2;
  
  if (*param_2 != '\0') {
    SRWLock = (PSRWLOCK)(param_2 + 0x20);
    AcquireSRWLockExclusive(SRWLock);
    param_2[0x41] = '\0';
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
    if (DAT_180027218 == '\0') {
      if ((DAT_180027220 != (code *)0x0) && (cVar1 = (*DAT_180027220)(), cVar1 != '\0')) {
        return;
      }
      bVar2 = FUN_180009fbc((longlong)param_2);
      if (bVar2) {
        FUN_18000bbbc((LPCRITICAL_SECTION)(*(PSRWLOCK *)(param_2 + 0x18) + 0x19),
                      *(PSRWLOCK *)(param_2 + 0x18));
        FUN_18000e574(*(PSRWLOCK *)(param_2 + 0x18));
      }
    }
  }
  return;
}


/* ==================== thunk_FUN_18000bce0 @ 180008030 ==================== */

void thunk_FUN_18000bce0(int *param_1)

{
  PSRWLOCK SRWLock;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 != 0) {
    SRWLock = (PSRWLOCK)(param_1 + 2);
    AcquireSRWLockExclusive(SRWLock);
    piVar1 = *(int **)(param_1 + 0x12);
    for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != piVar1; piVar3 = piVar3 + 4) {
      LOCK();
      **(uint **)(piVar3 + 2) = **(uint **)(piVar3 + 2) & (-(uint)(*piVar3 != 0) & 0x83a) - 0x83f;
      UNLOCK();
    }
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x10);
    iVar2 = 1;
    if (param_1[7] + 1 != 0) {
      iVar2 = param_1[7] + 1;
    }
    param_1[7] = iVar2;
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


/* ==================== thunk_FUN_180008578 @ 18000803c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_180008578(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  DWORD DVar5;
  BOOL BVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  bool bVar10;
  int aiStackX_8 [2];
  undefined8 uStackX_10;
  undefined8 uStackX_20;
  undefined4 *in_stack_00000038;
  undefined1 auStack_1438 [1024];
  wchar_t awStack_1038 [2048];
  ulonglong uStack_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x180008596;
  lVar7 = FUN_18001cdd0();
  lVar7 = -lVar7;
  uStack_38 = DAT_1800261c0 ^ (longlong)awStack_1038 + lVar7 + 0x1010;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x1800085c8;
  memset((void *)((longlong)awStack_1038 + lVar7 + 0x1030),0,0x98);
  awStack_1038[0] = L'\0';
  auStack_1438[0] = 0;
  uVar8 = *in_stack_00000038;
  uVar1 = in_stack_00000038[1];
  *(undefined4 *)((longlong)aiStackX_8 + lVar7 + -8) = uVar8;
  *(undefined4 *)((longlong)aiStackX_8 + lVar7 + -4) = uVar1;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x1800085f0;
  iVar4 = FUN_18000e4ac(uVar8);
  iVar2 = in_stack_00000038[2];
  *(undefined4 *)((longlong)awStack_1038 + lVar7 + 0x1030) = 1;
  uVar8 = 0;
  if (iVar2 == 1) {
    uVar8 = 8;
  }
  *(undefined4 *)((longlong)awStack_1038 + lVar7 + 0x1034) = uVar8;
  LOCK();
  UNLOCK();
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1448) = 0;
  *(int *)((longlong)aiStackX_8 + lVar7) = DAT_180027180 + 1;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x180008629;
  DAT_180027180 = DAT_180027180 + 1;
  DVar5 = GetCurrentThreadId();
  puVar9 = (undefined1 *)((longlong)awStack_1038 + lVar7 + 0x1010);
  *(undefined4 *)(auStack_1438 + lVar7 + 0x1470) = param_2;
  *(DWORD *)(auStack_1438 + lVar7 + 0x1450) = DVar5;
  *(int *)(auStack_1438 + lVar7 + 0x1474) = iVar4;
  *(undefined **)(auStack_1438 + lVar7 + 0x1468) = &DAT_180021648;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1458) = 0;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1460) = 0;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1478) = 0;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1480) = 0;
  *(undefined8 *)(auStack_1438 + lVar7 + 0x1488) = 0;
  if (DAT_180027238 != (code *)0x0) {
    *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x180008687;
    (*DAT_180027238)();
    puVar9 = (undefined1 *)((longlong)awStack_1038 + lVar7 + 0x1010);
  }
  if (DAT_180027250 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086a7;
    (*DAT_180027250)(puVar9 + 0x20);
  }
  if (DAT_180027248 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086c7;
    (*DAT_180027248)(puVar9 + 0x20,auStack_1438,0x400);
  }
  if (DAT_180027240 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086dd;
    (*DAT_180027240)(puVar9 + 0x20);
  }
  if ((DAT_180027208 != (code *)0x0) && ((puVar9[0x24] & 2) == 0)) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086fa;
    (*DAT_180027208)(puVar9 + 0x20);
  }
  if (-1 < *(int *)(puVar9 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar9 + -8) = &UNK_180008813;
    FUN_180016b68();
  }
  if (DAT_180027279 == '\0') {
    if (DAT_180027280 == (code *)0x0) {
      *(undefined8 *)(puVar9 + -8) = 0x18000872a;
      BVar6 = IsDebuggerPresent();
      bVar10 = BVar6 == 0;
    }
    else {
      *(undefined8 *)(puVar9 + -8) = 0x18000871f;
      cVar3 = (*DAT_180027280)();
      bVar10 = cVar3 == '\0';
    }
    if (!bVar10) goto LAB_180008733;
  }
  else {
LAB_180008733:
    if ((puVar9[0x24] & 2) == 0) {
      if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
        *(undefined8 *)(puVar9 + -8) = 0x18000878e;
        (*DAT_180027288)(puVar9 + 0x20,awStack_1038,0x800);
      }
      if (awStack_1038[0] == L'\0') {
        *(undefined8 *)(puVar9 + -8) = 0x1800087ac;
        FUN_18000abec(awStack_1038,0x800,(int *)(puVar9 + 0x20));
      }
      *(undefined8 *)(puVar9 + -8) = 0x1800087ba;
      OutputDebugStringW(awStack_1038);
      goto LAB_1800087bf;
    }
  }
  if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
    *(undefined8 *)(puVar9 + -8) = 0x18000875e;
    (*DAT_180027288)(puVar9 + 0x20,0,0);
  }
LAB_1800087bf:
  if ((((puVar9[0x24] & 4) != 0) || (DAT_180027278 != '\0')) && (DAT_180027228 != (code *)0x0)) {
    *(undefined8 *)(puVar9 + -8) = 0x1800087e0;
    (*DAT_180027228)();
  }
  if ((puVar9[0x24] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar9 + -8) = &UNK_18000881e;
    FUN_18001697c((longlong)(puVar9 + 0x20));
  }
  *(undefined8 *)(puVar9 + -8) = 0x1800087f6;
  return;
}


/* ==================== FUN_180008048 @ 180008048 ==================== */

void FUN_180008048(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180008828(param_1,param_2,param_3,param_4);
  return;
}


/* ==================== FUN_18000808c @ 18000808c ==================== */

void FUN_18000808c(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 *param_7)

{
  code *pcVar1;
  undefined8 in_stack_ffffffffffffffc8;
  
  FUN_180008300(param_1,param_2,param_3,param_4,in_stack_ffffffffffffffc8,param_6,param_7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


/* ==================== FUN_1800080b8 @ 1800080b8 ==================== */

void FUN_1800080b8(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 local_28;
  uint local_20;
  uint local_18 [4];
  
  uVar2 = FUN_18000aeb4(param_1,param_2,
                        "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",param_4,
                        in_stack_ffffffffffffffa8,param_6);
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  puVar3 = FUN_18000a5b0(local_18,uVar2);
  local_28 = *(undefined8 *)puVar3;
  local_20 = puVar3[2];
  FUN_18000808c(param_1,param_2,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                param_4,in_stack_ffffffffffffffa8,param_6,(undefined4 *)&local_28);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


/* ==================== FUN_180008138 @ 180008138 ==================== */

uint FUN_180008138(undefined8 param_1,uint param_2)

{
  DWORD DVar1;
  undefined8 in_stack_00000030;
  
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    FUN_180008244(param_1,param_2,&DAT_180021648,0,0,in_stack_00000030,0x8007029c);
    DVar1 = 0x29c;
  }
  else if ((int)DVar1 < 1) goto LAB_1800081a4;
  DVar1 = DVar1 & 0xffff | 0x80070000;
LAB_1800081a4:
  FUN_18000b400(DVar1);
  thunk_FUN_180008578(param_1,param_2);
  return DVar1;
}


/* ==================== FUN_1800081f0 @ 1800081f0 ==================== */

void FUN_1800081f0(undefined8 param_1,undefined4 param_2)

{
  uint in_stack_00000038;
  
  FUN_18000b400(in_stack_00000038);
  thunk_FUN_180008578(param_1,param_2);
  return;
}


/* ==================== FUN_180008244 @ 180008244 ==================== */

void FUN_180008244(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,uint param_7)

{
  FUN_18000b400(param_7);
  FUN_180008048(param_1,param_2,param_3,param_4);
  return;
}


/* ==================== FUN_1800082a4 @ 1800082a4 ==================== */

void FUN_1800082a4(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  uint *puVar2;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 local_28;
  uint local_20;
  uint local_18 [6];
  
  puVar2 = FUN_18000a5b0(local_18,0x8000ffff);
  local_28 = *(undefined8 *)puVar2;
  local_20 = puVar2[2];
  FUN_18000808c(param_1,param_2,param_3,param_3,in_stack_ffffffffffffffa8,param_6,
                (undefined4 *)&local_28);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


/* ==================== FUN_180008300 @ 180008300 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180008300(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  DWORD DVar5;
  uint uVar6;
  BOOL BVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  bool bVar12;
  DWORD aDStackX_8 [2];
  undefined8 auStackX_10 [2];
  undefined1 local_1438 [1024];
  wchar_t local_1038 [2044];
  undefined8 uStack_40;
  
  uStack_40 = 0x180008322;
  lVar8 = FUN_18001cdd0();
  lVar8 = -lVar8;
  *(undefined8 *)((longlong)local_1038 + lVar8 + 0xff8) = 0x180008347;
  memset((void *)((longlong)local_1038 + lVar8 + 0x1020),0,0x98);
  puVar3 = param_7;
  local_1038[0] = L'\0';
  local_1438[0] = 0;
  uVar10 = *param_7;
  uVar1 = param_7[1];
  *(undefined4 *)((longlong)local_1038 + lVar8 + 0x1028) = uVar10;
  *(undefined4 *)((longlong)local_1038 + lVar8 + 0x102c) = uVar1;
  *(undefined8 *)((longlong)local_1038 + lVar8 + 0xff8) = 0x18000836f;
  uVar9 = FUN_18000e330(uVar10);
  iVar2 = puVar3[2];
  *(undefined4 *)((longlong)local_1038 + lVar8 + 0x1020) = 3;
  uVar10 = 0;
  if (iVar2 == 1) {
    uVar10 = 8;
  }
  *(undefined4 *)((longlong)local_1038 + lVar8 + 0x1024) = uVar10;
  LOCK();
  UNLOCK();
  *(undefined8 *)((longlong)aDStackX_8 + lVar8 + -8) = 0;
  *(int *)((longlong)local_1038 + lVar8 + 0x1030) = DAT_180027180 + 1;
  *(undefined8 *)((longlong)local_1038 + lVar8 + 0xff8) = 0x1800083a8;
  DAT_180027180 = DAT_180027180 + 1;
  DVar5 = GetCurrentThreadId();
  puVar11 = (undefined1 *)((longlong)local_1038 + lVar8 + 0x1000);
  *(undefined8 *)(local_1438 + lVar8 + 0x1458) = param_3;
  *(DWORD *)((longlong)aDStackX_8 + lVar8) = DVar5;
  *(undefined4 *)(local_1438 + lVar8 + 0x1460) = param_2;
  *(int *)(local_1438 + lVar8 + 0x1464) = (int)uVar9;
  *(undefined8 *)((longlong)auStackX_10 + lVar8) = 0;
  *(undefined8 *)((longlong)auStackX_10 + lVar8 + 8) = 0;
  *(undefined8 *)(local_1438 + lVar8 + 0x1468) = 0;
  *(undefined8 *)(local_1438 + lVar8 + 0x1470) = 0;
  *(undefined8 *)(local_1438 + lVar8 + 0x1478) = 0;
  if (DAT_180027238 != (code *)0x0) {
    *(undefined8 *)((longlong)local_1038 + lVar8 + 0xff8) = 0x180008400;
    (*DAT_180027238)();
    puVar11 = (undefined1 *)((longlong)local_1038 + lVar8 + 0x1000);
  }
  if (DAT_180027250 != (code *)0x0) {
    *(undefined8 *)(puVar11 + -8) = 0x180008420;
    (*DAT_180027250)(puVar11 + 0x20);
  }
  if (DAT_180027248 != (code *)0x0) {
    *(undefined8 *)(puVar11 + -8) = 0x180008440;
    (*DAT_180027248)(puVar11 + 0x20,local_1438,0x400);
  }
  if (DAT_180027240 != (code *)0x0) {
    *(undefined8 *)(puVar11 + -8) = 0x180008456;
    (*DAT_180027240)(puVar11 + 0x20);
  }
  if ((DAT_180027208 != (code *)0x0) && ((puVar11[0x24] & 2) == 0)) {
    *(undefined8 *)(puVar11 + -8) = 0x180008473;
    (*DAT_180027208)(puVar11 + 0x20);
  }
  if (-1 < *(int *)(puVar11 + 0x28)) {
    *(undefined4 *)(puVar11 + 0x28) = 0x8000ffff;
    *(undefined8 *)(puVar11 + -8) = 0x180008488;
    uVar6 = FUN_18000b400(0x8000ffff);
    *(uint *)(puVar11 + 0x2c) = uVar6;
  }
  if (DAT_180027279 == '\0') {
    if (DAT_180027280 == (code *)0x0) {
      *(undefined8 *)(puVar11 + -8) = 0x1800084b1;
      BVar7 = IsDebuggerPresent();
      bVar12 = BVar7 == 0;
    }
    else {
      *(undefined8 *)(puVar11 + -8) = 0x1800084a6;
      cVar4 = (*DAT_180027280)();
      bVar12 = cVar4 == '\0';
    }
    if (!bVar12) goto LAB_1800084ba;
  }
  else {
LAB_1800084ba:
    if ((puVar11[0x24] & 2) == 0) {
      if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
        *(undefined8 *)(puVar11 + -8) = 0x180008515;
        (*DAT_180027288)(puVar11 + 0x20,local_1038,0x800);
      }
      if (local_1038[0] == L'\0') {
        *(undefined8 *)(puVar11 + -8) = 0x180008533;
        FUN_18000abec(local_1038,0x800,(int *)(puVar11 + 0x20));
      }
      *(undefined8 *)(puVar11 + -8) = 0x180008541;
      OutputDebugStringW(local_1038);
      goto LAB_180008546;
    }
  }
  if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
    *(undefined8 *)(puVar11 + -8) = 0x1800084e5;
    (*DAT_180027288)(puVar11 + 0x20,0,0);
  }
LAB_180008546:
  if ((((puVar11[0x24] & 4) != 0) || (DAT_180027278 != '\0')) && (DAT_180027228 != (code *)0x0)) {
    *(undefined8 *)(puVar11 + -8) = 0x180008567;
    (*DAT_180027228)();
  }
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar11 + -8) = &UNK_180008571;
  FUN_18001697c((longlong)(puVar11 + 0x20));
}


/* ==================== FUN_180008578 @ 180008578 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180008578(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  DWORD DVar5;
  BOOL BVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  bool bVar10;
  int aiStackX_8 [2];
  undefined8 uStackX_10;
  undefined8 uStackX_20;
  undefined4 *in_stack_00000038;
  undefined1 local_1438 [1024];
  wchar_t local_1038 [2048];
  ulonglong local_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x180008596;
  lVar7 = FUN_18001cdd0();
  lVar7 = -lVar7;
  local_38 = DAT_1800261c0 ^ (longlong)local_1038 + lVar7 + 0x1010;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x1800085c8;
  memset((void *)((longlong)local_1038 + lVar7 + 0x1030),0,0x98);
  local_1038[0] = L'\0';
  local_1438[0] = 0;
  uVar8 = *in_stack_00000038;
  uVar1 = in_stack_00000038[1];
  *(undefined4 *)((longlong)aiStackX_8 + lVar7 + -8) = uVar8;
  *(undefined4 *)((longlong)aiStackX_8 + lVar7 + -4) = uVar1;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x1800085f0;
  iVar4 = FUN_18000e4ac(uVar8);
  iVar2 = in_stack_00000038[2];
  *(undefined4 *)((longlong)local_1038 + lVar7 + 0x1030) = 1;
  uVar8 = 0;
  if (iVar2 == 1) {
    uVar8 = 8;
  }
  *(undefined4 *)((longlong)local_1038 + lVar7 + 0x1034) = uVar8;
  LOCK();
  UNLOCK();
  *(undefined8 *)(local_1438 + lVar7 + 0x1448) = 0;
  *(int *)((longlong)aiStackX_8 + lVar7) = DAT_180027180 + 1;
  *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x180008629;
  DAT_180027180 = DAT_180027180 + 1;
  DVar5 = GetCurrentThreadId();
  puVar9 = (undefined1 *)((longlong)local_1038 + lVar7 + 0x1010);
  *(undefined4 *)(local_1438 + lVar7 + 0x1470) = param_2;
  *(DWORD *)(local_1438 + lVar7 + 0x1450) = DVar5;
  *(int *)(local_1438 + lVar7 + 0x1474) = iVar4;
  *(undefined **)(local_1438 + lVar7 + 0x1468) = &DAT_180021648;
  *(undefined8 *)(local_1438 + lVar7 + 0x1458) = 0;
  *(undefined8 *)(local_1438 + lVar7 + 0x1460) = 0;
  *(undefined8 *)(local_1438 + lVar7 + 0x1478) = 0;
  *(undefined8 *)(local_1438 + lVar7 + 0x1480) = 0;
  *(undefined8 *)(local_1438 + lVar7 + 0x1488) = 0;
  if (DAT_180027238 != (code *)0x0) {
    *(undefined8 *)((longlong)&uStack_30 + lVar7) = 0x180008687;
    (*DAT_180027238)();
    puVar9 = (undefined1 *)((longlong)local_1038 + lVar7 + 0x1010);
  }
  if (DAT_180027250 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086a7;
    (*DAT_180027250)(puVar9 + 0x20);
  }
  if (DAT_180027248 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086c7;
    (*DAT_180027248)(puVar9 + 0x20,local_1438,0x400);
  }
  if (DAT_180027240 != (code *)0x0) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086dd;
    (*DAT_180027240)(puVar9 + 0x20);
  }
  if ((DAT_180027208 != (code *)0x0) && ((puVar9[0x24] & 2) == 0)) {
    *(undefined8 *)(puVar9 + -8) = 0x1800086fa;
    (*DAT_180027208)(puVar9 + 0x20);
  }
  if (-1 < *(int *)(puVar9 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar9 + -8) = &UNK_180008813;
    FUN_180016b68();
  }
  if (DAT_180027279 == '\0') {
    if (DAT_180027280 == (code *)0x0) {
      *(undefined8 *)(puVar9 + -8) = 0x18000872a;
      BVar6 = IsDebuggerPresent();
      bVar10 = BVar6 == 0;
    }
    else {
      *(undefined8 *)(puVar9 + -8) = 0x18000871f;
      cVar3 = (*DAT_180027280)();
      bVar10 = cVar3 == '\0';
    }
    if (!bVar10) goto LAB_180008733;
  }
  else {
LAB_180008733:
    if ((puVar9[0x24] & 2) == 0) {
      if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
        *(undefined8 *)(puVar9 + -8) = 0x18000878e;
        (*DAT_180027288)(puVar9 + 0x20,local_1038,0x800);
      }
      if (local_1038[0] == L'\0') {
        *(undefined8 *)(puVar9 + -8) = 0x1800087ac;
        FUN_18000abec(local_1038,0x800,(int *)(puVar9 + 0x20));
      }
      *(undefined8 *)(puVar9 + -8) = 0x1800087ba;
      OutputDebugStringW(local_1038);
      goto LAB_1800087bf;
    }
  }
  if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
    *(undefined8 *)(puVar9 + -8) = 0x18000875e;
    (*DAT_180027288)(puVar9 + 0x20,0,0);
  }
LAB_1800087bf:
  if ((((puVar9[0x24] & 4) != 0) || (DAT_180027278 != '\0')) && (DAT_180027228 != (code *)0x0)) {
    *(undefined8 *)(puVar9 + -8) = 0x1800087e0;
    (*DAT_180027228)();
  }
  if ((puVar9[0x24] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar9 + -8) = &UNK_18000881e;
    FUN_18001697c((longlong)(puVar9 + 0x20));
  }
  *(undefined8 *)(puVar9 + -8) = 0x1800087f6;
  return;
}


/* ==================== FUN_180008828 @ 180008828 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180008828(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong alStackX_8 [4];
  undefined1 uStack00000000000000e0;
  undefined8 uStack_48;
  
  uStack_48 = 0x18000883f;
  lVar5 = FUN_18001cdd0();
  lVar5 = -lVar5;
  *(ulonglong *)((longlong)register0x00000020 + lVar5 + 0x14e0) =
       DAT_1800261c0 ^ (longlong)alStackX_8 + lVar5 + -0x48;
  uVar1 = *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x1560);
  uVar2 = *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x1568);
  uVar3 = *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x1570);
  uVar4 = *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x1578);
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x50) = 0x180008895;
  memset((void *)((longlong)alStackX_8 + lVar5 + 0x38),0,0x98);
  *(longlong *)((longlong)alStackX_8 + lVar5 + 0x28) = (longlong)alStackX_8 + lVar5 + 0x38;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + 0x20) = 0x400;
  *(undefined1 **)((longlong)alStackX_8 + lVar5 + 0x18) = &uStack00000000000000e0 + lVar5;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + 0x10) = 0x800;
  *(longlong *)((longlong)alStackX_8 + lVar5 + 8) = (longlong)register0x00000020 + lVar5 + 0x4e0;
  *(undefined1 *)((longlong)alStackX_8 + lVar5) = 0;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -8) = uVar4;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x10) = uVar3;
  *(undefined4 *)((longlong)alStackX_8 + lVar5 + -0x18) = 2;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x20) = uVar2;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x28) = uVar1;
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x50) = 0x180008900;
  FUN_18000b6ac(param_1,(ulonglong)param_2,param_3,param_4,
                *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x28),
                *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x20),
                *(int *)((longlong)alStackX_8 + lVar5 + -0x18),
                *(int **)((longlong)alStackX_8 + lVar5 + -0x10),
                *(short **)((longlong)alStackX_8 + lVar5 + -8),
                *(undefined8 *)((longlong)alStackX_8 + lVar5),
                *(wchar_t **)((longlong)alStackX_8 + lVar5 + 8),
                *(undefined8 *)((longlong)alStackX_8 + lVar5 + 0x10),
                *(undefined1 **)((longlong)alStackX_8 + lVar5 + 0x18),
                *(undefined8 *)((longlong)alStackX_8 + lVar5 + 0x20),
                *(int **)((longlong)alStackX_8 + lVar5 + 0x28));
  if ((*(byte *)((longlong)alStackX_8 + lVar5 + 0x3c) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    *(undefined **)((longlong)alStackX_8 + lVar5 + -0x50) = &UNK_18000893c;
    FUN_18001697c((longlong)alStackX_8 + lVar5 + 0x38);
  }
  *(undefined8 *)((longlong)alStackX_8 + lVar5 + -0x50) = 0x18000891a;
  return;
}


/* ==================== FUN_180008944 @ 180008944 ==================== */

undefined4 * FUN_180008944(undefined4 *param_1)

{
  *param_1 = 0x40000;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3a) = 0;
  *(undefined2 *)((longlong)param_1 + 6) = 4;
  *(undefined8 *)(param_1 + 4) = 4;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((longlong)param_1 + 0x46) = 4;
  param_1[0x10] = 0x40000;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined1 *)(param_1 + 0x12) = 2;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x14) = 8;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7a) = 0;
  param_1[0x20] = 0x40000;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined2 *)((longlong)param_1 + 0x86) = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((longlong)param_1 + 0xba) = 0;
  return param_1;
}


/* ==================== FUN_180008a04 @ 180008a04 ==================== */

void FUN_180008a04(undefined8 *param_1)

{
  undefined8 *puVar1;
  LPVOID pvVar2;
  HANDLE hHeap;
  LPVOID lpMem;
  
  puVar1 = param_1 + 10;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    lpMem = (LPVOID)*param_1;
    while (lpMem != (LPVOID)0x0) {
      pvVar2 = *(LPVOID *)((longlong)lpMem + 8);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
      lpMem = pvVar2;
    }
    *param_1 = 0;
  }
  return;
}


/* ==================== FUN_180008a80 @ 180008a80 ==================== */

void FUN_180008a80(undefined8 *param_1)

{
  undefined8 *puVar1;
  LPVOID pvVar2;
  HANDLE hHeap;
  LPVOID lpMem;
  
  puVar1 = param_1 + 10;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    lpMem = (LPVOID)*param_1;
    while (lpMem != (LPVOID)0x0) {
      pvVar2 = *(LPVOID *)((longlong)lpMem + 8);
      FUN_180008f9c((longlong)lpMem + 0x10);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
      lpMem = pvVar2;
    }
    *param_1 = 0;
  }
  return;
}


/* ==================== FUN_180008b04 @ 180008b04 ==================== */

void FUN_180008b04(OBJECT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_18001f138;
  FUN_180009dd4((longlong)param_1);
                    /* WARNING: Could not recover jumptable at 0x000180008b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT(param_1);
  return;
}


/* ==================== FUN_180008b38 @ 180008b38 ==================== */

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


/* ==================== FUN_180008c70 @ 180008c70 ==================== */

void FUN_180008c70(longlong param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  ulonglong local_c8 [8];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  FUN_180008944((undefined4 *)local_c8);
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_1800116f0((longlong)local_c8,param_1 + 8);
  }
  if (*(char *)(param_1 + 0x80) != '\0') {
    FUN_1800116f0((longlong)local_88,param_1 + 0x48);
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_1800116f0((longlong)local_48,param_1 + 0x88);
  }
  FUN_18000e028(local_c8);
  FUN_18000905c((longlong)local_c8);
  lpMem = *(LPVOID *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x108) = 0;
  if (lpMem != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 200));
  FUN_18000905c(param_1 + 8);
  return;
}


/* ==================== FUN_180008d58 @ 180008d58 ==================== */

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


/* ==================== FUN_180008f34 @ 180008f34 ==================== */

void FUN_180008f34(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  BOOL BVar1;
  undefined8 unaff_retaddr;
  
  if ((HANDLE)param_1[1] != (HANDLE)0x0) {
    BVar1 = CloseHandle((HANDLE)param_1[1]);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,param_3,param_4);
    }
  }
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    BVar1 = CloseHandle((HANDLE)*param_1);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,param_3,param_4);
    }
  }
  return;
}


/* ==================== FUN_180008f9c @ 180008f9c ==================== */

void FUN_180008f9c(longlong param_1)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 *puVar3;
  LPVOID pvVar4;
  HANDLE pvVar5;
  undefined8 *puVar6;
  
  puVar3 = *(undefined8 **)(param_1 + 0x18);
  uVar2 = *(ushort *)(param_1 + 0x20);
  if (puVar3 != puVar3 + (ulonglong)uVar2 * 10) {
    puVar6 = puVar3 + 8;
    do {
      pvVar4 = (LPVOID)*puVar6;
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar4);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar1 = puVar6 + 2;
      puVar6 = puVar6 + 10;
    } while (puVar1 != puVar3 + (ulonglong)uVar2 * 10);
  }
  pvVar4 = *(LPVOID *)(param_1 + 0x18);
  pvVar5 = GetProcessHeap();
  HeapFree(pvVar5,0,pvVar4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}


/* ==================== FUN_18000905c @ 18000905c ==================== */

void FUN_18000905c(longlong param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  
  pvVar1 = *(LPVOID *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  pvVar1 = *(LPVOID *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  pvVar1 = *(LPVOID *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,pvVar1);
  }
  return;
}


/* ==================== FUN_180009110 @ 180009110 ==================== */

undefined8
FUN_180009110(longlong param_1,undefined8 *param_2,size_t *param_3,undefined8 *param_4,
             ulonglong *param_5,int *param_6)

{
  ulonglong uVar1;
  undefined1 uVar2;
  
  uVar1 = **(ulonglong **)(param_1 + 0x10);
  if (uVar1 <= **(ulonglong **)(param_1 + 8)) {
    uVar1 = FUN_18000e614(*(ushort **)(param_1 + 0x18),(void *)*param_2,*param_3,(void *)*param_4,
                          *param_5,*param_6);
    uVar2 = 0;
    if ((char)uVar1 == '\0') goto LAB_180009167;
  }
  uVar2 = 1;
  **(longlong **)(param_1 + 8) = **(longlong **)(param_1 + 8) + 1;
LAB_180009167:
  return CONCAT71((int7)(uVar1 >> 8),uVar2);
}


/* ==================== FUN_180009180 @ 180009180 ==================== */

undefined8 * FUN_180009180(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18001f0e8;
  if ((param_2 & 1) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


/* ==================== FUN_1800091d0 @ 1800091d0 ==================== */

DSTRING * FUN_1800091d0(DSTRING *param_1,ulonglong param_2)

{
  DSTRING::~DSTRING(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (DSTRING *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


/* ==================== FUN_180009230 @ 180009230 ==================== */

OBJECT * FUN_180009230(OBJECT *param_1,ulonglong param_2)

{
  FUN_180008b04(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (OBJECT *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


/* ==================== FUN_180009284 @ 180009284 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180009332) */
/* WARNING: Removing unreachable block (ram,0x00018000960f) */

uint FUN_180009284(undefined8 param_1,longlong *param_2)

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
  local_278 = 0x78;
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
LAB_18000958e:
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
      lpMem = FUN_18000be10(8,0x78);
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
          lpMem[1] = (ulonglong)pvVar5;
          pvVar5 = (HANDLE)0x0;
          lpMem[2] = local_260;
          local_260 = 0;
          uStack_258 = 0;
          *(undefined4 *)lpMem = 1;
          local_268 = (HANDLE)0x0;
          lpMem[3] = uVar6;
          memset((void *)((longlong)lpMem + 0x22),0,0x56);
          *(undefined2 *)(lpMem + 4) = 0x58;
          uVar7 = 0;
          *(undefined4 *)((longlong)lpMem + 0x24) = 1;
          puVar9 = (ulonglong *)0x50;
          memset(lpMem + 5,0,0x50);
          *param_2 = (longlong)lpMem;
          FUN_180008f34(&local_260,uVar7,puVar9,uVar10);
          goto LAB_18000958e;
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


/* ==================== FUN_18000967c @ 18000967c ==================== */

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


/* ==================== FUN_180009a90 @ 180009a90 ==================== */

undefined8 FUN_180009a90(longlong param_1,int param_2)

{
  uint uVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  ulonglong uVar7;
  undefined8 uVar8;
  void *_Dst;
  uint *puVar9;
  uint uVar10;
  
  iVar3 = *(int *)(param_1 + 0x14);
  puVar2 = (ulonglong *)(param_1 + 0x20);
  if (iVar3 != 0) {
    uVar5 = *puVar2;
    uVar10 = iVar3 - 1;
    iVar4 = *(int *)(uVar5 + 4 + (ulonglong)uVar10 * 8);
    if (*(int *)(uVar5 + (ulonglong)uVar10 * 8) + iVar4 == param_2) {
      uVar1 = iVar4 + 1;
      uVar7 = (ulonglong)uVar1;
      *(uint *)(uVar5 + 4 + (ulonglong)uVar10 * 8) = uVar1;
      goto LAB_180009b8d;
    }
  }
  if (iVar3 == *(int *)(param_1 + 0x10)) {
    uVar10 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x10);
    auVar6 = ZEXT816(8) * ZEXT416(uVar10);
    uVar8 = auVar6._0_8_;
    if (auVar6._8_8_ != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,uVar8
                                  );
    if (_Dst == (void *)0x0) {
      return 0;
    }
    memcpy(_Dst,(void *)*puVar2,(ulonglong)*(uint *)(param_1 + 0x10) << 3);
    if (*puVar2 != 0) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    }
    *puVar2 = (ulonglong)_Dst;
    *(uint *)(param_1 + 0x10) = uVar10;
  }
  puVar9 = (uint *)(param_1 + 0x14);
  *(int *)(*puVar2 + (ulonglong)*puVar9 * 8) = param_2;
  uVar7 = *puVar2;
  *(undefined4 *)(uVar7 + 4 + (ulonglong)*puVar9 * 8) = 1;
  *puVar9 = *puVar9 + 1;
LAB_180009b8d:
  return CONCAT71((int7)(uVar7 >> 8),1);
}


/* ==================== FUN_180009bb0 @ 180009bb0 ==================== */

uint FUN_180009bb0(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      if ((1 < uVar2 - 0x6a) && (uVar2 != 0x70)) {
        uVar1 = (uVar1 >> 1) + uVar1 * -0x80000000 + (uint)*param_1;
      }
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 < param_2);
  }
  return uVar1;
}


/* ==================== FUN_180009bf8 @ 180009bf8 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_180009bf8(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  WCHAR WVar1;
  WCHAR *pWVar2;
  HANDLE pvVar3;
  HANDLE pvVar4;
  WCHAR *pWVar5;
  undefined4 uVar6;
  longlong lVar7;
  uint uVar8;
  uint lInitialCount;
  uint lMaximumCount;
  ulonglong uVar9;
  LPCWSTR pWVar10;
  undefined8 unaff_retaddr;
  undefined1 auStackY_268 [32];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_1800261c0 ^ (ulonglong)auStackY_268;
  if ((param_3 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_180016b68();
  }
  pWVar5 = local_238;
  lVar7 = 0x104;
  do {
    if ((lVar7 == -0x7ffffefa) ||
       (WVar1 = *(WCHAR *)((param_2 - (longlong)local_238) + (longlong)pWVar5), WVar1 == L'\0'))
    break;
    *pWVar5 = WVar1;
    pWVar5 = pWVar5 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  pWVar2 = pWVar5 + -1;
  if (lVar7 != 0) {
    pWVar2 = pWVar5;
  }
  *pWVar2 = L'\0';
  FUN_180011258(local_238,lVar7,0x1800217d8);
  uVar8 = (uint)(param_3 >> 2) & 0x7fffffff;
  pWVar10 = local_238;
  pvVar4 = (HANDLE)(ulonglong)uVar8;
  uVar9 = 1;
  if ((param_3 >> 2 & 0x7fffffff) != 0) {
    uVar9 = (ulonglong)uVar8;
  }
  pvVar3 = CreateSemaphoreExW((LPSECURITY_ATTRIBUTES)0x0,uVar8,(LONG)uVar9,pWVar10,0,0x1f0003);
  if (pvVar3 == (HANDLE)0x0) {
    uVar8 = FUN_18000af20();
    pvVar3 = pvVar4;
    if (-1 < (int)uVar8) goto LAB_180009d0a;
    uVar6 = 0x88;
LAB_180009cde:
    FUN_180010c94(unaff_retaddr,uVar6);
  }
  else {
    GetLastError();
    FUN_180017010(param_1,pvVar3,uVar9,pWVar10);
LAB_180009d0a:
    FUN_180011258(local_238,pvVar3,0x1800217e0);
    uVar8 = (uint)(param_3 >> 0x20);
    pWVar10 = local_238;
    lInitialCount = uVar8 >> 1;
    lMaximumCount = 1;
    if (uVar8 >> 1 != 0) {
      lMaximumCount = lInitialCount;
    }
    uVar9 = (ulonglong)lMaximumCount;
    pvVar4 = CreateSemaphoreExW((LPSECURITY_ATTRIBUTES)0x0,lInitialCount,lMaximumCount,pWVar10,0,
                                0x1f0003);
    if (pvVar4 == (HANDLE)0x0) {
      uVar8 = FUN_18000af20();
      if ((int)uVar8 < 0) {
        uVar6 = 0x8d;
        goto LAB_180009cde;
      }
    }
    else {
      GetLastError();
      FUN_180017010(param_1 + 1,pvVar4,uVar9,pWVar10);
    }
    uVar8 = 0;
  }
  return uVar8;
}


/* ==================== DebugBreak @ 180009dc0 ==================== */

void __stdcall DebugBreak(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180009dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DebugBreak();
  return;
}


/* ==================== FUN_180009dd4 @ 180009dd4 ==================== */

void FUN_180009dd4(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x20) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


/* ==================== FUN_180009e20 @ 180009e20 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_180009e20(uint param_1)

{
  uchar uVar1;
  uint uVar2;
  undefined1 auStack_58 [48];
  longlong local_28;
  undefined2 local_20;
  undefined4 local_1e;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStack_58;
  NtQuerySystemTime(&local_28);
  if ((param_1 != DAT_180026984) || (5999999 < local_28 - _DAT_180027060)) {
    uVar2 = 100;
    if (param_1 < 0x65) {
      uVar2 = param_1;
    }
    if (((((DAT_180027068 < 6) && (DAT_180027054 == '\0')) ||
         (DAT_180027068 = 0, DAT_180027054 == '\0')) || (uVar2 != DAT_180026984)) &&
       (_DAT_180027060 = local_28, DAT_180026984 = uVar2, DAT_180027058 != (longlong *)0x0)) {
      local_1e = 0x202020;
      local_20 = 0x2020;
      if (DAT_180027068 != 0) {
        if (DAT_180027068 != 1) {
          if (DAT_180027068 != 2) {
            if (DAT_180027068 != 3) {
              if (DAT_180027068 != 4) {
                local_1e = 0x2e0000;
              }
              local_1e = CONCAT22(local_1e._2_2_,0x2e00);
            }
            local_1e = CONCAT31(local_1e._1_3_,0x2e);
          }
          local_20 = 0x2e00;
        }
        local_20 = CONCAT11(local_20._1_1_,0x2e);
      }
      if (DAT_180027054 == '\0') {
        DAT_180027068 = DAT_180027068 + 1;
      }
      (**(code **)(*DAT_180027058 + 0x20))(DAT_180027058,0x7d4,0,3);
      uVar1 = MESSAGE::Display((MESSAGE *)DAT_180027058,"%d%s",(ulonglong)uVar2,&local_20);
      if (uVar1 == '\0') {
        return 0;
      }
      if (DAT_180027054 != '\0') {
        (**(code **)(*DAT_180027058 + 0x20))(DAT_180027058,0x419,0,3);
        MESSAGE::Display((MESSAGE *)DAT_180027058,"");
      }
    }
  }
  return 1;
}


/* ==================== FUN_180009fbc @ 180009fbc ==================== */

bool FUN_180009fbc(longlong param_1)

{
  PSRWLOCK SRWLock;
  DWORD dwErrCode;
  uint uVar1;
  ulonglong uVar2;
  longlong local_res8;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    dwErrCode = GetLastError();
    if (*(longlong *)(param_1 + 0x18) == 0) {
      if (*(longlong *)(param_1 + 0x10) == 0) {
        local_res8 = 0;
        uVar1 = FUN_18000967c(*(undefined8 *)(param_1 + 8),&local_res8);
        if ((-1 < (int)uVar1) && (*(longlong *)(param_1 + 0x10) == 0)) {
          *(longlong *)(param_1 + 0x10) = local_res8;
        }
      }
      uVar2 = -(ulonglong)(*(longlong *)(param_1 + 0x10) != 0) &
              *(longlong *)(param_1 + 0x10) + 0x20U;
    }
    else {
      uVar2 = 0;
    }
    SRWLock = (PSRWLOCK)(param_1 + 0x20);
    AcquireSRWLockExclusive(SRWLock);
    if (*(longlong *)(param_1 + 0x18) == 0) {
      *(ulonglong *)(param_1 + 0x18) = uVar2;
    }
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
    SetLastError(dwErrCode);
  }
  return *(longlong *)(param_1 + 0x18) != 0;
}


/* ==================== FUN_18000a09c @ 18000a09c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

int FUN_18000a09c(void)

{
  code *pcVar1;
  int iVar2;
  
  if (DAT_180026a04 != 0) {
    return DAT_180026a04;
  }
  if (DAT_1800269e8 == 0) {
LAB_18000a155:
    iVar2 = 0;
  }
  else {
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
    if (DAT_180026a48 == 0) {
      DAT_180026a48 = 0;
      pcVar1 = DAT_1800270e0;
      if ((DAT_1800270e0 != (code *)0x0) || (pcVar1 = DAT_1800270d8, DAT_1800270d8 != (code *)0x0))
      {
        (*pcVar1)(&DAT_180026a48,thunk_FUN_18000bce0,&DAT_1800269e8);
      }
      if (DAT_180026a48 == 0) {
        ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
        goto LAB_18000a155;
      }
      DAT_180026a04 = 1;
    }
    iVar2 = DAT_180026a04;
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  }
  return iVar2;
}


/* ==================== FUN_18000a17c @ 18000a17c ==================== */

void FUN_18000a17c(PVOID param_1)

{
  longlong *plVar1;
  DWORD dwErrCode;
  PTP_TIMER p_Var2;
  _FILETIME local_res8;
  
  plVar1 = (longlong *)((longlong)param_1 + 0x30);
  if (*(char *)((longlong)param_1 + 0x41) == '\0') {
    if (*plVar1 == 0) {
      dwErrCode = GetLastError();
      p_Var2 = CreateThreadpoolTimer(FUN_180007f90,param_1,(PTP_CALLBACK_ENVIRON)0x0);
      FUN_180016f78(plVar1,p_Var2);
      SetLastError(dwErrCode);
    }
    if ((PTP_TIMER)*plVar1 != (PTP_TIMER)0x0) {
      local_res8.dwLowDateTime = 0x4d2fa200;
      local_res8.dwHighDateTime = 0xffffffff;
      SetThreadpoolTimer((PTP_TIMER)*plVar1,&local_res8,0,75000);
      *(undefined1 *)((longlong)param_1 + 0x41) = 1;
    }
  }
  return;
}


/* ==================== FUN_18000a22c @ 18000a22c ==================== */

void FUN_18000a22c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 unaff_retaddr;
  undefined8 in_stack_ffffffffffffffd8;
  
  FUN_1800082a4(param_1,0xc37,"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                param_4,in_stack_ffffffffffffffd8,unaff_retaddr);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


/* ==================== FUN_18000a254 @ 18000a254 ==================== */

ulonglong FUN_18000a254(longlong param_1,longlong param_2,ulonglong param_3,void *param_4,
                       size_t param_5,int param_6)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  int iVar5;
  ulonglong *_Src;
  ulonglong *puVar6;
  rsize_t _MaxCount;
  rsize_t rVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong local_res8;
  ushort local_80;
  char local_7e;
  int local_7c;
  ushort local_78;
  void *local_70;
  void *pvStack_68;
  ushort local_60;
  undefined1 local_5e;
  undefined4 local_5c;
  ushort local_58;
  undefined8 local_50;
  void *pvStack_48;
  
  local_80 = *(ushort *)(param_1 + 6);
  puVar6 = (ulonglong *)(param_2 + 4);
  iVar1 = -1;
  local_7e = *(char *)(param_1 + 8);
  uVar4 = 0;
  local_7c = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  iVar5 = (int)param_5;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    uVar9 = 0;
    if (*(uint *)puVar6 == 0) {
      return param_3;
    }
    while (local_res8 = param_3,
          uVar2 = FUN_18000df28(&local_80,&local_res8,*(void **)(param_1 + 0x20)),
          (char)uVar2 != '\0') {
      if (param_5 == local_78) {
        iVar1 = memcmp(param_4,pvStack_68,param_5);
      }
      else {
        iVar1 = iVar5 - (uint)local_78;
      }
      if (iVar1 < 1) goto LAB_18000a4b1;
      uVar9 = uVar9 + 1;
      param_3 = local_res8;
      if (*(uint *)puVar6 <= uVar9) {
        return local_res8;
      }
    }
    if (*(uint *)puVar6 != uVar9) {
      *(uint *)puVar6 = uVar9;
      if (*(char *)(param_2 + 2) == '\x01') {
        puVar6 = &local_res8;
        local_res8 = CONCAT62(local_res8._2_6_,(short)uVar9);
        rVar7 = 2;
      }
      else {
        if (*(char *)(param_2 + 2) != '\x02') goto LAB_18000a4b1;
        rVar7 = 4;
      }
      memcpy_s(*(void **)(param_2 + 0x10),rVar7,puVar6,rVar7);
    }
  }
  else {
    uVar2 = (*(longlong *)(param_1 + 0x20) - param_3) / *(ulonglong *)(param_1 + 0x10);
    if ((uVar2 < *(uint *)puVar6) && (uVar9 = (uint)uVar2, *(uint *)puVar6 != uVar9)) {
      *(uint *)puVar6 = uVar9;
      if (*(char *)(param_2 + 2) == '\x01') {
        local_res8 = CONCAT62(local_res8._2_6_,*(undefined2 *)puVar6);
        _MaxCount = 2;
        rVar7 = 2;
        _Src = &local_res8;
      }
      else {
        if (*(char *)(param_2 + 2) != '\x02') goto LAB_18000a307;
        _MaxCount = 4;
        rVar7 = 4;
        _Src = puVar6;
      }
      memcpy_s(*(void **)(param_2 + 0x10),rVar7,_Src,_MaxCount);
    }
LAB_18000a307:
    local_50 = 0;
    pvStack_48 = (void *)0x0;
    local_5c = 0;
    uVar3 = (ulonglong)*(uint *)puVar6 * *(longlong *)(param_1 + 0x10) + param_3;
    local_58 = 0;
    local_60 = *(ushort *)(param_1 + 6);
    local_5e = *(undefined1 *)(param_1 + 8);
    uVar2 = (ulonglong)*(uint *)puVar6;
    while (uVar2 != 0) {
      uVar8 = uVar2 >> 1;
      local_res8 = uVar8 * *(longlong *)(param_1 + 0x10) + param_3;
      FUN_18000df28(&local_60,&local_res8,*(void **)(param_1 + 0x20));
      if (param_5 == local_58) {
        iVar1 = memcmp(param_4,pvStack_48,param_5);
      }
      else {
        iVar1 = iVar5 - (uint)local_58;
      }
      if (iVar1 < 1) {
        uVar2 = uVar8;
      }
      else {
        param_3 = local_res8;
        uVar2 = uVar2 + (-1 - uVar8);
      }
    }
    if (uVar3 <= param_3) {
      return param_3;
    }
    local_res8 = param_3;
    FUN_18000df28(&local_80,&local_res8,*(void **)(param_1 + 0x20));
    if (param_5 == local_78) {
      iVar1 = memcmp(param_4,pvStack_68,param_5);
    }
    else {
      iVar1 = iVar5 - (uint)local_78;
    }
  }
LAB_18000a4b1:
  if (iVar1 != 0) {
    return param_3;
  }
  if (local_7e == '\0') {
    if (*(char *)(param_1 + 0x38) == '\0') goto LAB_18000a512;
  }
  else {
    iVar1 = param_6 + local_7c;
    if (local_7c != iVar1) {
      if (local_7e == '\x01') {
        local_res8 = CONCAT62(local_res8._2_6_,(short)iVar1);
        puVar6 = &local_res8;
        rVar7 = 2;
      }
      else {
        if (local_7e != '\x02') goto LAB_18000a510;
        rVar7 = 4;
        puVar6 = (ulonglong *)&local_7c;
      }
      local_7c = iVar1;
      memcpy_s(local_70,rVar7,puVar6,rVar7);
    }
  }
LAB_18000a510:
  uVar4 = 1;
LAB_18000a512:
  *(undefined1 *)(param_1 + 0x38) = uVar4;
  return 0;
}


/* ==================== FUN_18000a530 @ 18000a530 ==================== */

void FUN_18000a530(DWORD param_1,LPWSTR param_2,DWORD param_3)

{
  if (DAT_180027178 == (HMODULE)0x0) {
    DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
  }
  FormatMessageW(0x1a00,DAT_180027178,param_1,0x400,param_2,param_3,(va_list *)0x0);
  return;
}


/* ==================== FUN_18000a5b0 @ 18000a5b0 ==================== */

uint * FUN_18000a5b0(uint *param_1,uint param_2)

{
  uint uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_18000b400(param_2);
  param_1[2] = 0;
  param_1[1] = uVar1;
  return param_1;
}


/* ==================== FUN_18000a5d8 @ 18000a5d8 ==================== */

/* WARNING: Removing unreachable block (ram,0x00018000a63c) */
/* WARNING: Removing unreachable block (ram,0x00018000a642) */

uint * FUN_18000a5d8(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_res18 [2];
  
  param_2[0] = 0;
  puVar2 = PTR_DAT_180023318;
  param_2[1] = 0;
  uVar5 = *(uint *)PTR_DAT_180023318;
  *param_2 = uVar5;
  if (((byte)uVar5 & 6) != 6) {
    iVar3 = FUN_18000a09c();
    FUN_18000a9f4(param_1,local_res18);
    uVar5 = *param_2;
    while( true ) {
      *param_2 = uVar5;
      uVar4 = uVar5;
      if ((uVar5 & 4) == 0) {
        uVar4 = uVar5 & 0xfffffbff | local_res18[0] & 0x400 | 4;
        *param_2 = uVar4;
      }
      LOCK();
      uVar1 = *(uint *)puVar2;
      if (uVar5 == uVar1) {
        *(uint *)puVar2 = uVar4;
        uVar4 = uVar5;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
      if (uVar5 == uVar1) break;
      uVar5 = uVar4;
    }
    if ((uVar5 & 4) == 0) {
      FUN_18001137c((uint *)puVar2,0,iVar3);
    }
    if ((*param_2 & 2) == 0) {
      *param_2 = *param_2 & 0xfffff63e | local_res18[0] & 0x9c1;
    }
  }
  return param_2;
}


/* ==================== FUN_18000a6c8 @ 18000a6c8 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

uint * FUN_18000a6c8(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int local_res10 [2];
  
  param_2[0] = 0;
  puVar3 = PTR_DAT_180023330;
  param_2[1] = 0;
  uVar6 = *(uint *)PTR_DAT_180023330;
  *param_2 = uVar6;
  if (((byte)uVar6 & 6) == 6) {
    return param_2;
  }
  iVar4 = FUN_18000a09c();
  local_res10[0] = 0;
  pcVar7 = DAT_180027108;
  if ((DAT_180027108 == (code *)0x0) && (pcVar7 = DAT_180027100, DAT_180027100 == (code *)0x0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*pcVar7)(0x3907535,3,local_res10);
  }
  uVar8 = (((uVar6 & 3) << 2 | uVar6 & 0x40) << 2 | uVar6 & 0x80) * 8;
  if ((uVar6 & 0xffffff3f) != 0) {
    uVar5 = 0;
    if ((uVar6 & 0xffffff3f) == 2) {
      uVar5 = 0x40;
    }
    uVar8 = uVar8 | uVar5;
  }
  bVar2 = false;
  if ((uVar8 & 0xc00) == 0xc00) {
    bVar2 = true;
LAB_18000a790:
    if (((uVar8 & 0x40) == 0) || (!bVar2)) {
      uVar6 = 0;
      goto LAB_18000a7a2;
    }
  }
  else if ((uVar8 & 0x40) == 0) goto LAB_18000a790;
  uVar6 = 1;
LAB_18000a7a2:
  uVar8 = uVar8 | uVar6;
  uVar6 = *param_2;
  while( true ) {
    *param_2 = uVar6;
    uVar5 = uVar6;
    if ((local_res10[0] != 0) && ((uVar6 & 2) == 0)) {
      uVar5 = ((uVar6 | 0x40000) ^ uVar8) & 0x180 ^ (uVar6 | 0x40000);
      uVar5 = (uVar5 ^ uVar8) & 0x40 ^ uVar5;
      uVar5 = (uVar5 ^ uVar8) & 1 ^ uVar5;
      uVar5 = (uVar5 ^ uVar8) & 0x800 ^ uVar5 | 2;
      *param_2 = uVar5;
    }
    if ((uVar6 & 4) == 0) {
      uVar5 = uVar5 ^ (uVar8 ^ uVar5) & 0x400 | 4;
      *param_2 = uVar5;
    }
    LOCK();
    uVar1 = *(uint *)puVar3;
    if (uVar6 == uVar1) {
      *(uint *)puVar3 = uVar5;
      uVar5 = uVar6;
    }
    else {
      uVar5 = uVar1;
    }
    UNLOCK();
    if (uVar6 == uVar1) break;
    uVar6 = uVar5;
  }
  if ((uVar6 & 4) == 0) {
    FUN_18001137c((uint *)puVar3,3,iVar4);
  }
  if ((*param_2 & 2) == 0) {
    uVar6 = (uVar8 ^ *param_2) & 0x180 ^ *param_2;
    uVar6 = (uVar8 ^ uVar6) & 0x40 ^ uVar6;
    uVar6 = (uVar6 ^ uVar8) & 1 ^ uVar6;
    *param_2 = (uVar6 ^ uVar8) & 0x800 ^ uVar6;
  }
  return param_2;
}


/* ==================== FUN_18000a880 @ 18000a880 ==================== */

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


/* ==================== FUN_18000a9f4 @ 18000a9f4 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

uint * FUN_18000a9f4(undefined8 param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = 0;
  pcVar4 = DAT_180027108;
  if ((DAT_180027108 != (code *)0x0) || (pcVar4 = DAT_180027100, DAT_180027100 != (code *)0x0)) {
    uVar2 = (*pcVar4)(0x332f8d2);
  }
  param_2[0] = 0;
  param_2[1] = 0;
  uVar6 = (((uVar2 & 3) << 2 | uVar2 & 0x40) << 2 | uVar2 & 0x80) << 3;
  *param_2 = uVar6;
  if ((uVar2 & 0xffffff3f) == 0) {
    uVar3 = 0x40;
  }
  else {
    uVar3 = 0;
    if ((uVar2 & 0xffffff3f) == 2) {
      uVar3 = 0x40;
    }
  }
  uVar6 = uVar6 | uVar3;
  *param_2 = uVar6;
  uVar7 = 1;
  if (((uVar2 & 0x40) << 2 | uVar2 & 0x80) == 0x180) {
    bVar1 = true;
LAB_18000aaa0:
    uVar5 = FUN_180016cb0(0x1800272a0);
    uVar6 = *param_2;
    if ((bVar1) && ((char)uVar5 == '\0')) {
      uVar6 = uVar6 & 0xfffffbff;
    }
    if (((uVar6 & 0x40) != 0) && ((char)uVar5 != '\0')) goto LAB_18000aac8;
  }
  else {
    bVar1 = false;
    if (uVar3 != 0) goto LAB_18000aaa0;
  }
  uVar7 = 0;
LAB_18000aac8:
  *param_2 = uVar6 & 0xfffffffe | uVar7;
  return param_2;
}


/* ==================== FUN_18000aaf0 @ 18000aaf0 ==================== */

undefined * FUN_18000aaf0(void)

{
  if (DAT_1800271d0 == '\0') {
    FUN_18000af78((LPCWSTR)FUN_18000e330,(int *)0x0,&DAT_180027190,0x40);
    DAT_1800271d0 = '\x01';
  }
  return &DAT_180027190;
}


/* ==================== FUN_18000ab34 @ 18000ab34 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

longlong FUN_18000ab34(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = 0;
  if (param_3 != 0) {
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x18))();
    uVar2 = (ulonglong)(param_2 << 5) / (ulonglong)uVar3;
    lVar1 = *(longlong *)(param_1 + 0x88);
    *(bool *)param_3 =
         (*(uint *)(*(longlong *)(lVar1 + 0x10) +
                   (uVar2 >> ((byte)*(undefined4 *)(lVar1 + 0x1c) & 0x3f)) * 4) >>
          (*(uint *)(lVar1 + 0x20) & (uint)uVar2 & 0x1f) & 1) == 0;
  }
  if (param_2 < *(uint *)(param_1 + 0x78)) {
    if ((*(longlong **)(param_1 + 0x38) != (longlong *)0x0) &&
       (lVar1 = **(longlong **)(param_1 + 0x38), lVar1 != 0)) {
      lVar4 = *(longlong *)(lVar1 + 0x10);
    }
    lVar4 = (ulonglong)(param_2 << 5) + lVar4;
  }
  else {
    lVar4 = 0;
  }
  return lVar4;
}


/* ==================== FUN_18000abec @ 18000abec ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18000abec(wchar_t *param_1,longlong param_2,int *param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  longlong lVar3;
  code *pcVar4;
  char *pcVar5;
  wchar_t *pwVar6;
  char *pcVar7;
  undefined1 auStackY_278 [32];
  WCHAR local_238 [256];
  ulonglong local_38;
  
  pcVar4 = DAT_180027288;
  local_38 = DAT_1800261c0 ^ (ulonglong)auStackY_278;
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == (wchar_t *)0x0) {
    return 0;
  }
  *param_1 = L'\0';
  if (((pcVar4 != (code *)0x0) && (DAT_180027268 != '\0')) &&
     ((*pcVar4)(param_3,param_1,param_2), *param_1 != L'\0')) {
    return 0;
  }
  iVar2 = *param_3;
  if (iVar2 == 0) {
    pcVar7 = "Exception";
  }
  else {
    if (iVar2 == 1) {
      pcVar5 = "ReturnHr";
      pcVar7 = "ReturnNt";
    }
    else {
      if (iVar2 != 2) {
        pcVar7 = "";
        if (iVar2 == 3) {
          pcVar7 = "FailFast";
        }
        goto LAB_18000acb7;
      }
      pcVar5 = "LogHr";
      pcVar7 = "LogNt";
    }
    if ((*(byte *)(param_3 + 1) & 8) == 0) {
      pcVar7 = pcVar5;
    }
  }
LAB_18000acb7:
  memset(local_238,0,0x200);
  if ((*(byte *)(param_3 + 1) & 8) == 0) {
    FormatMessageW(0x1200,(LPCVOID)0x0,param_3[2],0x400,local_238,0x100,(va_list *)0x0);
  }
  else if (DAT_180027260 != (code *)0x0) {
    (*DAT_180027260)(param_3[3],local_238,0x100);
  }
  pwVar1 = param_1 + param_2;
  if (*(longlong *)(param_3 + 0xe) == 0) {
    pwVar6 = FUN_18000b9bc(param_1,pwVar1,L"%hs!%p: ",*(undefined8 *)(param_3 + 0x20));
  }
  else {
    pwVar6 = FUN_18000b9bc(param_1,pwVar1,L"%hs(%u)\\%hs!%p: ",*(longlong *)(param_3 + 0xe));
  }
  if (*(longlong *)(param_3 + 0x24) != 0) {
    pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"(caller: %p) ",*(longlong *)(param_3 + 0x24));
  }
  GetCurrentThreadId();
  pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"%hs(%d) tid(%x) %08X %ws",pcVar7);
  if (((*(longlong *)(param_3 + 6) != 0) || (*(longlong *)(param_3 + 0x12) != 0)) ||
     (*(longlong *)(param_3 + 0xc) != 0)) {
    pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"    ",pcVar7);
    if (*(longlong *)(param_3 + 6) != 0) {
      pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"Msg:[%ws] ",*(longlong *)(param_3 + 6));
    }
    if (*(longlong *)(param_3 + 0x12) != 0) {
      pwVar6 = FUN_18000b9bc(pwVar6,pwVar1,L"CallContext:[%hs] ",*(longlong *)(param_3 + 0x12));
    }
    lVar3 = *(longlong *)(param_3 + 0xc);
    if (*(longlong *)(param_3 + 10) == 0) {
      if (lVar3 == 0) {
        FUN_18000b9bc(pwVar6,pwVar1,L"\n",0);
      }
      else {
        FUN_18000b9bc(pwVar6,pwVar1,L"[%hs]\n",lVar3);
      }
    }
    else {
      FUN_18000b9bc(pwVar6,pwVar1,L"[%hs(%hs)]\n",lVar3);
    }
  }
  return 0;
}


/* ==================== FUN_18000aeb4 @ 18000aeb4 ==================== */

DWORD FUN_18000aeb4(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    FUN_180008244(param_1,param_2,param_3,0,0,param_6,0x8007029c);
    DVar1 = 0x29c;
  }
  return DVar1;
}


/* ==================== FUN_18000af20 @ 18000af20 ==================== */

uint FUN_18000af20(void)

{
  uint uVar1;
  undefined8 unaff_retaddr;
  
  uVar1 = GetLastError();
  if (uVar1 == 0) {
    FUN_180008244(0,0,0,0,0,unaff_retaddr,0x8007029c);
    uVar1 = 0x29c;
  }
  else if ((int)uVar1 < 1) {
    return uVar1;
  }
  return uVar1 & 0xffff | 0x80070000;
}


/* ==================== FUN_18000af78 @ 18000af78 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18000af78(LPCWSTR param_1,int *param_2,char *param_3,ulonglong param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  char *pcVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStack_168 [32];
  HMODULE local_148 [2];
  CHAR local_138;
  char acStack_137 [271];
  char *local_28;
  
  pcVar3 = (char *)(DAT_1800261c0 ^ (ulonglong)auStack_168);
  local_148[0] = (HMODULE)0x0;
  local_28 = pcVar3;
  if (param_1 == (LPCWSTR)0x0) {
LAB_18000afde:
    if (param_2 != (int *)0x0) {
      iVar7 = 0;
      if (param_1 != (LPCWSTR)0x0) {
        iVar7 = (int)param_1 - (int)local_148[0];
      }
      *param_2 = iVar7;
    }
    if (param_3 != (char *)0x0) {
      DVar2 = GetModuleFileNameA(local_148[0],&local_138,0x104);
      pcVar3 = (char *)CONCAT44(extraout_var_00,DVar2);
      if (DVar2 == 0) goto LAB_18000b011;
      lVar6 = -1;
      do {
        lVar8 = lVar6;
        lVar6 = lVar8 + 1;
      } while (acStack_137[lVar8] != '\0');
      for (pcVar5 = acStack_137 + lVar8;
          (pcVar3 = &local_138, pcVar3 < pcVar5 && (pcVar5[-1] != '\\')); pcVar5 = pcVar5 + -1) {
      }
      if (param_4 != 0) {
        if (param_4 < 0x80000000) {
          lVar8 = 0x7ffffffe - param_4;
          lVar6 = (longlong)pcVar5 - (longlong)param_3;
          do {
            pcVar3 = (char *)(lVar8 + param_4);
            if ((pcVar3 == (char *)0x0) || (param_3[lVar6] == '\0')) break;
            *param_3 = param_3[lVar6];
            param_3 = param_3 + 1;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
          pcVar5 = param_3 + -1;
          if (param_4 != 0) {
            pcVar5 = param_3;
          }
          *pcVar5 = '\0';
        }
        else {
          *param_3 = '\0';
        }
      }
    }
    uVar4 = CONCAT71((int7)((ulonglong)pcVar3 >> 8),1);
  }
  else {
    BVar1 = GetModuleHandleExW(6,param_1,local_148);
    pcVar3 = (char *)CONCAT44(extraout_var,BVar1);
    if (BVar1 != 0) goto LAB_18000afde;
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
LAB_18000b011:
    uVar4 = (ulonglong)pcVar3 & 0xffffffffffffff00;
  }
  return uVar4;
}


/* ==================== FUN_18000b0bc @ 18000b0bc ==================== */

ulonglong FUN_18000b0bc(longlong param_1,longlong param_2,undefined1 *param_3,longlong param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  errno_t eVar6;
  ulonglong in_RAX;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined4 extraout_var;
  longlong lVar10;
  undefined1 *_MaxCount;
  undefined1 *puVar11;
  
  uVar7 = in_RAX & 0xffffffffffffff00;
  *param_3 = 0;
  if (param_2 != 0) {
    uVar7 = FUN_18000b0bc(param_1,*(longlong *)(param_2 + 0x10),param_3,param_4);
    piVar1 = *(int **)(param_2 + 0x20);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 == 0) {
        LOCK();
        UNLOCK();
        iVar5 = DAT_180026988 + 1;
        DAT_180026988 = DAT_180026988 + 1;
        *piVar1 = iVar5;
      }
      if (*(int *)(param_1 + 0x50) == 0) {
        uVar4 = *(undefined8 *)(piVar1 + 2);
        *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)piVar1;
        *(undefined8 *)(param_1 + 0x58) = uVar4;
        *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(piVar1 + 4);
      }
      iVar5 = piVar1[1];
      iVar2 = piVar1[2];
      iVar3 = piVar1[3];
      *(int *)(param_1 + 0x68) = *piVar1;
      *(int *)(param_1 + 0x6c) = iVar5;
      *(int *)(param_1 + 0x70) = iVar2;
      *(int *)(param_1 + 0x74) = iVar3;
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(piVar1 + 4);
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (param_3[lVar8] != '\0');
      puVar11 = param_3 + lVar8;
      puVar9 = param_3 + (param_4 - (longlong)puVar11);
      if (2 < (longlong)puVar9) {
        *puVar11 = 0x5c;
        puVar11 = puVar11 + 1;
        lVar8 = -1;
        do {
          lVar10 = lVar8;
          lVar8 = lVar10 + 1;
        } while (*(char *)((longlong)*(void **)(piVar1 + 2) + lVar8) != '\0');
        puVar9 = param_3 + (param_4 - (longlong)puVar11);
        _MaxCount = (undefined1 *)(lVar10 + 2);
        if (puVar9 <= _MaxCount) {
          _MaxCount = puVar9;
        }
        eVar6 = memcpy_s(puVar11,(rsize_t)puVar9,*(void **)(piVar1 + 2),(rsize_t)_MaxCount);
        puVar9 = (undefined1 *)CONCAT44(extraout_var,eVar6);
        puVar11[(longlong)(_MaxCount + -1)] = 0;
      }
      uVar7 = CONCAT71((int7)((ulonglong)puVar9 >> 8),1);
    }
  }
  return uVar7;
}


/* ==================== FUN_18000b1bc @ 18000b1bc ==================== */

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


/* ==================== FUN_18000b288 @ 18000b288 ==================== */

undefined8 FUN_18000b288(HANDLE param_1,int *param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 unaff_retaddr;
  long local_res18 [2];
  long local_res20 [2];
  
  DVar1 = WaitForSingleObject(param_1,0);
  if (DVar1 == 0xffffffff) {
    uVar4 = 0x99;
    goto LAB_18000b2b0;
  }
  if ((DVar1 == 0) || (DVar1 == 0x102)) {
    local_res18[0] = 0;
    if (DVar1 == 0) {
      BVar2 = ReleaseSemaphore(param_1,1,local_res18);
      if (BVar2 == 0) {
        uVar4 = 0xa2;
LAB_18000b2b0:
        uVar3 = FUN_180010c74(unaff_retaddr,uVar4);
        return uVar3;
      }
      local_res18[0] = local_res18[0] + 1;
      BVar2 = ReleaseSemaphore(param_1,1,(LPLONG)0x0);
      if ((BVar2 == 0) && (DVar1 = GetLastError(), DVar1 == 0x12a)) {
LAB_18000b3ca:
        *param_2 = local_res18[0];
        return 0;
      }
      uVar5 = 0xa7;
    }
    else {
      local_res20[0] = 0;
      BVar2 = ReleaseSemaphore(param_1,1,local_res20);
      if (BVar2 == 0) {
        uVar4 = 0xb1;
        goto LAB_18000b2b0;
      }
      if (local_res20[0] == 0) {
        BVar2 = ReleaseSemaphore(param_1,1,(LPLONG)0x0);
        if ((BVar2 == 0) && (DVar1 = GetLastError(), DVar1 == 0x12a)) {
          DVar1 = WaitForSingleObject(param_1,0);
          if (DVar1 == 0xffffffff) {
            uVar4 = 0xb8;
            goto LAB_18000b2b0;
          }
          if (DVar1 == 0) goto LAB_18000b3ca;
          uVar5 = 0xb9;
        }
        else {
          uVar5 = 0xb5;
        }
      }
      else {
        uVar5 = 0xb2;
      }
    }
  }
  else {
    uVar5 = 0x9a;
  }
  FUN_180010c94(unaff_retaddr,uVar5);
  return 0x8000ffff;
}


/* ==================== FUN_18000b400 @ 18000b400 ==================== */

uint FUN_18000b400(uint param_1)

{
  if ((int)param_1 < -0x7ff8ff15) {
    if (param_1 == 0x800700ea) {
      return 0x80000005;
    }
    if ((int)param_1 < -0x7ff8ffa8) {
      if (param_1 == 0x80070057) {
        return 0xc000000d;
      }
      if (param_1 == 0x80004005) {
        return 0xc0000001;
      }
      if (param_1 == 0x80070001) {
        return 0xc0000002;
      }
      if (param_1 == 0x80070002) {
        return 0xc0000034;
      }
      if (param_1 == 0x80070003) {
        return 0xc000003a;
      }
      if (param_1 == 0x8007000e) {
        return 0xc0000017;
      }
    }
    else {
      if (param_1 == 0x80070070) {
        return 0xc000007f;
      }
      if (param_1 == 0x8007007a) {
        return 0xc0000023;
      }
      if (param_1 == 0x8007007b) {
        return 0xc0000033;
      }
      if (param_1 == 0x8007007e) {
        return 0xc0000135;
      }
    }
  }
  else if ((int)param_1 < -0x7ff8fb81) {
    if (param_1 == 0x8007047e) {
      return 0xc0000059;
    }
    if (param_1 == 0x80070216) {
      return 0xc0000095;
    }
    if (param_1 == 0x8007023e) {
      return 0xc0000025;
    }
    if (param_1 == 0x80070246) {
      return 0xc0000161;
    }
    if (param_1 == 0x80070247) {
      return 0xc0000163;
    }
    if (param_1 == 0x80070272) {
      return 0xc0000273;
    }
  }
  else {
    if (param_1 == 0x8007050c) {
      return 0xc000042b;
    }
    if (param_1 == 0x8007054f) {
      return 0xc00000e5;
    }
    if (param_1 == 0x800705b9) {
      return 0xc000a083;
    }
    if (param_1 == 0) {
      return 0;
    }
  }
  if ((param_1 >> 0x1c & 1) != 0) {
    return param_1 & 0xefffffff;
  }
  if ((param_1 & 0x1fff0000) == 0x70000) {
    if ((param_1 & 0xffff) == 0) {
      return 0;
    }
    return param_1 & 0xffff | 0xc0070000;
  }
  if ((param_1 & 0x1fff0000) != 0x90000) {
    return 0xc00000e5;
  }
  if ((int)param_1 < 1) {
    return param_1;
  }
  return param_1 & 0xffff | 0xc0090000;
}


/* ==================== FUN_18000b5d0 @ 18000b5d0 ==================== */

bool FUN_18000b5d0(uint *param_1,uint param_2,byte param_3,undefined8 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint *puVar4;
  bool bVar5;
  uint local_res20 [2];
  
  puVar4 = &DAT_180027098;
  if ((int)param_4 != 0) {
    puVar4 = &DAT_180027090;
  }
  if ((*puVar4 & 2) == 0) {
    local_res20[0] = 1;
    iVar2 = FUN_18000a09c();
    uVar3 = FUN_180017284(param_1,param_2,(uint)param_3,param_4,local_res20,param_5);
    bVar5 = (int)uVar3 != 0;
    LOCK();
    uVar1 = *puVar4;
    *puVar4 = (local_res20[0] != 0) + 6;
    UNLOCK();
    if ((local_res20[0] == 0) && ((uVar1 & 4) == 0)) {
      FUN_18001137c(puVar4,0,iVar2);
    }
  }
  else if ((*puVar4 & 1) == 0) {
    bVar5 = false;
  }
  else {
    uVar3 = FUN_180017284(param_1,param_2,(uint)param_3,param_4,(uint *)0x0,param_5);
    bVar5 = (int)uVar3 != 0;
  }
  return bVar5;
}


/* ==================== FUN_18000b6ac @ 18000b6ac ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000b6ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,int param_7,int *param_8,short *param_9,
                  undefined8 param_10,wchar_t *param_11,undefined8 param_12,undefined1 *param_13,
                  undefined8 param_14,int *param_15)

{
  char cVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  BOOL BVar6;
  undefined8 uVar7;
  short *psVar8;
  bool bVar9;
  
  iVar2 = 0;
  *param_11 = L'\0';
  *param_13 = 0;
  iVar3 = *param_8;
  param_15[2] = iVar3;
  param_15[3] = param_8[1];
  if (param_7 == 0) {
    iVar2 = FUN_18000e30c(iVar3);
  }
  else if (param_7 == 1) {
    iVar2 = FUN_18000e4ac(iVar3);
  }
  else if (param_7 == 2) {
    if (-1 < iVar3) {
      iVar3 = -0x7ff8fd64;
      FUN_180008244(param_1,(uint)param_2,param_3,param_4,param_5,param_6,0x8007029c);
      param_15[2] = -0x7ff8fd64;
      uVar5 = FUN_18000b400(0x8007029c);
      param_15[3] = uVar5;
    }
    iVar2 = FUN_18000e48c(iVar3);
  }
  else if (param_7 == 3) {
    uVar7 = FUN_18000e330(iVar3);
    iVar2 = (int)uVar7;
  }
  psVar8 = (short *)0x0;
  *param_15 = param_7;
  param_15[1] = 0;
  if (param_8[2] == 1) {
    param_15[1] = 8;
  }
  LOCK();
  UNLOCK();
  iVar3 = DAT_180027180 + 1;
  DAT_180027180 = DAT_180027180 + 1;
  param_15[4] = iVar3;
  if ((param_9 == (short *)0x0) || (*param_9 == 0)) {
    param_9 = psVar8;
  }
  *(short **)(param_15 + 6) = param_9;
  DVar4 = GetCurrentThreadId();
  *(undefined8 *)(param_15 + 0xe) = param_3;
  param_15[8] = DVar4;
  param_15[0x10] = (uint)param_2;
  *(undefined8 *)(param_15 + 10) = param_5;
  *(undefined8 *)(param_15 + 0x22) = param_6;
  *(undefined8 *)(param_15 + 0x24) = param_1;
  param_15[0x11] = iVar2;
  *(undefined8 *)(param_15 + 0xc) = param_4;
  param_15[0x12] = 0;
  param_15[0x13] = 0;
  param_15[0x1a] = 0;
  param_15[0x1b] = 0;
  param_15[0x1c] = 0;
  param_15[0x1d] = 0;
  param_15[0x1e] = 0;
  param_15[0x1f] = 0;
  param_15[0x14] = 0;
  param_15[0x15] = 0;
  param_15[0x16] = 0;
  param_15[0x17] = 0;
  param_15[0x18] = 0;
  param_15[0x19] = 0;
  if (DAT_180027238 != (code *)0x0) {
    psVar8 = (short *)(*DAT_180027238)();
  }
  *(short **)(param_15 + 0x20) = psVar8;
  if (DAT_180027250 != (code *)0x0) {
    (*DAT_180027250)(param_15);
  }
  if (DAT_180027248 != (code *)0x0) {
    (*DAT_180027248)(param_15,param_13,0x400);
  }
  if (DAT_180027240 != (code *)0x0) {
    (*DAT_180027240)(param_15);
  }
  if ((DAT_180027208 != (code *)0x0) && ((*(byte *)(param_15 + 1) & 2) == 0)) {
    (*DAT_180027208)(param_15);
  }
  if (-1 < param_15[2]) {
    if (param_7 != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b68();
    }
    param_15[2] = -0x7fff0001;
    uVar5 = FUN_18000b400(0x8000ffff);
    param_15[3] = uVar5;
  }
  if (DAT_180027279 == '\0') {
    if (DAT_180027280 == (code *)0x0) {
      BVar6 = IsDebuggerPresent();
      bVar9 = BVar6 == 0;
    }
    else {
      cVar1 = (*DAT_180027280)();
      bVar9 = cVar1 == '\0';
    }
    if (!bVar9) goto LAB_18000b8ff;
  }
  else {
LAB_18000b8ff:
    if ((*(byte *)(param_15 + 1) & 2) == 0) {
      if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
        (*DAT_180027288)(param_15,param_11,0x800);
      }
      if (*param_11 == L'\0') {
        FUN_18000abec(param_11,0x800,param_15);
      }
      OutputDebugStringW(param_11);
      goto LAB_18000b974;
    }
  }
  if ((DAT_180027288 != (code *)0x0) && (DAT_180027268 == '\0')) {
    (*DAT_180027288)(param_15,0,0);
  }
LAB_18000b974:
  if ((((*(byte *)(param_15 + 1) & 4) != 0) || (DAT_180027278 != '\0')) &&
     (DAT_180027228 != (code *)0x0)) {
    (*DAT_180027228)();
  }
  return;
}


/* ==================== FUN_18000b9bc @ 18000b9bc ==================== */

wchar_t * FUN_18000b9bc(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 local_res20;
  
  uVar3 = (longlong)param_2 - (longlong)param_1 >> 1;
  if (uVar3 != 0) {
    if (uVar3 < 0x80000000) {
      uVar3 = uVar3 - 1;
      local_res20 = param_4;
      iVar1 = _vsnwprintf(param_1,uVar3,param_3,(va_list)&local_res20);
      if (((iVar1 < 0) || (uVar3 < (ulonglong)(longlong)iVar1)) || ((longlong)iVar1 == uVar3)) {
        param_1[uVar3] = L'\0';
      }
    }
    else {
      *param_1 = L'\0';
    }
  }
  if (param_2 != param_1) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != L'\0');
    param_1 = param_1 + lVar2;
  }
  return param_1;
}


/* ==================== FUN_18000ba40 @ 18000ba40 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000ba40(undefined1 *param_1)

{
  FARPROC pFVar1;
  undefined8 local_res8;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  local_38 = *(undefined4 *)(param_1 + 8);
  local_30 = *(undefined8 *)(param_1 + 0x18);
  local_28 = *param_1;
  local_26 = DAT_180027168;
  local_20 = *(undefined2 *)(param_1 + 0x40);
  local_18 = *(undefined8 *)(param_1 + 0x38);
  local_10 = *(undefined8 *)(param_1 + 0x80);
  local_34 = 0;
  local_27 = 0;
  local_24 = 0;
  local_1e = 0;
  local_1c = 0;
  local_res8 = 0;
  if (DAT_180027150 == (FARPROC)0x0) {
    pFVar1 = (FARPROC)0x0;
    if (DAT_180027170 == (HMODULE)0x0) {
      DAT_180027170 = GetModuleHandleW(L"kernelbase.dll");
      if (DAT_180027170 != (HMODULE)0x0) goto LAB_18000bae3;
    }
    else {
LAB_18000bae3:
      pFVar1 = GetProcAddress(DAT_180027170,"WilFailureNotifyWatchers");
    }
    DAT_180027150 = pFVar1;
    if (pFVar1 == (FARPROC)0x0) goto LAB_18000bb1a;
  }
  (*DAT_180027150)(0,&local_38,&local_res8);
LAB_18000bb1a:
  *(undefined4 *)(param_1 + 0x10) = (undefined4)local_res8;
  if (local_res8._4_1_ == '\x01') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
  }
  else if (local_res8._4_1_ == '\x02') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 2;
  }
  else if (local_res8._4_1_ == '\x03') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
  }
  return;
}


/* ==================== FUN_18000bb60 @ 18000bb60 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_18000bb60(uint param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  if ((int)param_1 < 0) {
    if (param_1 == 0xc0000017) {
      uVar2 = 0x8007000e;
    }
    else {
      if (DAT_180027230 != (code *)0x0) {
        uVar2 = (*DAT_180027230)();
        uVar1 = (uint)uVar2;
        if ((uVar1 != 0) && (uVar1 != 0x13d)) {
          if ((int)uVar1 < 1) {
            return uVar2;
          }
          return (ulonglong)(uVar1 & 0xffff | 0x80070000);
        }
      }
      uVar2 = (ulonglong)(param_1 | 0x10000000);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ==================== FUN_18000bbbc @ 18000bbbc ==================== */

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


/* ==================== FUN_18000bce0 @ 18000bce0 ==================== */

void FUN_18000bce0(int *param_1)

{
  PSRWLOCK SRWLock;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 != 0) {
    SRWLock = (PSRWLOCK)(param_1 + 2);
    AcquireSRWLockExclusive(SRWLock);
    piVar1 = *(int **)(param_1 + 0x12);
    for (piVar3 = *(int **)(param_1 + 0x10); piVar3 != piVar1; piVar3 = piVar3 + 4) {
      LOCK();
      **(uint **)(piVar3 + 2) = **(uint **)(piVar3 + 2) & (-(uint)(*piVar3 != 0) & 0x83a) - 0x83f;
      UNLOCK();
    }
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x10);
    iVar2 = 1;
    if (param_1[7] + 1 != 0) {
      iVar2 = param_1[7] + 1;
    }
    param_1[7] = iVar2;
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


/* ==================== FUN_18000bd74 @ 18000bd74 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_18000bd74(longlong *param_1,undefined4 *param_2,undefined8 *param_3,
                       undefined8 *param_4,undefined1 *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  undefined8 uVar5;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 == (longlong *)0x0) {
    uVar4 = in_RAX & 0xffffffffffffff00;
  }
  else {
    *param_1 = *plVar1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = (int)plVar1[2];
    }
    if (param_3 != (undefined8 *)0x0) {
      lVar2 = plVar1[1];
      plVar1[1] = 0;
      *param_3 = lVar2;
    }
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = plVar1[3];
    }
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = (char)plVar1[4];
    }
    puVar3 = (undefined8 *)plVar1[1];
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,1);
      plVar1[1] = 0;
    }
    uVar5 = RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,plVar1);
    uVar4 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar4;
}


/* ==================== FUN_18000be10 @ 18000be10 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

LPVOID FUN_18000be10(DWORD param_1,SIZE_T param_2)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  HMODULE hModule;
  
  hHeap = GetProcessHeap();
  pvVar1 = HeapAlloc(hHeap,param_1,param_2);
  if (DAT_1800271f8 == (FARPROC)0x0) {
    if (DAT_1800271f0 != '\0') {
      return pvVar1;
    }
    hModule = GetModuleHandleW(L"ntdll.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_1800271f8 = GetProcAddress(hModule,"RtlDisownModuleHeapAllocation");
    }
    DAT_1800271f0 = '\x01';
    if (DAT_1800271f8 == (FARPROC)0x0) {
      DAT_1800271f0 = '\x01';
      return pvVar1;
    }
  }
  (*DAT_1800271f8)(hHeap,pvVar1);
  return pvVar1;
}


/* ==================== FUN_18000bed0 @ 18000bed0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_18000bed0(EXFAT_SA *param_1,int param_2,MESSAGE *param_3,longlong param_4,char param_5,
             undefined1 *param_6)

{
  EXFAT_SA *pEVar1;
  EXFAT_SA EVar2;
  ulong uVar3;
  FAT *pFVar4;
  LOG_IO_DP_DRIVE *pLVar5;
  bool bVar6;
  uchar uVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  uint *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  uint uVar16;
  EXFAT_SA *pEVar17;
  MESSAGE *pMVar18;
  EXFAT_SA *pEVar19;
  uint uVar20;
  LOG_IO_DP_DRIVE *pLVar21;
  EXFAT_SA *pEVar22;
  undefined8 uVar23;
  undefined1 uVar24;
  uint uVar25;
  ulonglong uVar26;
  uint local_res8 [2];
  int local_res10;
  longlong local_res20;
  uint *puVar27;
  uint *puVar28;
  undefined8 *puVar29;
  uint local_94 [2];
  char local_8c;
  char local_8b;
  undefined8 local_88;
  undefined8 local_80;
  uint local_78 [2];
  DSTRING local_70 [56];
  
  local_8c = '\0';
  bVar6 = false;
  local_res8[0] = local_res8[0] & 0xffffff00;
  local_8b = '\0';
  local_res10 = param_2;
  local_res20 = param_4;
  DSTRING::DSTRING(local_70);
  uVar26 = 1;
  uVar24 = 1;
  bVar8 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar11 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  pEVar17 = (EXFAT_SA *)(ulonglong)*(uint *)(param_4 + 0x78);
  local_78[0] = 0;
  uVar20 = iVar11 * (1 << (bVar8 & 0x1f));
  if (*(uint *)(param_4 + 0x78) == 0) {
LAB_18000c778:
    uVar23 = 3;
    uVar15 = 0;
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x6a63);
    pMVar18 = param_3;
    MESSAGE::Display(param_3,"");
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_80 = 0;
      local_res20 = CONCAT44(local_res20._4_4_,1);
      local_res8[0] = 0x3190030;
      local_88 = CONCAT44(local_88._4_4_,0x419);
      FUN_1800012ac(pMVar18,&DAT_18002217b,uVar15,uVar23,&local_88,local_res8,&local_res20,&local_80
                   );
    }
    pEVar17 = param_1 + 0x168;
    *param_6 = 1;
    uVar14 = *(ulonglong *)(param_1 + 0x30);
    pEVar22 = param_1;
    cVar10 = FUN_18001c150((longlong)pEVar17,param_1 + 0x218,uVar14,param_1);
    if (cVar10 == '\0') {
      uVar23 = 3;
      uVar15 = 0;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7531);
      MESSAGE::Display(param_3,"");
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_res8[0] = 0x3190061;
LAB_18000c8be:
        local_88 = CONCAT44(local_88._4_4_,0x419);
        local_res20 = CONCAT44(local_res20._4_4_,1);
        local_80 = 0;
        FUN_1800012ac(param_3,&DAT_18002217b,uVar15,uVar23,&local_88,local_res8,&local_res20,
                      &local_80);
      }
    }
    else {
      uVar15 = FUN_18001c1ec((longlong)pEVar17,param_3);
      if ((char)uVar15 != '\0') {
        param_1[0x245] = (EXFAT_SA)0x1;
        goto LAB_18000c9bc;
      }
      uVar23 = 3;
      uVar15 = 0;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7531);
      MESSAGE::Display(param_3,"");
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_res8[0] = 0x3190062;
        goto LAB_18000c8be;
      }
    }
LAB_18000c92c:
    uVar24 = 0;
  }
  else {
    do {
      uVar25 = local_78[0];
      uVar14 = (ulonglong)uVar20;
      pEVar22 = (EXFAT_SA *)0x400000000000;
      if (local_78[0] < (uint)pEVar17) {
        if ((*(longlong **)(param_4 + 0x38) == (longlong *)0x0) ||
           (lVar13 = **(longlong **)(param_4 + 0x38), lVar13 == 0)) {
          pEVar17 = (EXFAT_SA *)0x0;
        }
        else {
          pEVar17 = *(EXFAT_SA **)(lVar13 + 0x10);
        }
        pEVar19 = pEVar17 + (local_78[0] << 5);
      }
      else {
        pEVar19 = (EXFAT_SA *)0x0;
      }
      EVar2 = *pEVar19;
      pMVar18 = param_3;
      if (EVar2 == (EXFAT_SA)0x82) {
        if (bVar6) {
          if (local_res10 == 1) {
            *pEVar19 = (EXFAT_SA)0x2;
            *(undefined1 *)(param_4 + 0x7c) = 1;
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_88 = 0;
              local_78[0] = 1;
              local_94[1] = 0x31b002d;
              local_94[0] = 0x41b;
              FUN_1800012ac(pEVar17,&DAT_18002217b,uVar14,0x400000000000,local_94,local_94 + 1,
                            local_78,&local_88);
            }
          }
          uVar15 = 0;
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x6a63,0,3);
          MESSAGE::Display(param_3,"");
          *param_6 = 1;
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_88 = 0;
            puVar29 = &local_88;
            puVar28 = local_94;
            local_94[0] = 1;
            puVar27 = local_94 + 1;
            puVar12 = local_78;
            local_94[1] = 0x3190028;
            local_78[0] = 0x419;
LAB_18000c0d6:
            FUN_1800012ac(pMVar18,&DAT_18002217b,uVar15,0x400000000000,puVar12,puVar27,puVar28,
                          puVar29);
          }
        }
        else {
          local_94[0] = *(uint *)(pEVar19 + 4);
          pEVar1 = param_1 + 0x168;
          pFVar4 = *(FAT **)(param_1 + 0x80);
          pLVar5 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
          uVar25 = (*(int *)(pEVar19 + 0x18) + -1 + uVar20) / uVar20;
          local_88 = *(undefined8 *)(pEVar19 + 0x18);
          uVar3 = *(ulong *)(pEVar19 + 0x14);
          FUN_18001c0d4((longlong)pEVar1);
          pLVar21 = (LOG_IO_DP_DRIVE *)0x20000;
          pEVar17 = *(EXFAT_SA **)((longlong)ProcessEnvironmentBlock + 0x30);
          lVar13 = RtlAllocateHeap(pEVar17,0);
          *(longlong *)(param_1 + 0x1d0) = lVar13;
          if (lVar13 == 0) {
LAB_18000c24b:
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_80 = 0;
              local_94[0] = 1;
              local_94[1] = 0x3190029;
              local_88 = CONCAT44(local_88._4_4_,0x419);
              FUN_1800012ac(pEVar17,&DAT_18002217b,pLVar21,pEVar22,&local_88,local_94 + 1,local_94,
                            &local_80);
            }
            (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x6a63,0,3);
            MESSAGE::Display(param_3,"");
            *param_6 = 1;
            cVar10 = FUN_18001c150((longlong)pEVar1,param_1 + 0x218,*(undefined8 *)(param_1 + 0x30),
                                   param_1);
            if (cVar10 != '\0') {
              uVar14 = FUN_18001c1ec((longlong)pEVar1,param_3);
              uVar26 = uVar14 & 0xff;
              if ((char)uVar14 != '\0') {
                param_1[0x245] = (EXFAT_SA)0x1;
                goto LAB_18000c338;
              }
            }
            (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7531,0,3);
            MESSAGE::Display(param_3,"");
            goto LAB_18000c92c;
          }
          pLVar21 = pLVar5;
          pEVar22 = param_1;
          uVar7 = CLUSTER_CHAIN::Initialize
                            ((CLUSTER_CHAIN *)(param_1 + 0x178),(MEM *)(param_1 + 0x218),pLVar5,
                             param_1,pFVar4,uVar3,uVar25,'\0');
          if (uVar7 == '\0') {
            pEVar17 = pEVar1;
            FUN_18001c0d4((longlong)pEVar1);
            goto LAB_18000c24b;
          }
          *(MEM **)(param_1 + 0x1e0) = (MEM *)(param_1 + 0x218);
          *(LOG_IO_DP_DRIVE **)(param_1 + 0x1e8) = pLVar5;
          *(EXFAT_SA **)(param_1 + 0x1f0) = param_1;
          *(ulong *)(param_1 + 0x1f8) = uVar3;
          *(uint *)(param_1 + 0x1fc) = uVar25;
          param_1[0x200] = (EXFAT_SA)0x0;
          if ((*(longlong **)(param_1 + 0x188) == (longlong *)0x0) ||
             (lVar13 = **(longlong **)(param_1 + 0x188), lVar13 == 0)) {
            uVar15 = 0;
          }
          else {
            uVar15 = *(undefined8 *)(lVar13 + 0x10);
          }
          *(undefined8 *)(param_1 + 0x1c8) = local_88;
          *(undefined8 *)(param_1 + 0x1c0) = uVar15;
          pEVar17 = param_1 + 0x178;
          *(uint *)(param_1 + 0x1dc) = local_94[0];
          param_1[0x1d8] = (EXFAT_SA)0x0;
          cVar10 = (**(code **)(*(longlong *)pEVar17 + 0x18))();
          if (cVar10 == '\0') goto LAB_18000c24b;
          pLVar21 = (LOG_IO_DP_DRIVE *)0x0;
          uVar25 = 0;
          if (0 < *(longlong *)(param_1 + 0x1c8)) {
            pEVar22 = *(EXFAT_SA **)(param_1 + 0x1c0);
            do {
              pLVar5 = pLVar21 + (longlong)pEVar22;
              pLVar21 = (LOG_IO_DP_DRIVE *)(ulonglong)((int)pLVar21 + 1);
              uVar16 = (uint)(byte)*pLVar5 + (uVar25 >> 1);
              pEVar17 = (EXFAT_SA *)(ulonglong)uVar16;
              uVar25 = uVar25 * -0x80000000 + uVar16;
            } while ((longlong)pLVar21 < *(longlong *)(param_1 + 0x1c8));
          }
          if (uVar25 == *(uint *)(param_1 + 0x1dc)) {
            pEVar17 = pEVar1;
            FUN_18001c290((longlong)pEVar1);
            param_1[0x1d8] = (EXFAT_SA)0x1;
          }
          uVar26 = (ulonglong)(byte)param_1[0x1d8];
          if (param_1[0x1d8] == (EXFAT_SA)0x0) goto LAB_18000c24b;
LAB_18000c338:
          bVar6 = true;
          param_4 = local_res20;
          uVar25 = local_78[0];
        }
      }
      else if (EVar2 == (EXFAT_SA)0x81) {
        if (((local_8c == '\0') || (((byte)pEVar19[1] & 1) != 0)) &&
           (((char)local_res8[0] == '\0' || (((byte)pEVar19[1] & 1) == 0)))) {
          lVar13 = *(longlong *)(param_1 + 0x70);
          if ((*(char *)(lVar13 + 0x6e) == '\x02') || (((byte)pEVar19[1] & 1) == 0)) {
            bVar8 = (byte)pEVar19[1] & 1;
            if (bVar8 == 0) {
              local_8c = '\x01';
            }
            else {
              local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
            }
            if ((*(byte *)(lVar13 + 0x6a) & 1) == 0) {
              if (bVar8 == 0) goto LAB_18000c59f;
            }
            else if (bVar8 != 0) {
LAB_18000c59f:
              pEVar17 = param_1;
              bVar9 = FUN_180011bb8((longlong)param_1,(longlong)pEVar19);
              if (bVar9) {
                *(uint *)(param_1 + 0x15c) = uVar25;
                *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(pEVar19 + 0x14);
                param_1[0x164] = (EXFAT_SA)0x0;
                local_8b = '\x01';
                *(uint *)(param_1 + 0x160) = (*(int *)(pEVar19 + 0x18) + -1 + uVar20) / uVar20;
              }
              else {
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_80 = 0;
                  local_88 = CONCAT44(local_88._4_4_,1);
                  local_94[0] = 0x31a002f;
                  local_94[1] = 0x41a;
                  FUN_1800012ac(pEVar17,&DAT_18002217b,uVar14,pEVar22,local_94 + 1,local_94,
                                &local_88,&local_80);
                }
                (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d,0,3);
                MESSAGE::Display(param_3,"");
                *pEVar19 = (EXFAT_SA)((byte)*pEVar19 & 0x7f);
                *(undefined1 *)(param_4 + 0x7c) = 1;
                param_1[0x164] = (EXFAT_SA)0x0;
                iVar11 = *(int *)(*(longlong *)(param_1 + 0x70) + 0x5c);
                *(undefined4 *)(param_1 + 0x158) = 0;
                *(undefined4 *)(param_1 + 0x15c) = 0;
                *(uint *)(param_1 + 0x160) = ((uVar20 - 1) + (iVar11 + 7U >> 3)) / uVar20;
                *param_6 = 1;
              }
            }
          }
          else {
            if ((5 < DAT_180026000) &&
               (((_DAT_180026010 & 0x400000000000) != 0 &&
                ((DAT_180026018 & 0x400000000000) == DAT_180026018)))) {
              local_80 = 0;
              local_88 = CONCAT44(local_88._4_4_,1);
              local_94[0] = 0x31a002e;
              local_94[1] = 0x41a;
              FUN_1800012ac(lVar13,&DAT_18002217b,uVar14,0x400000000000,local_94 + 1,local_94,
                            &local_88,&local_80);
            }
            (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d,0,3);
            MESSAGE::Display(param_3,"");
            *pEVar19 = (EXFAT_SA)((byte)*pEVar19 & 0x7f);
            *(undefined1 *)(param_4 + 0x7c) = 1;
            *param_6 = 1;
          }
        }
        else {
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_80 = 0;
            local_88 = CONCAT44(local_88._4_4_,1);
            local_94[0] = 0x31a002a;
            local_94[1] = 0x41a;
            FUN_1800012ac(pEVar17,&DAT_18002217b,uVar14,0x400000000000,local_94 + 1,local_94,
                          &local_88,&local_80);
          }
          uVar15 = 0;
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d,0,3);
          MESSAGE::Display(param_3,"");
          *param_6 = 1;
          if (local_res10 == 1) {
            *pEVar19 = (EXFAT_SA)((byte)*pEVar19 & 0x7f);
            *(undefined1 *)(param_4 + 0x7c) = 1;
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_80 = 0;
              puVar29 = &local_80;
              puVar28 = (uint *)&local_88;
              local_88 = CONCAT44(local_88._4_4_,1);
              puVar27 = local_94;
              puVar12 = local_94 + 1;
              local_94[0] = 0x31b002b;
              local_94[1] = 0x41b;
              goto LAB_18000c0d6;
            }
          }
        }
      }
      else if (((EVar2 == (EXFAT_SA)0x83) && ((byte)((char)pEVar19[1] - 1U) < 0xf)) &&
              (WSTRING::Initialize((WSTRING *)local_70,(ushort *)(pEVar19 + 2),
                                   (uint)(byte)pEVar19[1]), param_5 == '\0')) {
        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x6648,0,3);
        MESSAGE::Display(param_3,"%W",local_70);
      }
      uVar14 = (ulonglong)uVar20;
      uVar24 = (undefined1)uVar26;
      pEVar22 = (EXFAT_SA *)0x400000000000;
      pEVar17 = (EXFAT_SA *)(ulonglong)*(uint *)(param_4 + 0x78);
      local_78[0] = uVar25 + 1;
    } while (local_78[0] < *(uint *)(param_4 + 0x78));
    if (!bVar6) goto LAB_18000c778;
LAB_18000c9bc:
    if (local_8b == '\0') {
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_80 = 0;
        local_res20 = CONCAT44(local_res20._4_4_,1);
        local_res8[0] = 0x31a0031;
        local_88 = CONCAT44(local_88._4_4_,0x41a);
        FUN_1800012ac(pEVar17,&DAT_18002217b,uVar14,pEVar22,&local_88,local_res8,&local_res20,
                      &local_80);
      }
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d,0,3);
      MESSAGE::Display(param_3,"");
      *param_6 = 1;
      param_1[0x164] = (EXFAT_SA)0x0;
      iVar11 = *(int *)(*(longlong *)(param_1 + 0x70) + 0x5c);
      *(undefined4 *)(param_1 + 0x158) = 0;
      *(undefined4 *)(param_1 + 0x15c) = 0;
      *(uint *)(param_1 + 0x160) = ((uVar20 - 1) + (iVar11 + 7U >> 3)) / uVar20;
    }
  }
  DSTRING::~DSTRING(local_70);
  return uVar24;
}


/* ==================== FUN_18000cae8 @ 18000cae8 ==================== */

void FUN_18000cae8(undefined4 *param_1)

{
  PSRWLOCK SRWLock;
  PTP_TIMER pti;
  PTP_TIMER local_res8;
  
  *param_1 = 0;
  SRWLock = (PSRWLOCK)(param_1 + 2);
  local_res8 = *(PTP_TIMER *)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = 0;
  AcquireSRWLockExclusive(SRWLock);
  FUN_18000e138((longlong)param_1);
  if (SRWLock != (PSRWLOCK)0x0) {
    ReleaseSRWLockExclusive(SRWLock);
  }
  FUN_180016f78(&local_res8,0);
  pti = local_res8;
  if (local_res8 != (PTP_TIMER)0x0) {
    SetThreadpoolTimer(local_res8,(PFILETIME)0x0,0,0);
    WaitForThreadpoolTimerCallbacks(pti,1);
    CloseThreadpoolTimer(pti);
  }
  return;
}


/* ==================== FUN_18000cb9c @ 18000cb9c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_18000cb9c(undefined8 *param_1,undefined4 param_2,WSTRING *param_3,undefined8 param_4,
                       undefined1 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uchar uVar3;
  undefined8 *puVar4;
  DSTRING *this;
  ulonglong uVar5;
  
  puVar4 = (undefined8 *)
           RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x28);
  uVar5 = 0;
  if (puVar4 != (undefined8 *)0x0) {
    this = (DSTRING *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30));
    if (this == (DSTRING *)0x0) {
      this = (DSTRING *)0x0;
    }
    else {
      DSTRING::DSTRING(this);
      *(undefined ***)this = &PTR_FUN_18001f150;
    }
    puVar4[1] = this;
    if (this != (DSTRING *)0x0) {
      uVar3 = WSTRING::Initialize((WSTRING *)this,param_3,0,0xffffffff);
      if (uVar3 != '\0') {
        *(undefined1 *)(puVar4 + 4) = param_5;
        uVar2 = *param_1;
        *puVar4 = uVar2;
        *(undefined4 *)(puVar4 + 2) = param_2;
        puVar4[3] = param_4;
        *param_1 = puVar4;
        return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
      }
      puVar1 = (undefined8 *)puVar4[1];
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      puVar4[1] = 0;
    }
    uVar5 = RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,puVar4);
  }
  return uVar5 & 0xffffffffffffff00;
}


/* ==================== FUN_18000ccd4 @ 18000ccd4 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000ccd4(char *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  char cVar2;
  DWORD dwErrCode;
  PTP_TIMER p_Var3;
  undefined1 auStack_78 [32];
  _FILETIME local_58;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  ulonglong local_40;
  
  local_40 = DAT_1800261c0 ^ (ulonglong)auStack_78;
  if ((*param_1 != '\0') && (DAT_180027218 == '\0')) {
    if ((DAT_180027220 != (code *)0x0) && (cVar2 = (*DAT_180027220)(), cVar2 != '\0')) {
      return;
    }
    SRWLock = (PSRWLOCK)(param_1 + 0x28);
    AcquireSRWLockExclusive(SRWLock);
    local_4a = 0;
    local_50 = param_2;
    local_4c = param_3;
    local_48 = param_4;
    FUN_180016dd4((longlong *)(param_1 + 0xe8),&local_50,0xc);
    plVar1 = (longlong *)(param_1 + 0x38);
    if (param_1[0x40] == '\0') {
      if (*plVar1 == 0) {
        dwErrCode = GetLastError();
        p_Var3 = CreateThreadpoolTimer(FUN_180007eb0,param_1,(PTP_CALLBACK_ENVIRON)0x0);
        FUN_180016f78(plVar1,p_Var3);
        SetLastError(dwErrCode);
      }
      if ((PTP_TIMER)*plVar1 != (PTP_TIMER)0x0) {
        local_58.dwLowDateTime = 0xfd050f80;
        local_58.dwHighDateTime = 0xffffffff;
        SetThreadpoolTimer((PTP_TIMER)*plVar1,&local_58,0,0x4e2);
        param_1[0x40] = '\x01';
      }
    }
    if (SRWLock != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return;
}


/* ==================== FUN_18000ce20 @ 18000ce20 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000ce20(int *param_1,undefined4 param_2,undefined8 param_3)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  char cVar2;
  DWORD dwErrCode;
  PTP_TIMER p_Var3;
  _FILETIME local_res8;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  
  if (*param_1 == 0) {
    return;
  }
  if (DAT_180027218 != '\0') {
    return;
  }
  if ((DAT_180027220 != (code *)0x0) && (cVar2 = (*DAT_180027220)(), cVar2 != '\0')) {
    return;
  }
  SRWLock = (PSRWLOCK)(param_1 + 2);
  AcquireSRWLockExclusive(SRWLock);
  if (((*param_1 != 0) && (DAT_180027218 == '\0')) &&
     ((DAT_180027220 == (code *)0x0 || (cVar2 = (*DAT_180027220)(), cVar2 == '\0')))) {
    local_24 = 0;
    local_28 = param_2;
    local_20 = param_3;
    FUN_180016dd4((longlong *)(param_1 + 8),&local_28,0x10);
    plVar1 = (longlong *)(param_1 + 4);
    if ((char)param_1[6] == '\0') {
      if (*plVar1 == 0) {
        dwErrCode = GetLastError();
        p_Var3 = CreateThreadpoolTimer(FUN_180007df0,param_1,(PTP_CALLBACK_ENVIRON)0x0);
        FUN_180016f78(plVar1,p_Var3);
        SetLastError(dwErrCode);
      }
      if ((PTP_TIMER)*plVar1 != (PTP_TIMER)0x0) {
        local_res8.dwLowDateTime = 0x4d2fa200;
        local_res8.dwHighDateTime = 0xffffffff;
        SetThreadpoolTimer((PTP_TIMER)*plVar1,&local_res8,0,75000);
        *(undefined1 *)(param_1 + 6) = 1;
      }
    }
  }
  if (SRWLock != (PSRWLOCK)0x0) {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return;
}


/* ==================== FUN_18000cf84 @ 18000cf84 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18000cf84(EXFAT_SA *param_1,uchar param_2,FIX_LEVEL param_3,uchar *param_4,longlong param_5,
             MESSAGE *param_6)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  uchar uVar5;
  uchar uVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  ulonglong uVar10;
  WSTRING *pWVar11;
  undefined8 uVar12;
  undefined8 extraout_RAX;
  ulonglong extraout_RAX_00;
  longlong lVar13;
  longlong *plVar14;
  EXFATDIR *this;
  int *piVar15;
  uint uVar16;
  OBJECT *pOVar17;
  undefined8 uVar18;
  WSTRING *pWVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  EXFAT_SA *pEVar22;
  __uint64 *p_Var23;
  uint uVar24;
  uint uVar25;
  undefined1 auStackY_638 [32];
  uint *puVar26;
  uchar local_5e8 [4];
  uint local_5e4 [2];
  FIX_LEVEL local_5dc;
  char local_5d8;
  char local_5d7;
  char local_5d6;
  uchar local_5d5;
  uint local_5d4;
  undefined8 local_5d0;
  WSTRING *local_5c8;
  ulong local_5c0;
  uint local_5bc;
  int local_5b8;
  longlong local_5b0;
  __uint64 local_5a8;
  longlong local_5a0;
  uchar *local_598;
  undefined **local_590 [2];
  WSTRING *local_580;
  EXFATDIR *local_578;
  EXFAT_SA *local_570;
  uint local_568;
  undefined **local_560 [2];
  char *local_550;
  EXFATDIR *local_548;
  EXFAT_SA *local_540;
  uint local_538;
  DSTRING local_530 [48];
  HMEM local_500 [40];
  DSTRING local_4d8 [48];
  EXFATDIR local_4a8 [40];
  CLUSTER_CHAIN local_480 [16];
  longlong *local_470;
  uint local_430;
  char local_42c;
  DSTRING local_418 [48];
  DSTRING local_3e8 [48];
  HMEM local_3b8 [40];
  HMEM local_390 [40];
  OBJECT local_368 [16];
  int *local_358;
  uint local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_2f8;
  undefined1 local_2f4;
  OBJECT local_2e8 [112];
  undefined4 local_278;
  undefined1 local_274;
  ushort local_268 [264];
  ulonglong local_58;
  
  local_58 = DAT_1800261c0 ^ (ulonglong)auStackY_638;
  local_5a0 = param_5;
  local_5b0 = 0;
  bVar1 = true;
  local_5dc = param_3;
  local_5d5 = param_2;
  local_598 = param_4;
  DSTRING::DSTRING(local_4d8);
  DSTRING::DSTRING(local_3e8);
  local_5c8 = (WSTRING *)0x0;
  DSTRING::DSTRING(local_418);
  DSTRING::DSTRING(local_530);
  local_5c0 = 0;
  EXFATDIR::EXFATDIR(local_4a8);
  HMEM::HMEM(local_500);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_560);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_590);
  local_5a8 = 0;
  local_5e8[0] = '\0';
  FUN_18001aa78(local_2e8);
  HMEM::HMEM(local_390);
  FUN_18001aa78(local_368);
  HMEM::HMEM(local_3b8);
  local_5d8 = '\0';
  local_5d7 = '\0';
  uVar16 = 0;
  local_5d6 = '\0';
  local_5b8 = 0;
  local_5bc = 0;
  cVar3 = FUN_180009e20(0);
  if (cVar3 == '\0') {
LAB_18000de22:
    HMEM::~HMEM(local_3b8);
    FUN_18001aac8(local_368);
    HMEM::~HMEM(local_390);
    FUN_18001aac8(local_2e8);
    local_580 = (WSTRING *)0x0;
    local_590[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_590);
    local_560[0] = &PTR_FUN_18001f1b8;
    local_550 = (char *)0x0;
    OBJECT::~OBJECT((OBJECT *)local_560);
    HMEM::~HMEM(local_500);
    EXFATDIR::~EXFATDIR(local_4a8);
    DSTRING::~DSTRING(local_530);
    DSTRING::~DSTRING(local_418);
    DSTRING::~DSTRING(local_3e8);
    DSTRING::~DSTRING(local_4d8);
    return extraout_RAX_00 & 0xffffffffffffff00;
  }
  bVar7 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar8 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar24 = iVar8 * (1 << (bVar7 & 0x1f));
  bVar7 = 0;
  local_274 = 0;
  bVar4 = FUN_18001ac04((longlong)local_2e8,local_390,*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c)
                       );
  if (bVar4) {
    local_278 = 0;
    uVar10 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
    local_2f4 = 0;
    bVar4 = FUN_18001ac04((longlong)local_368,local_3b8,
                          *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c));
    if (bVar4) {
      local_2f8 = 0;
      uVar25 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x60);
      if ((1 < uVar25) && (uVar25 < *(uint *)(*(longlong *)(param_1 + 0x80) + 0x38))) {
        bVar7 = 1;
      }
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_5d0 = 0;
        local_5d4 = (uint)bVar7;
        local_5e4[1] = 0x3070041;
        local_5e4[0] = 7;
        FUN_1800012ac((ulonglong)uVar25,&DAT_18002217b,uVar10,param_4,local_5e4,local_5e4 + 1,
                      &local_5d4,&local_5d0);
      }
      if (bVar7 == 0) {
        uVar12 = 0x6d80;
LAB_18000d210:
        (**(code **)(*(longlong *)param_6 + 0x20))(param_6,uVar12,0,3);
        MESSAGE::Display(param_6,"");
        goto LAB_18000d134;
      }
      lVar13 = *(longlong *)(param_1 + 0x80);
      pOVar17 = local_2e8;
      uVar12 = CONCAT71((int7)((ulonglong)param_4 >> 8),1);
      uVar25 = uVar24;
      FUN_18001be14(lVar13,*(uint *)(*(longlong *)(param_1 + 0x70) + 0x60),(longlong)pOVar17,'\x01',
                    uVar24,&local_5d8,&local_5d7,local_5e4);
      cVar2 = local_5d7;
      cVar3 = local_5d8;
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_5e4[0] = 0;
        local_5d0 = 0;
        if ((local_5d7 != '\0') || (local_5d8 != '\0')) {
          local_5e4[0] = 1;
        }
        local_5e4[1] = 0x3070042;
        puVar26 = &local_5d4;
        local_5d4 = 7;
        FUN_1800012ac(lVar13,&DAT_18002217b,pOVar17,uVar12,puVar26,local_5e4 + 1,local_5e4,
                      &local_5d0);
        uVar25 = (uint)puVar26;
      }
      if ((cVar3 == '\0') && (cVar2 == '\0')) {
        uVar5 = WSTRING::Initialize((WSTRING *)local_4d8,"\\",0xffffffff);
        uVar12 = 0;
        if (uVar5 != '\0') {
          uVar20 = 0xffffffff;
          uVar6 = WSTRING::Initialize((WSTRING *)local_3e8,(WSTRING *)local_4d8,0,0xffffffff);
          uVar5 = local_5d5;
          if (uVar6 != '\0') {
            uVar18 = CONCAT71((int7)((ulonglong)uVar12 >> 8),param_1[0x260]);
            uVar20 = CONCAT71((int7)((ulonglong)uVar20 >> 8),local_5d5);
            pEVar22 = param_1;
            uVar12 = FUN_180014158(param_1,(longlong)local_2e8,(char)param_1[0x260],local_5d5,uVar25
                                   ,local_598,param_6);
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_5d0 = 0;
              local_5e4[1] = 0x3ef0043;
              local_5d4 = 0x3ef;
              local_5e4[0] = (uint)uVar12 & 0xff;
              FUN_1800012ac(pEVar22,&DAT_18002217b,uVar18,uVar20,&local_5d4,local_5e4 + 1,local_5e4,
                            &local_5d0);
            }
            if ((char)uVar12 == '\0') {
              uVar12 = 0x791b;
              goto LAB_18000d210;
            }
            uVar9 = FAT::QueryLengthOfChain
                              (*(FAT **)(param_1 + 0x80),
                               *(ulong *)(*(longlong *)(param_1 + 0x70) + 0x60),(ulong *)0x0);
            pWVar19 = (WSTRING *)local_3e8;
            plVar14 = &local_5b0;
            uVar21 = (ulonglong)(uVar9 * uVar24);
            uVar10 = FUN_18000cb9c(plVar14,*(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x60),
                                   pWVar19,uVar21,0);
            if ((char)uVar10 != '\0') {
              while( true ) {
                uVar24 = 0;
                p_Var23 = &local_5a8;
                uVar12 = FUN_18000bd74(&local_5b0,&local_5c0,&local_5c8,p_Var23,local_5e8);
                lVar13 = local_5a0;
                if ((char)uVar12 == '\0') break;
                FUN_180009e20(DAT_180026984);
                HMEM::Initialize(local_500);
                pWVar19 = *(WSTRING **)(param_1 + 0x30);
                this = local_4a8;
                pEVar22 = param_1;
                uVar6 = EXFATDIR::Initialize
                                  (this,local_500,(LOG_IO_DP_DRIVE *)pWVar19,param_1,
                                   *(FAT **)(param_1 + 0x80),local_5c0,local_5a8,local_5e8[0]);
                if (uVar6 == '\0') {
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_5e4[1] = 0x3180045;
LAB_18000daf9:
                    local_5dc = 0x418;
                    local_5e4[0] = 1;
                    local_5d0 = 0;
                    FUN_1800012ac(this,&DAT_18002217b,pWVar19,pEVar22,&local_5dc,local_5e4 + 1,
                                  local_5e4,&local_5d0);
                  }
LAB_18000db3b:
                  uVar12 = 0x791a;
                  goto LAB_18000d35b;
                }
                uVar6 = FUN_1800071ec((longlong)local_4a8);
                if (uVar6 != '\0') {
                  if (local_430 != 0) {
                    local_5d4 = local_5b8 * 100;
                    uVar16 = 1;
                    do {
                      uVar6 = '\0';
                      FUN_180009e20(DAT_180026984);
                      local_550 = (char *)FUN_18000ab34((longlong)local_4a8,uVar24,
                                                        (longlong)&local_5d6);
                      local_548 = local_4a8;
                      local_540 = param_1;
                      local_538 = uVar24;
                      if (((-1 < *local_550) || ((byte)(*local_550 + 0x7fU) < 0x3f)) &&
                         (local_5d6 != '\0')) {
                        if ((*local_550 == -0x7b) && ((local_550[4] & 0x10U) != 0)) {
                          uVar6 = '\x01';
                        }
                        pWVar19 = (WSTRING *)local_368;
                        pWVar11 = local_5c8;
                        bVar7 = EXFAT_DIRENT::VerifyAndFixPhase2
                                          ((EXFAT_DIRENT *)local_560,(EXFATBITMAP *)local_2e8,
                                           (EXFATBITMAP *)pWVar19,local_5c8,(uchar)param_1[0x260],
                                           uVar5,uVar6,local_5dc,local_598,param_6);
                        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                           ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018
                           )) {
                          local_5d0 = 0;
                          local_5e4[0] = (uint)bVar7;
                          local_5e4[1] = 0x3fb0046;
                          local_5bc = 0x3fb;
                          FUN_1800012ac(DAT_180026018,&DAT_18002217b,pWVar19,pWVar11,&local_5bc,
                                        local_5e4 + 1,local_5e4,&local_5d0);
                        }
                        pWVar11 = (WSTRING *)0x0;
                        if (bVar7 == 0) {
                          MESSAGE::DisplayMsg(param_6,0x791f,"%ws%d",
                                              *(undefined8 *)(local_5c8 + 0x10));
                          goto LAB_18000d134;
                        }
                        local_5b8 = local_5b8 + 1;
                        uVar25 = local_5d4 + 100;
                        local_5d4 = uVar25;
                        if (uVar6 != '\0') {
                          uVar21 = (ulonglong)(uVar16 << 5);
                          if (uVar16 < local_430) {
                            if ((local_470 == (longlong *)0x0) || (*local_470 == 0)) {
                              pWVar19 = (WSTRING *)0x0;
                            }
                            else {
                              pWVar19 = *(WSTRING **)(*local_470 + 0x10);
                            }
                            pWVar11 = pWVar19 + uVar21;
                          }
                          local_578 = local_4a8;
                          local_580 = pWVar11;
                          local_570 = param_1;
                          local_568 = uVar16;
                          if (*pWVar11 != (WSTRING)0xc0) {
                            if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
                               ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) !=
                                DAT_180026018)) goto LAB_18000d529;
                            local_5e4[1] = 0x3180047;
                            plVar14 = DAT_180026018;
                            goto LAB_18000d4e7;
                          }
                          if (*(longlong *)(pWVar11 + 0x18) != 0) {
                            uVar12 = FUN_180017b1c((longlong)local_4a8,uVar16,(longlong)local_268,
                                                   0x102);
                            if ((char)uVar12 != '\0') {
                              uVar5 = WSTRING::Initialize((WSTRING *)local_418,local_268,0xffffffff)
                              ;
                              if (((uVar5 == '\0') ||
                                  (uVar5 = WSTRING::Initialize((WSTRING *)local_530,local_5c8,0,
                                                               0xffffffff), uVar5 == '\0')) ||
                                 ((uVar5 = WSTRING::Strcat((WSTRING *)local_530,(WSTRING *)local_418
                                                          ), uVar5 == '\0' ||
                                  (uVar5 = WSTRING::Strcat((WSTRING *)local_530,(WSTRING *)local_4d8
                                                          ), uVar5 == '\0')))) {
                                MESSAGE::MakeFileToken
                                          ("onecore\\base\\fs\\utils\\uexfat\\src\\exfatchk.cxx");
                                MESSAGE::DisplayMsg(param_6,0x43c,1,3,"%I64x%x");
                                goto LAB_18000d134;
                              }
                              if (*local_580 == (WSTRING)0xc0) {
                                pEVar22 = *(EXFAT_SA **)(local_580 + 0x18);
                                bVar7 = (byte)local_580[1] >> 1 & 1;
                              }
                              else {
                                bVar7 = 0;
                                pEVar22 = (EXFAT_SA *)0x0;
                              }
                              pWVar19 = (WSTRING *)local_530;
                              this = (EXFATDIR *)&local_5b0;
                              uVar10 = FUN_18000cb9c((undefined8 *)this,
                                                     *(undefined4 *)(local_580 + 0x14),pWVar19,
                                                     pEVar22,bVar7);
                              if ((char)uVar10 == '\0') {
                                if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)
                                    ) || ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) !=
                                          DAT_180026018)) goto LAB_18000db3b;
                                local_5e4[1] = 0x3180048;
                                goto LAB_18000daf9;
                              }
                            }
                          }
                        }
                        local_5bc = uVar25 / (uint)(*(int *)(param_1 + 0x250) +
                                                   *(int *)(param_1 + 0x248));
                        uVar5 = local_5d5;
                      }
                      uVar24 = uVar24 + 1;
                      uVar16 = uVar16 + 1;
                    } while (uVar24 < local_430);
                    uVar16 = local_5bc;
                  }
                  cVar3 = FUN_180009e20(uVar16);
                  if (cVar3 == '\0') goto LAB_18000de22;
                  if (local_42c != '\0') {
                    uVar6 = CLUSTER_CHAIN::WriteAndSkipBadSectors(local_480);
                    if (uVar6 != '\0') {
                      local_42c = '\0';
                    }
                  }
                }
                if (local_5c8 != (WSTRING *)0x0) {
                  (*(code *)**(undefined8 **)local_5c8)(local_5c8,1);
                }
                local_5c8 = (WSTRING *)0x0;
              }
LAB_18000d970:
              uVar10 = 0;
              if (local_350 >> 5 != 0) {
                piVar15 = local_358;
                do {
                  uVar16 = (uint)uVar10;
                  if (*piVar15 != 0) {
                    if (uVar16 != 0xffffffff) {
                      pEVar22 = (EXFAT_SA *)0x0;
                      goto LAB_18000db5a;
                    }
                    break;
                  }
                  uVar10 = (ulonglong)(uVar16 + 1);
                  piVar15 = piVar15 + 1;
                } while (uVar16 + 1 < local_350 >> 5);
              }
              pEVar22 = (EXFAT_SA *)0x0;
              uVar16 = local_350 >> 5;
              if ((local_350 & 0x1f) == 0) {
LAB_18000d9c0:
                if (local_5dc == 0) goto LAB_18000dcea;
                if (*(int *)(param_1 + 0x128) == 0) {
                  param_1[300] = (EXFAT_SA)0x0;
                  bVar7 = 1;
                }
                else {
                  pEVar22 = param_1 + 0xe0;
                  bVar7 = (**(code **)(*(longlong *)pEVar22 + 0x20))();
                  if (bVar7 != 0) {
                    param_1[300] = (EXFAT_SA)0x0;
                  }
                }
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_5e4[0] = (uint)bVar7;
                  local_5a0 = 0;
                  local_5e4[1] = 0x31e0049;
                  local_5dc = 0x41e;
                  FUN_1800012ac(pEVar22,&DAT_18002217b,local_358,p_Var23,&local_5dc,local_5e4 + 1,
                                local_5e4,&local_5a0);
                }
                if (bVar7 != 0) goto LAB_18000dcea;
                uVar12 = 0x7531;
                goto LAB_18000d210;
              }
              p_Var23 = (__uint64 *)(ulonglong)(uint)local_358[uVar16];
              while (uVar24 = (uint)pEVar22, ((uint)local_358[uVar16] >> (uVar24 & 0x1f) & 1) == 0)
              {
                pEVar22 = (EXFAT_SA *)(ulonglong)(uVar24 + 1);
                if ((local_350 & 0x1f) <= uVar24 + 1) goto LAB_18000d9c0;
              }
LAB_18000db6b:
              uVar24 = uVar16 * 0x20 + uVar24;
              uVar16 = uVar24 + 2;
              if (1 < uVar16) {
                local_358[uVar24 >> ((byte)local_34c & 0x3f)] =
                     local_358[uVar24 >> ((byte)local_34c & 0x3f)] &
                     ~(1 << ((byte)local_348 & (byte)uVar24 & 0x1f));
                local_2f4 = 1;
              }
              uVar12 = FUN_1800107d8(lVar13,uVar16);
              if ((char)uVar12 != '\0') {
                if (1 < uVar16) {
                  puVar26 = (uint *)(*(longlong *)(param_1 + 200) +
                                    (ulonglong)
                                    (uVar24 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f)) * 4);
                  *puVar26 = *puVar26 &
                             ~(1 << ((byte)*(undefined4 *)(param_1 + 0xd8) & (byte)uVar24 & 0x1f));
                  param_1[300] = (EXFAT_SA)0x1;
                }
                goto LAB_18000d970;
              }
              MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatchk.cxx");
              MESSAGE::DisplayMsg(param_6,0x43c,1,3,"%I64x%x");
              goto LAB_18000d134;
            }
            if (5 < DAT_180026000) {
              if ((_DAT_180026010 & 0x400000000000) != 0) {
                if ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018) {
                  local_5e4[1] = 0x3180044;
LAB_18000d4e7:
                  local_5dc = 0x418;
                  local_5e4[0] = 1;
                  local_5d0 = 0;
                  FUN_1800012ac(plVar14,&DAT_18002217b,pWVar19,uVar21,&local_5dc,local_5e4 + 1,
                                local_5e4,&local_5d0);
                }
              }
            }
LAB_18000d529:
            uVar12 = 0x791b;
            goto LAB_18000d35b;
          }
        }
        uVar12 = 0xbd3;
      }
      else {
        uVar12 = 0x6d80;
      }
LAB_18000d35b:
      (**(code **)(*(longlong *)param_6 + 0x20))(param_6,uVar12,0,3);
      MESSAGE::Display(param_6,"");
      goto LAB_18000d134;
    }
  }
  (**(code **)(*(longlong *)param_6 + 0x20))(param_6,0xbd3,0,3);
LAB_18000d134:
  bVar1 = false;
LAB_18000dcea:
  FUN_180009e20(100);
  if (!bVar1) {
    while (uVar12 = FUN_18000bd74(&local_5b0,&local_5c0,&local_5c8,&local_5a8,local_5e8),
          (char)uVar12 != '\0') {
      if (local_5c8 != (WSTRING *)0x0) {
        (*(code *)**(undefined8 **)local_5c8)(local_5c8,1);
      }
      local_5c8 = (WSTRING *)0x0;
    }
  }
  HMEM::~HMEM(local_3b8);
  FUN_18001aac8(local_368);
  HMEM::~HMEM(local_390);
  FUN_18001aac8(local_2e8);
  local_590[0] = &PTR_FUN_18001f1b8;
  local_580 = (WSTRING *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_590);
  local_560[0] = &PTR_FUN_18001f1b8;
  local_550 = (char *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_560);
  HMEM::~HMEM(local_500);
  EXFATDIR::~EXFATDIR(local_4a8);
  DSTRING::~DSTRING(local_530);
  DSTRING::~DSTRING(local_418);
  DSTRING::~DSTRING(local_3e8);
  DSTRING::~DSTRING(local_4d8);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
LAB_18000db5a:
  uVar24 = (uint)pEVar22;
  if (((uint)local_358[uVar10] >> (uVar24 & 0x1f) & 1) != 0) goto LAB_18000db6b;
  pEVar22 = (EXFAT_SA *)(ulonglong)(uVar24 + 1);
  if (0x1f < uVar24 + 1) goto LAB_18000d9c0;
  goto LAB_18000db5a;
}


/* ==================== FUN_18000df28 @ 18000df28 ==================== */

ulonglong FUN_18000df28(ushort *param_1,ulonglong *param_2,void *param_3)

{
  ushort *_Dst;
  ushort uVar1;
  errno_t eVar2;
  undefined4 extraout_var;
  void *pvVar3;
  void *_Src;
  ushort local_res8 [4];
  
  _Src = (void *)*param_2;
  if ((char)param_1[1] == '\x01') {
    pvVar3 = (void *)((longlong)_Src + 2);
    if (param_3 < pvVar3) goto LAB_18000dffc;
    *(void **)(param_1 + 8) = _Src;
    local_res8[0] = 0;
    memcpy_s(local_res8,2,_Src,2);
    *(uint *)(param_1 + 2) = (uint)local_res8[0];
LAB_18000dfbc:
    _Src = pvVar3;
  }
  else if ((char)param_1[1] == '\x02') {
    pvVar3 = (void *)((longlong)_Src + 4);
    if (param_3 < pvVar3) goto LAB_18000dffc;
    *(void **)(param_1 + 8) = _Src;
    memcpy_s(param_1 + 2,4,_Src,4);
    goto LAB_18000dfbc;
  }
  uVar1 = *param_1;
  register0x00000020 = (BADSPACEBASE *)(ulonglong)uVar1;
  _Dst = param_1 + 4;
  *_Dst = uVar1;
  pvVar3 = _Src;
  if (uVar1 == 0) {
    pvVar3 = (void *)((longlong)_Src + 2);
    if (param_3 < pvVar3) goto LAB_18000dffc;
    eVar2 = memcpy_s(_Dst,2,_Src,2);
    register0x00000020 = (BADSPACEBASE *)CONCAT44(extraout_var,eVar2);
  }
  if ((void *)((ulonglong)*_Dst + (longlong)pvVar3) <= param_3) {
    *(void **)(param_1 + 0xc) = pvVar3;
    *param_2 = (ulonglong)*_Dst + (longlong)pvVar3;
    return CONCAT71((int7)((ulonglong)register0x00000020 >> 8),1);
  }
LAB_18000dffc:
  return (ulonglong)register0x00000020 & 0xffffffffffffff00;
}


/* ==================== FUN_18000e028 @ 18000e028 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18000e028(ulonglong *param_1)

{
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStack_68;
  if ((char)param_1[7] != '\0') {
    local_48 = _DAT_180021980;
    local_40 = DAT_180021978;
    local_38 = DAT_180021970;
    FUN_18000eb44((ulonglong)&local_48,3,param_1);
  }
  if ((char)param_1[0xf] != '\0') {
    local_48 = DAT_180021968;
    local_40 = DAT_180021960;
    local_38 = DAT_180021958;
    FUN_18000eb44((ulonglong)&local_48,3,param_1 + 8);
  }
  if ((char)param_1[0x17] != '\0') {
    local_48 = DAT_180021950;
    local_40 = DAT_180021948;
    local_38 = DAT_180021940;
    local_30 = DAT_180021938;
    local_28 = DAT_180021930;
    local_20 = DAT_180021928;
    FUN_18000eb44((ulonglong)&local_48,6,param_1 + 0x10);
  }
  return;
}


/* ==================== FUN_18000e138 @ 18000e138 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000e138(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  bool bVar12;
  undefined1 auStack_88 [56];
  undefined4 local_50;
  short local_4c [2];
  undefined4 local_48 [10];
  ulonglong local_20;
  
  local_20 = DAT_1800261c0 ^ (ulonglong)auStack_88;
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  puVar9 = *(undefined4 **)(param_1 + 0x20);
  if (0xf < (ulonglong)((longlong)puVar3 - (longlong)puVar9)) {
    for (; puVar9 != puVar3; puVar9 = puVar9 + 4) {
      puVar4 = *(uint **)(puVar9 + 2);
      uVar2 = *puVar9;
      uVar5 = *puVar4;
      do {
        LOCK();
        uVar8 = *puVar4;
        bVar12 = uVar5 == uVar8;
        if (bVar12) {
          *puVar4 = uVar5 & 0xffc0401e;
        }
        else {
          uVar5 = uVar8;
        }
        UNLOCK();
      } while (!bVar12);
      uVar7 = uVar5 >> 1 & 0xf;
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = puVar4[1];
        do {
          LOCK();
          uVar1 = puVar4[1];
          bVar12 = uVar8 == uVar1;
          if (bVar12) {
            puVar4[1] = uVar8 | uVar7;
          }
          else {
            uVar8 = uVar1;
          }
          UNLOCK();
        } while (!bVar12);
        uVar8 = uVar7 & ~uVar8;
      }
      puVar10 = &local_50;
      if ((uVar8 & 1) != 0) {
        puVar10 = local_48;
        local_4c[0] = 2;
        local_4c[1] = 1;
        local_50 = uVar2;
      }
      if ((uVar8 & 2) != 0) {
        *puVar10 = uVar2;
        puVar10[1] = 0x10006;
        puVar10 = puVar10 + 2;
      }
      if ((uVar8 & 4) != 0) {
        *puVar10 = uVar2;
        puVar10[1] = 0x10003;
        puVar10 = puVar10 + 2;
      }
      if (7 < uVar8) {
        *puVar10 = uVar2;
        puVar10[1] = 0x10007;
        puVar10 = puVar10 + 2;
      }
      if ((uVar5 >> 5 & 0x1ff) != 0) {
        *puVar10 = uVar2;
        *(ushort *)((longlong)puVar10 + 6) = (ushort)(uVar5 >> 5) & 0x1ff;
        *(ushort *)(puVar10 + 1) = ((ushort)(uVar5 >> 0xe) & 1) << 2;
        puVar10 = puVar10 + 2;
      }
      if ((uVar5 >> 0xf & 0x7f) != 0) {
        *puVar10 = uVar2;
        *(ushort *)((longlong)puVar10 + 6) = (ushort)(uVar5 >> 0xf) & 0x7f;
        *(ushort *)(puVar10 + 1) = ((ushort)(uVar5 >> 0x16) & 1) * 4 + 1;
        puVar10 = puVar10 + 2;
      }
      lVar11 = (longlong)puVar10 - (longlong)&local_50 >> 3;
      if (0 < lVar11) {
        FUN_1800168a8((longlong)&local_50,lVar11);
      }
    }
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
    pcVar6 = DAT_1800270f8;
    if ((DAT_1800270f8 != (code *)0x0) || (pcVar6 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0)) {
      (*pcVar6)(0,0xfe,0,0);
    }
  }
  return;
}


/* ==================== FUN_18000e30c @ 18000e30c ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_18000e30c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_1800271e8;
  _DAT_1800271ec = param_1;
  LOCK();
  DAT_1800271e8 = DAT_1800271e8 + 1;
  UNLOCK();
  return iVar1 + 1;
}


/* ==================== FUN_18000e330 @ 18000e330 ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18000e330(undefined4 param_1)

{
  _DAT_1800271d4 = param_1;
  return 1;
}


/* ==================== FUN_18000e344 @ 18000e344 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000e344(char *param_1,undefined4 param_2,uint param_3,int param_4)

{
  PSRWLOCK pRVar1;
  bool bVar2;
  char cVar3;
  
  if (*param_1 == '\0') {
    return;
  }
  bVar2 = FUN_180009fbc((longlong)param_1);
  if (!bVar2) {
    return;
  }
  pRVar1 = *(PSRWLOCK *)(param_1 + 0x18);
  if (param_3 == 0xfe) {
    FUN_18000e574(pRVar1);
  }
  else {
    if (199 < param_3) {
      if ((int)param_3 < 0x100) {
        return;
      }
      if (0x1ff < param_3) {
        return;
      }
    }
    AcquireSRWLockExclusive(pRVar1);
    if (((param_3 < 8) && ((0xccU >> (param_3 & 0x1f) & 1) != 0)) || (param_3 - 0x100 < 0x80)) {
      FUN_18000e53c((ushort *)(pRVar1 + 1),param_3,param_2);
      cVar3 = *(char *)&pRVar1[8].Ptr;
    }
    else {
      cVar3 = FUN_18000e504((ushort *)(pRVar1 + 9),param_3,param_2,param_4);
    }
    if (pRVar1 != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(pRVar1);
    }
    if (cVar3 == '\0') {
      return;
    }
  }
  if ((DAT_180027218 == '\0') &&
     ((DAT_180027220 == (code *)0x0 || (cVar3 = (*DAT_180027220)(), cVar3 == '\0')))) {
    pRVar1 = (PSRWLOCK)(param_1 + 0x20);
    AcquireSRWLockExclusive(pRVar1);
    FUN_18000a17c(param_1);
    if (pRVar1 != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(pRVar1);
    }
  }
  return;
}


/* ==================== FUN_18000e48c @ 18000e48c ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_18000e48c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_1800271d8;
  _DAT_1800271dc = param_1;
  LOCK();
  DAT_1800271d8 = DAT_1800271d8 + 1;
  UNLOCK();
  return iVar1 + 1;
}


/* ==================== FUN_18000e4ac @ 18000e4ac ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_18000e4ac(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_1800271e0;
  _DAT_1800271e4 = param_1;
  LOCK();
  DAT_1800271e0 = DAT_1800271e0 + 1;
  UNLOCK();
  return iVar1 + 1;
}


/* ==================== FUN_18000e4d0 @ 18000e4d0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18000e4d0(undefined8 param_1,uint param_2,undefined8 param_3)

{
  code *pcVar1;
  
  pcVar1 = DAT_1800270f8;
  if ((DAT_1800270f8 != (code *)0x0) || (pcVar1 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2 | 0x40000000,param_3,0);
  }
  return;
}


/* ==================== FUN_18000e504 @ 18000e504 ==================== */

void FUN_18000e504(ushort *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res10[0] = param_2;
  local_res18[0] = param_3;
  FUN_18000e614(param_1,local_res10,4,local_res18,4,param_4);
  return;
}


/* ==================== FUN_18000e53c @ 18000e53c ==================== */

void FUN_18000e53c(ushort *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res10[0] = param_2;
  local_res18[0] = param_3;
  FUN_18000e614(param_1,local_res10,4,local_res18,4,1);
  return;
}


/* ==================== FUN_18000e574 @ 18000e574 ==================== */

void FUN_18000e574(PSRWLOCK param_1)

{
  ulonglong local_c8 [8];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  FUN_180008944((undefined4 *)local_c8);
  AcquireSRWLockExclusive(param_1);
  if (*(char *)&param_1[8].Ptr != '\0') {
    FUN_1800116f0((longlong)local_c8,(longlong)(param_1 + 1));
  }
  if (*(char *)&param_1[0x10].Ptr != '\0') {
    FUN_1800116f0((longlong)local_88,(longlong)(param_1 + 9));
  }
  if (*(char *)&param_1[0x18].Ptr != '\0') {
    FUN_1800116f0((longlong)local_48,(longlong)(param_1 + 0x11));
  }
  ReleaseSRWLockExclusive(param_1);
  FUN_18000e028(local_c8);
  FUN_18000905c((longlong)local_c8);
  return;
}


/* ==================== FUN_18000e614 @ 18000e614 ==================== */

undefined8
FUN_18000e614(ushort *param_1,void *param_2,size_t param_3,void *param_4,ulonglong param_5,
             int param_6)

{
  ushort *puVar1;
  undefined8 uVar2;
  HANDLE pvVar3;
  ulonglong uVar4;
  LPVOID pvVar5;
  ulonglong uVar6;
  short *local_48;
  undefined8 uStack_40;
  longlong local_38;
  LPVOID pvStack_30;
  
  uVar2 = FUN_18000e78c((longlong)param_1,param_2,param_3,param_4,param_5,param_6);
  if ((char)uVar2 == '\0') {
    uVar6 = param_5 + 0x20 + param_3;
    puVar1 = param_1 + 0xc;
    if (*(longlong *)puVar1 == 0) {
      local_48 = (short *)0x0;
      uStack_40 = 0;
      local_38 = 0;
      pvStack_30 = (LPVOID)0x0;
      uVar2 = FUN_180016e80((longlong *)&local_48,param_5 + 0x2a + param_3);
      if ((char)uVar2 == '\0') {
        pvVar5 = pvStack_30;
      }
      else {
        FUN_18001102c(param_1,local_48,0,local_38 - (longlong)local_48);
        pvVar5 = *(LPVOID *)(param_1 + 0x18);
        *(LPVOID *)(param_1 + 0x18) = pvStack_30;
        if (pvVar5 != (LPVOID)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,pvVar5);
        }
        *(undefined1 *)(param_1 + 0x1d) = 1;
        pvVar5 = (LPVOID)0x0;
      }
      if (pvVar5 != (LPVOID)0x0) {
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,pvVar5);
      }
    }
    else if (((char)param_1[0x1d] != '\0') &&
            ((ulonglong)(*(longlong *)(param_1 + 0x14) - *(longlong *)puVar1) <=
             (*(longlong *)(param_1 + 0x10) - *(longlong *)puVar1) + uVar6)) {
      uVar4 = (*(longlong *)(param_1 + 0x14) - *(longlong *)puVar1) * 2;
      if (uVar4 <= uVar6) {
        uVar4 = uVar6;
      }
      FUN_180016e80((longlong *)puVar1,uVar4);
    }
    uVar2 = FUN_18000e78c((longlong)param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar2 = CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
  }
  return uVar2;
}


/* ==================== FUN_18000e78c @ 18000e78c ==================== */

ulonglong FUN_18000e78c(longlong param_1,void *param_2,size_t param_3,void *param_4,
                       ulonglong param_5,int param_6)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *pvVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  uint uVar9;
  void *pvVar10;
  uint *puVar11;
  rsize_t rVar12;
  rsize_t rVar13;
  ushort local_res8 [4];
  void *local_98;
  ushort local_90;
  char local_8e;
  uint local_8c;
  ushort local_88;
  void *local_80;
  void *pvStack_78;
  undefined2 local_70 [2];
  undefined2 local_6c [2];
  ushort local_68;
  char local_66;
  int local_64;
  undefined2 local_60;
  undefined8 local_58;
  void *local_50;
  ushort local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined2 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  puVar8 = (undefined1 *)register0x00000020;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    local_90 = *(ushort *)(param_1 + 2);
    pvVar10 = (void *)(*(longlong *)(param_1 + 0x18) + 10);
    local_8e = *(char *)(param_1 + 4);
    local_8c = 0;
    local_88 = 0;
    local_res8[0] = local_res8[0] & 0xff00;
    local_80 = (void *)0x0;
    pvStack_78 = (void *)0x0;
    local_98 = pvVar10;
    uVar6 = FUN_18000df28(&local_90,(ulonglong *)&local_98,*(void **)(param_1 + 0x20));
    while ((char)uVar6 != '\0') {
      if (param_3 == local_88) {
        iVar5 = memcmp(param_2,pvStack_78,param_3);
      }
      else {
        iVar5 = (int)param_3 - (uint)local_88;
      }
      pvVar4 = local_98;
      uVar9 = 0;
      if (iVar5 < 0) {
        local_98 = pvVar10;
LAB_18000e9e7:
        if ((char)uVar6 != '\0') goto LAB_18000e974;
        break;
      }
      if (iVar5 == 0) {
        local_98 = (void *)FUN_18000a254(param_1,(longlong)&local_90,(ulonglong)local_98,param_4,
                                         param_5,param_6);
        uVar7 = 0;
        if (local_98 != (void *)0x0) {
          local_res8[0] = CONCAT11(local_res8[0]._1_1_,1);
          goto LAB_18000e9e7;
        }
        goto LAB_18000e9d6;
      }
      if (*(longlong *)(param_1 + 0x10) == 0) {
        local_48 = *(ushort *)(param_1 + 6);
        local_46 = *(undefined1 *)(param_1 + 8);
        local_44 = 0;
        local_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        if (local_8c != 0) {
          do {
            uVar6 = FUN_18000df28(&local_48,(ulonglong *)&local_98,*(void **)(param_1 + 0x20));
            if ((char)uVar6 == '\0') break;
            uVar9 = uVar9 + 1;
          } while (uVar9 < local_8c);
        }
        pvVar10 = local_98;
        if (local_8c != uVar9) {
          local_8c = uVar9;
          if (local_8e == '\x01') {
            local_6c[0] = (undefined2)uVar9;
            rVar13 = 2;
            puVar11 = (uint *)local_6c;
            rVar12 = 2;
          }
          else {
            if (local_8e != '\x02') goto LAB_18000e949;
            rVar12 = 4;
            puVar11 = &local_8c;
            rVar13 = 4;
          }
          memcpy_s(local_80,rVar12,puVar11,rVar13);
        }
      }
      else {
        uVar6 = (ulonglong)(*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18)) /
                *(ulonglong *)(param_1 + 0x10);
        uVar7 = (ulonglong)local_8c;
        if (uVar6 < uVar7) {
          uVar9 = (uint)uVar6;
          if (local_8c != uVar9) {
            uVar7 = uVar6 & 0xffffffff;
            local_8c = uVar9;
            if (local_8e == '\x01') {
              local_70[0] = (undefined2)uVar7;
              rVar12 = 2;
              puVar11 = (uint *)local_70;
            }
            else {
              if (local_8e != '\x02') goto LAB_18000e8ad;
              rVar12 = 4;
              puVar11 = &local_8c;
            }
            memcpy_s(local_80,rVar12,puVar11,rVar12);
            uVar7 = (ulonglong)local_8c;
          }
        }
LAB_18000e8ad:
        pvVar10 = (void *)((longlong)pvVar4 + uVar7 * *(longlong *)(param_1 + 0x10));
      }
LAB_18000e949:
      local_98 = pvVar10;
      uVar6 = FUN_18000df28(&local_90,(ulonglong *)&local_98,*(void **)(param_1 + 0x20));
    }
    *(void **)(param_1 + 0x20) = local_98;
LAB_18000e974:
    uVar6 = 0;
    if ((char)local_res8[0] == '\0') {
      uVar6 = (ulonglong)local_90;
      local_8c = 1;
      local_88 = (ushort)param_3;
      local_80 = (void *)0x0;
      if (local_90 == 0) {
        uVar6 = (param_3 & 0xffff) + 2;
      }
      pvStack_78 = param_2;
      if (local_8e == '\x01') {
        uVar6 = uVar6 + 2;
      }
      else if (local_8e == '\x02') {
        uVar6 = uVar6 + 4;
      }
    }
    local_68 = *(ushort *)(param_1 + 6);
    uVar7 = (ulonglong)local_68;
    local_66 = *(char *)(param_1 + 8);
    local_64 = param_6;
    local_60 = (undefined2)param_5;
    local_58 = 0;
    if (local_68 == 0) {
      uVar7 = (param_5 & 0xffff) + 2;
    }
    if (local_66 == '\x01') {
      uVar7 = uVar7 + 2;
    }
    else if (local_66 == '\x02') {
      uVar7 = uVar7 + 4;
    }
    uVar2 = *(ulonglong *)(param_1 + 0x28);
    puVar1 = (undefined1 *)(uVar7 + uVar6);
    uVar6 = *(ulonglong *)(param_1 + 0x20);
    puVar8 = (undefined1 *)(-(ulonglong)(uVar6 < uVar2) & uVar2 - uVar6);
    if (puVar1 <= puVar8) {
      local_50 = param_4;
      memmove_s(puVar1 + (longlong)local_98,(uVar2 - (longlong)puVar1) - (longlong)local_98,local_98
                ,uVar6 - (longlong)local_98);
      lVar3 = *(longlong *)(param_1 + 0x20);
      *(undefined1 **)(param_1 + 0x20) = puVar1 + lVar3;
      if ((char)local_res8[0] == '\0') {
        FUN_180016a58((short *)&local_90,(longlong *)&local_98,puVar1 + lVar3);
      }
      else if (local_8e != '\0') {
        uVar9 = local_8c + 1;
        if (local_8c != uVar9) {
          local_8c = uVar9;
          if (local_8e == '\x01') {
            rVar13 = 2;
            local_res8[0] = (ushort)uVar9;
            rVar12 = 2;
            puVar11 = (uint *)local_res8;
          }
          else {
            if (local_8e != '\x02') goto LAB_18000eaff;
            puVar11 = &local_8c;
            rVar13 = 4;
            rVar12 = 4;
          }
          memcpy_s(local_80,rVar12,puVar11,rVar13);
        }
      }
LAB_18000eaff:
      uVar7 = FUN_180016a58((short *)&local_68,(longlong *)&local_98,*(void **)(param_1 + 0x20));
      *(undefined1 *)(param_1 + 0x38) = 1;
LAB_18000e9d6:
      return CONCAT71((int7)(uVar7 >> 8),1);
    }
  }
  return (ulonglong)puVar8 & 0xffffffffffffff00;
}


/* ==================== FUN_18000eb44 @ 18000eb44 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18000eb44(ulonglong param_1,longlong param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined **ppuVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  INT_PTR IVar9;
  ulonglong uVar10;
  HANDLE pvVar11;
  uint uVar12;
  ulonglong *puVar13;
  ulonglong *lpMem;
  undefined8 *puVar14;
  ulonglong uVar15;
  uint auStackX_8 [2];
  ulonglong auStackX_18 [2];
  ushort local_1158;
  undefined2 local_1156;
  undefined1 local_1154;
  ushort local_1152;
  char local_1150;
  ulonglong local_1148;
  undefined8 local_1140;
  undefined8 local_1138;
  undefined8 uStack_1130;
  ulonglong *local_1128;
  undefined2 local_1120;
  undefined1 local_111e;
  undefined8 local_1118;
  undefined8 local_1110;
  ushort local_1108;
  undefined1 local_1106;
  undefined4 local_1104;
  ushort local_1100;
  undefined8 local_10f8;
  undefined8 uStack_10f0;
  ulonglong local_10e8;
  undefined8 local_10e0;
  ulonglong local_10d8;
  undefined8 local_10d0 [2];
  undefined **local_10c0;
  undefined8 local_10b8;
  undefined8 uStack_10b0;
  undefined8 local_10a8;
  undefined ***local_1058;
  short local_1048 [2048];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18000eb66;
  lVar8 = FUN_18001cdd0();
  lVar8 = -lVar8;
  local_48 = DAT_1800261c0 ^ (longlong)local_1048 + lVar8 + 0x1010;
  uVar1 = param_1 + param_2 * 8;
  uVar15 = 0;
  local_1110 = 0;
  puVar13 = param_3;
  while( true ) {
    local_1158 = (ushort)*param_3;
    local_1152 = *(ushort *)((longlong)param_3 + 6);
    uVar10 = (ulonglong)local_1152;
    local_1150 = (char)param_3[1];
    local_1156 = *(undefined2 *)((longlong)param_3 + 2);
    local_1154 = *(undefined1 *)((longlong)param_3 + 4);
    if (local_1152 == 0) {
      local_1148 = 0;
    }
    else if (local_1150 == '\x01') {
      local_1148 = uVar10 + 2;
    }
    else {
      local_1148 = uVar10;
      if (local_1150 == '\x02') {
        local_1148 = uVar10 + 4;
      }
    }
    local_1140 = 0;
    *(longlong *)((longlong)local_1048 + lVar8 + 0x1038) = (longlong)auStackX_8 + lVar8;
    local_1128 = (ulonglong *)0x0;
    *(short **)((longlong)local_1048 + lVar8 + 0x1030) = local_1048;
    local_1138 = 0;
    uStack_1130 = 0;
    local_1120 = 0;
    local_111e = 0;
    *(undefined4 *)((longlong)auStackX_8 + lVar8 + 8) = 0;
    *(undefined4 *)((longlong)auStackX_8 + lVar8) = 0x1000;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ec1f;
    IVar9 = FUN_18001777c(param_1,uVar10,puVar13,(longlong)auStackX_8 + lVar8 + 8,
                          *(undefined8 *)((longlong)local_1048 + lVar8 + 0x1030),
                          *(undefined8 *)((longlong)local_1048 + lVar8 + 0x1038));
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ec28;
    FUN_18000bb60((uint)IVar9);
    if ((uint)IVar9 == 0) {
      uVar12 = *(uint *)((longlong)auStackX_8 + lVar8);
    }
    else {
      uVar12 = 0;
      *(undefined4 *)((longlong)auStackX_8 + lVar8 + 8) = 0;
      *(undefined4 *)((longlong)auStackX_8 + lVar8) = 0;
    }
    puVar14 = (undefined8 *)0x1000;
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ec57;
    FUN_18001102c(&local_1158,local_1048,(ulonglong)uVar12,0x1000);
    puVar13 = local_1128;
    if (local_1120._1_1_ != '\0') break;
    local_1118 = 0;
    *(undefined8 **)((longlong)auStackX_18 + lVar8 + 0x10) = &local_1118;
    *(undefined8 **)((longlong)auStackX_18 + lVar8 + 0x18) = &local_1110;
    local_10b8 = *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x10);
    uStack_10b0 = *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x18);
    *(ushort **)((longlong)auStackX_18 + lVar8 + 0x20) = &local_1158;
    local_10a8 = *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x20);
    local_10c0 = &PTR_FUN_18001f110;
    local_1058 = &local_10c0;
    *(ulonglong *)((longlong)auStackX_18 + lVar8) = param_3[3] + 10;
    *(undefined2 *)((longlong)auStackX_18 + lVar8 + 0x10) = *(undefined2 *)((longlong)param_3 + 2);
    *(undefined1 *)((longlong)auStackX_18 + lVar8 + 0x12) = *(undefined1 *)((longlong)param_3 + 4);
    local_1108 = *(ushort *)((longlong)param_3 + 6);
    local_1106 = (undefined1)param_3[1];
    *(undefined4 *)((longlong)auStackX_18 + lVar8 + 0x14) = 0;
    *(undefined2 *)((longlong)auStackX_18 + lVar8 + 0x18) = 0;
    *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x20) = 0;
    *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x28) = 0;
    local_1104 = 0;
    local_1100 = 0;
    local_10f8 = 0;
    uStack_10f0 = 0;
LAB_18000ed94:
    puVar13 = (ulonglong *)param_3[4];
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000eda7;
    uVar10 = FUN_18000df28((ushort *)((longlong)auStackX_18 + lVar8 + 0x10),
                           (ulonglong *)((longlong)auStackX_18 + lVar8),puVar13);
    if ((char)uVar10 != '\0') {
      uVar12 = 0;
      if (*(int *)((longlong)auStackX_18 + lVar8 + 0x14) != 0) {
        do {
          pvVar3 = (void *)param_3[4];
          *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ed1c;
          uVar10 = FUN_18000df28(&local_1108,(ulonglong *)((longlong)auStackX_18 + lVar8),pvVar3);
          if ((char)uVar10 == '\0') break;
          *(undefined4 *)((longlong)auStackX_8 + lVar8) = local_1104;
          local_10e8 = (ulonglong)local_1100;
          local_10e0 = uStack_10f0;
          local_10d8 = (ulonglong)*(ushort *)((longlong)auStackX_18 + lVar8 + 0x18);
          local_10d0[0] = *(undefined8 *)((longlong)auStackX_18 + lVar8 + 0x28);
          if (local_1058 == (undefined ***)0x0) {
                    /* WARNING: Subroutine does not return */
            *(undefined **)((longlong)&uStack_40 + lVar8) = &UNK_18000eeec;
            FUN_180016b68();
          }
          ppuVar4 = *local_1058;
          *(longlong *)((longlong)local_1048 + lVar8 + 0x1038) = (longlong)auStackX_8 + lVar8;
          puVar14 = &local_10e0;
          *(ulonglong **)((longlong)local_1048 + lVar8 + 0x1030) = &local_10e8;
          pcVar5 = (code *)ppuVar4[4];
          *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ed84;
          puVar13 = &local_10d8;
          cVar7 = (*pcVar5)(local_1058,local_10d0);
          if (cVar7 == '\0') {
            if (local_1058 != (undefined ***)0x0) {
              pcVar5 = (code *)(*local_1058)[3];
              *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ee1a;
              (*pcVar5)();
            }
            bVar6 = false;
            goto LAB_18000edc9;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)((longlong)auStackX_18 + lVar8 + 0x14));
      }
      goto LAB_18000ed94;
    }
    if (local_1058 != (undefined ***)0x0) {
      pcVar5 = (code *)(*local_1058)[3];
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000edc7;
      (*pcVar5)();
    }
    bVar6 = true;
LAB_18000edc9:
    if ((char)local_1120 == '\0') {
LAB_18000ee41:
      param_1 = param_1 + 8;
      local_1110 = local_1118;
    }
    else {
      uVar2 = *(undefined4 *)((longlong)auStackX_8 + lVar8 + 8);
      puVar13 = (ulonglong *)(ulonglong)(uint)((int)local_1138 - (int)local_1140);
      *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1040) = 1;
      *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1038) = uVar2;
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000edf3;
      IVar9 = FUN_180017824(param_1,local_1140,(int)local_1138 - (int)local_1140,puVar14,
                            *(undefined8 *)((longlong)local_1048 + lVar8 + 0x1030),
                            *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1038),
                            *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1040));
      if ((int)IVar9 != -0x3fffffff) {
        if ((int)IVar9 != 0) {
          puVar13 = (ulonglong *)(ulonglong)(uint)((int)local_1138 - (int)local_1140);
          *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1040) = 0;
          *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1038) = 0;
          *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ee41;
          FUN_180017824(param_1,local_1140,(int)local_1138 - (int)local_1140,puVar14,
                        *(undefined8 *)((longlong)local_1048 + lVar8 + 0x1030),
                        *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1038),
                        *(undefined4 *)((longlong)local_1048 + lVar8 + 0x1040));
        }
        goto LAB_18000ee41;
      }
      uVar15 = uVar15 + 1;
      bVar6 = false;
    }
    lpMem = local_1128;
    local_1128 = (ulonglong *)0x0;
    if (lpMem != (ulonglong *)0x0) {
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ee61;
      pvVar11 = GetProcessHeap();
      *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000ee75;
      HeapFree(pvVar11,0,lpMem);
      puVar13 = lpMem;
    }
    if (((bVar6) || (uVar1 <= param_1)) || (0x31 < uVar15)) goto LAB_18000eebc;
  }
  local_1128 = (ulonglong *)0x0;
  if (puVar13 != (ulonglong *)0x0) {
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000eea3;
    pvVar11 = GetProcessHeap();
    *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000eeb7;
    HeapFree(pvVar11,0,puVar13);
  }
LAB_18000eebc:
  *(undefined8 *)((longlong)&uStack_40 + lVar8) = 0x18000eecb;
  return;
}


/* ==================== FUN_18000eef4 @ 18000eef4 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18000eef4(longlong param_1,uint param_2,MESSAGE *param_3,char *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  MESSAGE *this;
  uchar uVar4;
  byte bVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  char *pcVar8;
  uint uVar9;
  NUMBER_SET *pNVar10;
  NUMBER_SET *pNVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uVar16;
  undefined1 auStackY_138 [32];
  uint local_f8;
  uint local_f4;
  uint local_f0;
  int local_ec;
  MESSAGE *local_e8;
  char *local_e0;
  undefined1 local_d8 [16];
  NUMBER_SET local_c8 [120];
  longlong local_50;
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_138;
  local_f0 = param_2;
  local_e8 = param_3;
  local_e0 = param_4;
  NUMBER_SET::NUMBER_SET(local_c8);
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x435,2);
  MESSAGE::Display(param_3,"");
  pcVar8 = "%2d%d%d";
  uVar16 = 0;
  pNVar10 = (NUMBER_SET *)0x0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  local_ec = 0;
  uVar13 = ((*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c) - *(int *)(param_1 + 600)) -
           *(int *)(param_1 + 0x254)) - *(int *)(param_1 + 0x24c);
  local_f8 = 0;
  local_f4 = uVar13;
  MESSAGE::DisplayMsg(param_3,0x6f61,"%2d%d%d");
  for (uVar15 = 2;
      (this = local_e8, 1 < uVar15 &&
      (lVar12 = *(longlong *)(param_1 + 0x80), uVar15 < *(uint *)(lVar12 + 0x38)));
      uVar15 = uVar15 + 1) {
    uVar13 = uVar15;
    for (uVar14 = 0; ((1 < uVar13 && (uVar13 < *(uint *)(lVar12 + 0x38))) && (uVar14 < 0x100));
        uVar14 = uVar14 + 1) {
      uVar1 = uVar13 - 2;
      pNVar10 = (NUMBER_SET *)(ulonglong)uVar1;
      puVar2 = (undefined4 *)(param_1 + 0xd4);
      if (((*(uint *)(*(longlong *)(param_1 + 200) +
                     (ulonglong)(uVar1 >> ((byte)*puVar2 & 0x3f)) * 4) >>
            (*(uint *)(param_1 + 0xd8) & uVar1 & 0x1f) & 1) != 0) &&
         (*(int *)(*(longlong *)(lVar12 + 0x30) + (ulonglong)uVar13 * 4) == *(int *)(lVar12 + 0x40))
         ) {
        puVar3 = (uint *)(*(longlong *)(param_1 + 200) +
                         (ulonglong)(uVar1 >> ((byte)*puVar2 & 0x3f)) * 4);
        *puVar3 = *puVar3 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0xd8) & (byte)uVar1 & 0x1f));
        *(undefined1 *)(param_1 + 300) = 1;
        lVar12 = *(longlong *)(param_1 + 0x80);
        *(undefined4 *)(*(longlong *)(lVar12 + 0x30) + (ulonglong)uVar13 * 4) = 0;
        *(undefined4 *)(lVar12 + 0x44) = 0xffffffff;
        *(undefined1 *)(lVar12 + 0x48) = 1;
        *local_e0 = '\x01';
      }
      lVar12 = *(longlong *)(param_1 + 0x80);
      pcVar8 = (char *)(ulonglong)(uVar1 >> ((byte)*puVar2 & 0x3f));
      if (((*(uint *)(*(longlong *)(param_1 + 200) + (longlong)pcVar8 * 4) >>
            (*(uint *)(param_1 + 0xd8) & uVar1 & 0x1f) & 1) != 0) &&
         (*(int *)(*(longlong *)(lVar12 + 0x30) + (ulonglong)uVar13 * 4) != *(int *)(lVar12 + 0x40))
         ) break;
      uVar13 = uVar13 + 1;
    }
    if (uVar14 == 0) {
      uVar13 = local_f4;
    }
    else {
      bVar5 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
      uVar4 = NUMBER_SET::Initialize(local_c8);
      if (uVar4 == '\0') {
LAB_18000f2c0:
        (**(code **)(*(longlong *)this + 0x20))(this,0xbd3,0,3);
        MESSAGE::Display(this,"");
        NUMBER_SET::~NUMBER_SET(local_c8);
        return extraout_RAX & 0xffffffffffffff00;
      }
      pNVar10 = local_c8;
      pcVar8 = (char *)(ulonglong)((1 << (bVar5 & 0x1f)) * uVar14);
      uVar4 = IO_DP_DRIVE::Verify(*(IO_DP_DRIVE **)(param_1 + 0x30));
      if (uVar4 == '\0') goto LAB_18000f2c0;
      if (local_50 != 0) {
        *local_e0 = '\x01';
      }
      if (local_f0 == 1) {
        for (uVar13 = 0; pcVar8 = (char *)(ulonglong)uVar13, (longlong)pcVar8 < local_50;
            uVar13 = uVar13 + 1) {
          plVar6 = (longlong *)NUMBER_SET::QueryNumber(local_c8,local_d8);
          uVar7 = (longlong)(*plVar6 - (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x58)) /
                  (longlong)
                  (ulonglong)(uint)(1 << (*(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d) & 0x1f));
          uVar1 = (uint)uVar7;
          uVar9 = uVar1 + 2;
          pNVar10 = (NUMBER_SET *)(ulonglong)uVar9;
          if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30) + (longlong)pNVar10 * 4)
              == *(int *)(*(longlong *)(param_1 + 0x80) + 0x40)) {
            if (1 < uVar9) {
              if ((*(uint *)(*(longlong *)(param_1 + 200) +
                            ((uVar7 & 0xffffffff) >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f))
                            * 4) >> (*(uint *)(param_1 + 0xd8) & uVar1 & 0x1f) & 1) == 0)
              goto LAB_18000f1fd;
              goto LAB_18000f209;
            }
          }
          else {
LAB_18000f1fd:
            *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
            if (1 < uVar9) {
LAB_18000f209:
              puVar3 = (uint *)(*(longlong *)(param_1 + 200) +
                               (ulonglong)(uVar1 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f))
                               * 4);
              *puVar3 = *puVar3 | 1 << ((byte)*(undefined4 *)(param_1 + 0xd8) & (byte)uVar7 & 0x1f);
              *(undefined1 *)(param_1 + 300) = 1;
            }
          }
          lVar12 = *(longlong *)(param_1 + 0x80);
          *(undefined4 *)(*(longlong *)(lVar12 + 0x30) + (longlong)pNVar10 * 4) =
               *(undefined4 *)(lVar12 + 0x40);
          *(undefined4 *)(lVar12 + 0x44) = 0xffffffff;
          *(undefined1 *)(lVar12 + 0x48) = 1;
        }
      }
      uVar13 = local_f4;
      local_ec = local_ec + uVar14;
      uVar15 = (uVar15 - 1) + uVar14;
      pNVar11 = (NUMBER_SET *)((ulonglong)(uint)(local_ec * 100) / (ulonglong)local_f4);
      if (local_f8 < (uint)pNVar11) {
        pcVar8 = "%2d%d%d";
        local_f8 = (uint)pNVar11;
        MESSAGE::DisplayMsg(this,0x6f61,"%2d%d%d");
        pNVar10 = pNVar11;
      }
    }
    param_3 = this;
  }
  if ((local_f0 == 1) && (*local_e0 != '\0')) {
    plVar6 = *(longlong **)(param_1 + 0x80);
    bVar5 = (**(code **)(*plVar6 + 0x28))();
    if ((5 < DAT_180026000) &&
       (((_DAT_180026010 & 0x400000000000) != 0 &&
        (plVar6 = (longlong *)((ulonglong)DAT_180026018 & 0x400000000000), plVar6 == DAT_180026018))
       )) {
      local_e8 = (MESSAGE *)0x0;
      local_f0 = (uint)bVar5;
      local_f4 = 0x31f005a;
      local_f8 = 0x41f;
      FUN_1800012ac(plVar6,&DAT_18002217b,pcVar8,pNVar10,&local_f8,&local_f4,&local_f0,&local_e8);
    }
    if (bVar5 == 0) goto LAB_18000f4db;
    if (*(int *)(param_1 + 0x128) == 0) {
      uVar15 = 1;
LAB_18000f3e9:
      *(undefined1 *)(param_1 + 300) = 0;
    }
    else {
      plVar6 = (longlong *)(param_1 + 0xe0);
      bVar5 = (**(code **)(*plVar6 + 0x20))();
      uVar15 = (uint)bVar5;
      if (bVar5 != 0) goto LAB_18000f3e9;
    }
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((longlong *)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_e8 = (MESSAGE *)0x0;
      local_f4 = 0x31e005b;
      local_f8 = 0x41e;
      local_f0 = uVar15;
      FUN_1800012ac(plVar6,&DAT_18002217b,pcVar8,pNVar10,&local_f8,&local_f4,&local_f0,&local_e8);
    }
    if ((char)uVar15 == '\0') goto LAB_18000f4db;
  }
  MESSAGE::DisplayMsg(param_3,0x6fc5,"%d",(ulonglong)uVar13);
  MESSAGE::DisplayMsg(param_3,0x41e,"%s",&DAT_18001fd0e);
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x436,2);
  MESSAGE::Display(param_3,"");
  uVar16 = 1;
LAB_18000f4db:
  NUMBER_SET::~NUMBER_SET(local_c8);
  return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),uVar16);
}


/* ==================== FUN_18000f51c @ 18000f51c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18000f51c(EXFAT_SA *param_1,undefined8 param_2,CLUSTER_CHAIN *param_3,
                       ulonglong param_4,char param_5,longlong param_6)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  uint uVar6;
  EXFATDIR *pEVar7;
  FAT *pFVar8;
  void *_Dst;
  undefined8 uVar9;
  wchar_t *pwVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uVar13;
  CLUSTER_CHAIN *pCVar14;
  LOG_IO_DP_DRIVE *pLVar15;
  uint *puVar16;
  EXFAT_SA *pEVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auStackY_258 [32];
  uint *puVar21;
  ulonglong in_stack_fffffffffffffde0;
  undefined8 *puVar22;
  uint **ppuVar23;
  undefined4 local_208;
  uint local_204;
  byte local_200;
  uint local_1f8 [2];
  uint *local_1f0;
  undefined8 local_1e8;
  ulong local_1e0;
  HMEM local_1d8 [40];
  HMEM local_1b0 [40];
  EXFATDIR local_188 [40];
  CLUSTER_CHAIN local_160 [84];
  undefined1 local_10c;
  EXFATDIR local_f8 [40];
  CLUSTER_CHAIN local_d0 [16];
  longlong *local_c0;
  int local_80;
  undefined1 local_7c;
  wchar_t local_68 [20];
  ulonglong local_40;
  
  local_40 = DAT_1800261c0 ^ (ulonglong)auStackY_258;
  pCVar14 = param_3;
  HMEM::HMEM(local_1b0);
  HMEM::HMEM(local_1d8);
  EXFATDIR::EXFATDIR(local_188);
  pEVar7 = local_f8;
  EXFATDIR::EXFATDIR(pEVar7);
  iVar3 = *(int *)(param_6 + 0x14);
  uVar13 = 0;
  local_1e8 = (uint *)((ulonglong)local_1e8._4_4_ << 0x20);
  local_1e0 = 0;
  local_1f8[0] = 0;
  if (iVar3 == 0) {
LAB_1800103c3:
    uVar13 = 1;
LAB_1800103c6:
    EXFATDIR::~EXFATDIR(local_f8);
    EXFATDIR::~EXFATDIR(local_188);
    HMEM::~HMEM(local_1d8);
    HMEM::~HMEM(local_1b0);
    uVar19 = CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),uVar13);
  }
  else {
    if (param_5 == '\0') {
      HMEM::Initialize(local_1b0);
      pLVar15 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
      puVar22 = (undefined8 *)(in_stack_fffffffffffffde0 & 0xffffffffffffff00);
      puVar21 = (uint *)0x0;
      pEVar7 = local_188;
      pEVar17 = param_1;
      bVar2 = EXFATDIR::Initialize
                        (pEVar7,local_1b0,pLVar15,param_1,*(FAT **)(param_1 + 0x80),
                         *(ulong *)(*(longlong *)(param_1 + 0x70) + 0x60),0,'\0');
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        puVar22 = &local_1e8;
        local_1e8 = (uint *)0x0;
        puVar21 = &local_204;
        local_204 = (uint)bVar2;
        local_208 = 0x3ef004c;
        local_1f0 = (uint *)CONCAT44(local_1f0._4_4_,0x3ef);
        FUN_1800012ac(pEVar7,&DAT_18002217b,pLVar15,pEVar17,&local_1f0,&local_208,puVar21,puVar22);
      }
      if (bVar2 != 0) {
        pEVar7 = local_188;
        bVar2 = FUN_1800071ec((longlong)pEVar7);
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          puVar22 = &local_1e8;
          local_1e8 = (uint *)0x0;
          puVar21 = &local_204;
          local_204 = (uint)bVar2;
          local_208 = 0x3ef004d;
          local_1f0 = (uint *)CONCAT44(local_1f0._4_4_,0x3ef);
          FUN_1800012ac(pEVar7,&DAT_18002217b,pLVar15,pEVar17,&local_1f0,&local_208,puVar21,puVar22)
          ;
        }
        if (bVar2 != 0) {
          uVar11 = 0;
          do {
            FUN_180011300(local_68,0x14,L"FOUND.%03d",(ulonglong)uVar11);
            pEVar17 = param_1 + 0x168;
            puVar16 = local_1f8;
            uVar19 = FUN_18001812c((longlong)local_188,(longlong)local_68,puVar16,(longlong)pEVar17)
            ;
            if ((char)uVar19 == '\0') goto LAB_18000fa31;
            uVar11 = uVar11 + 1;
          } while (uVar11 < 1000);
          if (uVar11 == 1000) {
            MESSAGE::DisplayMsg((MESSAGE *)param_3,0x13ae);
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_1f0 = (uint *)0x0;
              local_1f8[0] = 0;
              local_204 = 0x3fd004e;
              local_208 = 0x3fd;
              FUN_1800012ac(param_3,&DAT_18002217b,puVar16,pEVar17,&local_208,&local_204,local_1f8,
                            &local_1f0);
            }
          }
          else {
LAB_18000fa31:
            iVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
            bVar2 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
            iVar4 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
            uVar9 = 0;
            pFVar8 = *(FAT **)(param_1 + 0x80);
            uVar19 = (ulonglong)
                     ((((uint)((1 << (bVar2 & 0x1f)) * iVar3) >> 5) + *(int *)(param_6 + 0x14) * 3)
                     - 1) / (ulonglong)
                            ((uint)((1 << (*(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d) & 0x1f))
                                   * iVar4) >> 5);
            uVar5 = (ulong)uVar19;
            local_1f8[0] = uVar5;
            local_1e0 = FAT::AllocChain(pFVar8,(EXFATBITMAP *)(param_1 + 0xb8),uVar5,(ulong *)0x0);
            if (local_1e0 == 0) {
              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                 ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                local_1f0 = (uint *)0x0;
                local_1f8[0] = 0;
                local_204 = 0x3fa004f;
                local_208 = 0x3fa;
                FUN_1800012ac(pFVar8,&DAT_18002217b,uVar19,uVar9,&local_208,&local_204,local_1f8,
                              &local_1f0);
              }
              uVar19 = 0;
              if (*(int *)(param_6 + 0x14) != 0) {
                if (*(int *)(param_6 + 0x14) == 0) {
                  uVar9 = 0x4e52;
                  goto LAB_18000f6fa;
                }
                do {
                  lVar1 = *(longlong *)(param_6 + 0x20);
                  uVar11 = *(uint *)(lVar1 + uVar19 * 8);
                  if (*(int *)(lVar1 + 4 + uVar19 * 8) != 0) {
                    uVar20 = (ulonglong)*(uint *)(lVar1 + 4 + uVar19 * 8);
                    do {
                      if (1 < uVar11) {
                        puVar21 = (uint *)(*(longlong *)(param_1 + 200) +
                                          (ulonglong)
                                          (uVar11 - 2 >>
                                          ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f)) * 4);
                        *puVar21 = *puVar21 &
                                   ~(1 << ((byte)*(undefined4 *)(param_1 + 0xd8) &
                                           (byte)(uVar11 - 2) & 0x1f));
                        param_1[300] = (EXFAT_SA)0x1;
                      }
                      uVar11 = uVar11 + 1;
                      uVar20 = uVar20 - 1;
                    } while (uVar20 != 0);
                  }
                  uVar11 = (int)uVar19 + 1;
                  uVar19 = (ulonglong)uVar11;
                } while (uVar11 < *(uint *)(param_6 + 0x14));
              }
              pEVar17 = (EXFAT_SA *)0x3;
              puVar16 = (uint *)0x0;
              (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x13ad);
              MESSAGE::Display((MESSAGE *)param_3,"");
              if (*(int *)(param_1 + 0x128) == 0) {
                uVar5 = 1;
LAB_18000fc03:
                param_1[300] = (EXFAT_SA)0x0;
              }
              else {
                param_3 = (CLUSTER_CHAIN *)(param_1 + 0xe0);
                bVar2 = (**(code **)(*(longlong *)param_3 + 0x20))();
                uVar5 = (ulong)bVar2;
                if (bVar2 != 0) goto LAB_18000fc03;
              }
              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                 ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                local_204 = 0x31e0050;
LAB_18001037e:
                local_1f0 = (uint *)0x0;
                local_208 = 0x41e;
                local_1f8[0] = uVar5;
                FUN_1800012ac(param_3,&DAT_18002217b,puVar16,pEVar17,&local_208,&local_204,local_1f8
                              ,&local_1f0);
              }
LAB_1800103bf:
              if ((char)uVar5 != '\0') goto LAB_1800103c3;
            }
            else {
              *(ulong *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + uVar5;
              bVar2 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
              iVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
              pwVar10 = local_68;
              uVar9 = 0x16;
              uVar18 = 0;
              local_1f0 = (uint *)(ulonglong)(iVar3 * (1 << (bVar2 & 0x1f)) * local_1f8[0]);
              uVar19 = FUN_180017d18((longlong)local_188,pwVar10,0x16,'\0',local_1e0,local_1f0,
                                     puVar21,puVar22,(longlong)(param_1 + 0x168));
              if ((char)uVar19 == '\0') {
                pFVar8 = *(FAT **)(param_1 + 0x80);
                pEVar17 = param_1 + 0xb8;
                pEVar7 = local_188;
                uVar9 = FUN_180018000(pEVar7,pwVar10,pFVar8,(longlong)pEVar17);
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  puVar22 = &local_1e8;
                  local_1e8 = (uint *)0x0;
                  puVar21 = local_1f8;
                  local_1f8[0] = (uint)uVar9 & 0xff;
                  local_204 = 0x31c0051;
                  local_208 = 0x41c;
                  FUN_1800012ac(pEVar7,&DAT_18002217b,pFVar8,pEVar17,&local_208,&local_204,puVar21,
                                puVar22);
                }
                if ((char)uVar9 != '\0') {
                  uVar9 = 0x16;
                  pEVar7 = local_188;
                  uVar18 = 0;
                  uVar19 = FUN_180017d18((longlong)pEVar7,local_68,0x16,'\0',local_1e0,local_1f0,
                                         puVar21,puVar22,(longlong)(param_1 + 0x168));
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    puVar22 = &local_1e8;
                    local_1e8 = (uint *)0x0;
                    local_1f8[0] = (uint)uVar19 & 0xff;
                    local_204 = 0x3fb0052;
                    local_208 = 0x3fb;
                    FUN_1800012ac(pEVar7,&DAT_18002217b,uVar9,uVar18,&local_208,&local_204,local_1f8
                                  ,puVar22);
                  }
                  if ((char)uVar19 != '\0') goto LAB_18000fe02;
                }
              }
              else {
LAB_18000fe02:
                *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
                pCVar14 = local_160;
                bVar2 = CLUSTER_CHAIN::WriteAndSkipBadSectors(pCVar14);
                if (bVar2 != 0) {
                  local_10c = 0;
                }
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  puVar22 = &local_1e8;
                  local_1e8 = (uint *)0x0;
                  local_1f8[0] = (uint)bVar2;
                  local_204 = 0x3200053;
                  local_208 = 0x420;
                  FUN_1800012ac(pCVar14,&DAT_18002217b,uVar9,uVar18,&local_208,&local_204,local_1f8,
                                puVar22);
                }
                if (bVar2 != 0) {
                  HMEM::Initialize(local_1d8);
                  pLVar15 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
                  pEVar7 = local_f8;
                  ppuVar23 = (uint **)((ulonglong)puVar22 & 0xffffffffffffff00);
                  pEVar17 = param_1;
                  puVar21 = local_1f0;
                  bVar2 = EXFATDIR::Initialize
                                    (pEVar7,local_1d8,pLVar15,param_1,*(FAT **)(param_1 + 0x80),
                                     local_1e0,(__uint64)local_1f0,'\0');
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    ppuVar23 = (uint **)&local_1e8;
                    local_1e8 = (uint *)0x0;
                    puVar21 = local_1f8;
                    local_1f8[0] = (uint)bVar2;
                    local_204 = 0x3230054;
                    local_208 = 0x423;
                    FUN_1800012ac(pEVar7,&DAT_18002217b,pLVar15,pEVar17,&local_208,&local_204,
                                  puVar21,ppuVar23);
                  }
                  if (bVar2 == 0) {
                    uVar9 = 0x791e;
                    goto LAB_18000f6fa;
                  }
                  pEVar7 = local_f8;
                  bVar2 = FUN_1800071ec((longlong)pEVar7);
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    ppuVar23 = (uint **)&local_1e8;
                    local_1e8 = (uint *)0x0;
                    puVar21 = local_1f8;
                    local_1f8[0] = (uint)bVar2;
                    local_204 = 0x3230055;
                    local_208 = 0x423;
                    FUN_1800012ac(pEVar7,&DAT_18002217b,pLVar15,pEVar17,&local_208,&local_204,
                                  puVar21,ppuVar23);
                  }
                  if (bVar2 == 0) goto LAB_1800103c6;
                  if (((local_80 == 0) || (local_c0 == (longlong *)0x0)) || (*local_c0 == 0)) {
                    _Dst = (void *)0x0;
                  }
                  else {
                    _Dst = *(void **)(*local_c0 + 0x10);
                  }
                  puVar16 = local_1f0;
                  memset(_Dst,0,(size_t)local_1f0);
                  uVar11 = *(uint *)(param_6 + 0x14);
                  uVar12 = 0;
                  if (uVar11 != 0) {
                    do {
                      if (9999 < uVar12) break;
                      if (uVar12 < uVar11) {
                        local_1f8[0] = *(ulong *)(*(longlong *)(param_6 + 0x20) +
                                                 (ulonglong)uVar12 * 8);
                        local_1e8 = (uint *)CONCAT44(local_1e8._4_4_,
                                                     *(undefined4 *)
                                                      (*(longlong *)(param_6 + 0x20) + 4 +
                                                      (ulonglong)uVar12 * 8));
                        if (local_1f8[0] != 0) {
                          uVar19 = (ulonglong)uVar12;
                          FUN_180011300(local_68,0x14,L"FILE%04d.CHK",uVar19);
                          iVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
                          puVar16 = (uint *)0x20;
                          pEVar17 = (EXFAT_SA *)CONCAT71((int7)(uVar19 >> 8),1);
                          pEVar7 = local_f8;
                          uVar19 = FUN_180017d18((longlong)pEVar7,local_68,0x20,'\x01',local_1f8[0],
                                                 (ulonglong)
                                                 (uint)(iVar3 * (1 << (*(byte *)(*(longlong *)
                                                                                  (param_1 + 0x70) +
                                                                                0x6d) & 0x1f)) *
                                                       (int)local_1e8),puVar21,ppuVar23,
                                                 (longlong)(param_1 + 0x168));
                          uVar20 = uVar19 & 0xff;
                          local_200 = (byte)uVar19;
                          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                            ppuVar23 = &local_1f0;
                            local_1f8[0] = (uint)uVar20;
                            puVar21 = local_1f8;
                            local_1f0 = (uint *)0x0;
                            local_204 = 0x3240056;
                            local_208 = 0x424;
                            FUN_1800012ac(pEVar7,&DAT_18002217b,puVar16,pEVar17,&local_208,
                                          &local_204,puVar21,ppuVar23);
                            uVar20 = (ulonglong)local_200;
                          }
                          if ((char)uVar20 == '\0') goto LAB_1800103c6;
                          *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + (int)local_1e8;
                          *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + 1;
                        }
                      }
                      uVar11 = *(uint *)(param_6 + 0x14);
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < uVar11);
                    if (uVar12 == 10000) {
                      MESSAGE::DisplayMsg((MESSAGE *)param_3,0x13ae);
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1f0 = (uint *)0x0;
                        local_1f8[0] = 0;
                        local_204 = 0x3fd0057;
                        local_208 = 0x3fd;
                        FUN_1800012ac(param_3,&DAT_18002217b,puVar16,pEVar17,&local_208,&local_204,
                                      local_1f8,&local_1f0);
                      }
                      uVar11 = *(uint *)(param_6 + 0x14);
                      uVar12 = 10000;
                      if (10000 < uVar11) {
                        do {
                          if (uVar12 < uVar11) {
                            iVar3 = *(int *)(*(longlong *)(param_6 + 0x20) + (ulonglong)uVar12 * 8);
                            uVar6 = *(uint *)(*(longlong *)(param_6 + 0x20) + 4 +
                                             (ulonglong)uVar12 * 8);
                            if ((iVar3 != 0) && (pEVar17 = (EXFAT_SA *)0x0, uVar6 != 0)) {
                              do {
                                uVar11 = iVar3 + (int)pEVar17;
                                if (1 < uVar11) {
                                  uVar11 = uVar11 - 2;
                                  puVar16 = (uint *)(ulonglong)
                                                    (uVar11 >>
                                                    ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f));
                                  puVar21 = (uint *)(*(longlong *)(param_1 + 200) +
                                                    (longlong)puVar16 * 4);
                                  *puVar21 = *puVar21 &
                                             ~(1 << ((byte)*(undefined4 *)(param_1 + 0xd8) &
                                                     (byte)uVar11 & 0x1f));
                                  param_1[300] = (EXFAT_SA)0x1;
                                }
                                uVar11 = (int)pEVar17 + 1;
                                pEVar17 = (EXFAT_SA *)(ulonglong)uVar11;
                              } while (uVar11 < uVar6);
                              uVar11 = *(uint *)(param_6 + 0x14);
                            }
                          }
                          uVar12 = uVar12 + 1;
                        } while (uVar12 < uVar11);
                      }
                    }
                  }
                  param_3 = local_d0;
                  bVar2 = CLUSTER_CHAIN::WriteAndSkipBadSectors(param_3);
                  if (bVar2 != 0) {
                    local_7c = 0;
                  }
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_1f0 = (uint *)0x0;
                    local_1f8[0] = (uint)bVar2;
                    local_204 = 0x3230058;
                    local_208 = 0x423;
                    FUN_1800012ac(param_3,&DAT_18002217b,puVar16,pEVar17,&local_208,&local_204,
                                  local_1f8,&local_1f0);
                  }
                  if (bVar2 == 0) goto LAB_1800103c6;
                  if (*(int *)(param_1 + 0x128) == 0) {
                    uVar5 = 1;
LAB_180010343:
                    param_1[300] = (EXFAT_SA)0x0;
                  }
                  else {
                    param_3 = (CLUSTER_CHAIN *)(param_1 + 0xe0);
                    bVar2 = (**(code **)(*(longlong *)param_3 + 0x20))();
                    uVar5 = (ulong)bVar2;
                    if (bVar2 != 0) goto LAB_180010343;
                  }
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_204 = 0x31e0059;
                    goto LAB_18001037e;
                  }
                  goto LAB_1800103bf;
                }
              }
            }
          }
        }
        goto LAB_1800103c6;
      }
      uVar9 = 0x6d80;
    }
    else {
      uVar11 = 0;
      if (iVar3 != 0) {
        if (iVar3 == 0) {
          local_200 = 0;
          goto LAB_18000f5ea;
        }
        do {
          pEVar7 = (EXFATDIR *)(ulonglong)uVar11;
          local_1e8 = (uint *)CONCAT44(local_1e8._4_4_,
                                       *(undefined4 *)
                                        (*(longlong *)(param_6 + 0x20) + (longlong)pEVar7 * 8));
          local_1e0 = *(ulong *)(*(longlong *)(param_6 + 0x20) + 4 + (longlong)pEVar7 * 8);
          local_200 = 1;
LAB_18000f5ea:
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_1f0 = (uint *)CONCAT44(local_1f0._4_4_,(uint)local_200);
            local_1f8[0] = 0;
            local_1f8[1] = 0;
            local_208 = 0x3f7004a;
            local_204 = 0x3f7;
            FUN_1800012ac(pEVar7,&DAT_18002217b,pCVar14,param_4,&local_204,&local_208,&local_1f0,
                          local_1f8);
          }
          if (local_200 == 0) goto LAB_18000f6f5;
          pEVar7 = (EXFATDIR *)(ulonglong)local_1e0;
          if (local_1e0 != 0) {
            param_4 = (ulonglong)local_1e8 & 0xffffffff;
            uVar19 = (ulonglong)local_1e0;
            do {
              uVar12 = (uint)param_4;
              if (1 < uVar12) {
                pCVar14 = (CLUSTER_CHAIN *)
                          (ulonglong)(uVar12 - 2 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f));
                uVar6 = *(uint *)(param_1 + 0xd8) & uVar12 - 2;
                pEVar7 = (EXFATDIR *)(ulonglong)uVar6;
                puVar21 = (uint *)(*(longlong *)(param_1 + 200) + (longlong)pCVar14 * 4);
                *puVar21 = *puVar21 & ~(1 << ((byte)uVar6 & 0x1f));
                param_1[300] = (EXFAT_SA)0x1;
              }
              param_4 = (ulonglong)(uVar12 + 1);
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(param_6 + 0x14));
      }
      if (*(int *)(param_1 + 0x128) == 0) {
        uVar11 = 1;
LAB_18000f761:
        param_1[300] = (EXFAT_SA)0x0;
      }
      else {
        pEVar7 = (EXFATDIR *)(param_1 + 0xe0);
        bVar2 = (**(code **)(*(longlong *)pEVar7 + 0x20))();
        uVar11 = (uint)bVar2;
        if (bVar2 != 0) goto LAB_18000f761;
      }
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_1f8[0] = 0;
        local_1f8[1] = 0;
        local_208 = 0x31e004b;
        local_1f0 = (uint *)CONCAT44(local_1f0._4_4_,0x41e);
        local_204 = uVar11;
        FUN_1800012ac(pEVar7,&DAT_18002217b,pCVar14,param_4,&local_1f0,&local_208,&local_204,
                      local_1f8);
      }
      if ((char)uVar11 != '\0') goto LAB_1800103c3;
LAB_18000f6f5:
      uVar9 = 0x791c;
    }
LAB_18000f6fa:
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar9,0,3);
    MESSAGE::Display((MESSAGE *)param_3,"");
    EXFATDIR::~EXFATDIR(local_f8);
    EXFATDIR::~EXFATDIR(local_188);
    HMEM::~HMEM(local_1d8);
    HMEM::~HMEM(local_1b0);
    uVar19 = extraout_RAX & 0xffffffffffffff00;
  }
  return uVar19;
}


/* ==================== FUN_18001042c @ 18001042c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

int FUN_18001042c(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  HANDLE pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 unaff_retaddr;
  
  if ((DAT_180027218 == '\0') &&
     ((DAT_180027220 == (code *)0x0 || (cVar1 = (*DAT_180027220)(), cVar1 == '\0')))) {
    pvVar5 = *(HANDLE *)(param_1 + 2);
    uVar7 = 0;
    uVar6 = 0xffffffff;
    DVar2 = WaitForSingleObjectEx(pvVar5,0xffffffff,0);
    if (DVar2 == 0x102) {
      pvVar5 = (HANDLE)0x0;
    }
    else if ((DVar2 & 0xffffff7f) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18000a22c(unaff_retaddr,uVar6,uVar7,param_4);
    }
    *param_1 = *param_1 + -1;
    iVar4 = *param_1;
    if (iVar4 == 0) {
      FUN_180017010((undefined8 *)(param_1 + 4),0,uVar7,param_4);
      uVar6 = 0;
      FUN_180017010((undefined8 *)(param_1 + 6),0,uVar7,param_4);
      if (pvVar5 != (HANDLE)0x0) {
        DVar2 = GetLastError();
        BVar3 = ReleaseMutex(pvVar5);
        if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_180016b78(unaff_retaddr,0x9e7,uVar7,param_4);
        }
        SetLastError(DVar2);
      }
      FUN_180008a80((undefined8 *)(param_1 + 10));
      FUN_180008f34((undefined8 *)(param_1 + 4),uVar6,uVar7,param_4);
      if ((*(HANDLE *)(param_1 + 2) != (HANDLE)0x0) &&
         (BVar3 = CloseHandle(*(HANDLE *)(param_1 + 2)), BVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,uVar7,param_4);
      }
      pvVar5 = GetProcessHeap();
      iVar4 = HeapFree(pvVar5,0,param_1);
    }
    else if ((pvVar5 != (HANDLE)0x0) && (iVar4 = ReleaseMutex(pvVar5), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9e7,uVar7,param_4);
    }
  }
  else {
    *param_1 = *param_1 + -1;
    iVar4 = *param_1;
  }
  return iVar4;
}


/* ==================== FUN_1800105bc @ 1800105bc ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800105bc(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  DWORD DVar2;
  BOOL BVar3;
  HANDLE pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 unaff_retaddr;
  ulonglong local_c8 [8];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  if ((DAT_180027218 == '\0') &&
     ((DAT_180027220 == (code *)0x0 || (cVar1 = (*DAT_180027220)(), cVar1 == '\0')))) {
    pvVar4 = *(HANDLE *)(param_1 + 2);
    uVar6 = 0;
    uVar5 = 0xffffffff;
    DVar2 = WaitForSingleObjectEx(pvVar4,0xffffffff,0);
    if (DVar2 == 0x102) {
      pvVar4 = (HANDLE)0x0;
    }
    else if ((DVar2 & 0xffffff7f) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18000a22c(unaff_retaddr,uVar5,uVar6,param_4);
    }
    *param_1 = *param_1 + -1;
    if (*param_1 == 0) {
      FUN_180017010((undefined8 *)(param_1 + 4),0,uVar6,param_4);
      uVar5 = 0;
      FUN_180017010((undefined8 *)(param_1 + 6),0,uVar6,param_4);
      if (pvVar4 != (HANDLE)0x0) {
        DVar2 = GetLastError();
        BVar3 = ReleaseMutex(pvVar4);
        if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_180016b78(unaff_retaddr,0x9e7,uVar6,param_4);
        }
        SetLastError(DVar2);
      }
      FUN_180008c70((longlong)(param_1 + 8));
      FUN_180008f34((undefined8 *)(param_1 + 4),uVar5,uVar6,param_4);
      if ((*(HANDLE *)(param_1 + 2) != (HANDLE)0x0) &&
         (BVar3 = CloseHandle(*(HANDLE *)(param_1 + 2)), BVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,uVar6,param_4);
      }
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,param_1);
    }
    else if ((pvVar4 != (HANDLE)0x0) && (BVar3 = ReleaseMutex(pvVar4), BVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9e7,uVar6,param_4);
    }
  }
  else {
    *param_1 = *param_1 + -1;
    if (*param_1 == 0) {
      FUN_180008944((undefined4 *)local_c8);
      if ((char)param_1[0x18] != '\0') {
        FUN_1800116f0((longlong)local_c8,(longlong)(param_1 + 10));
      }
      if ((char)param_1[0x28] != '\0') {
        FUN_1800116f0((longlong)local_88,(longlong)(param_1 + 0x1a));
      }
      if ((char)param_1[0x38] != '\0') {
        FUN_1800116f0((longlong)local_48,(longlong)(param_1 + 0x2a));
      }
      FUN_18000e028(local_c8);
      FUN_18000905c((longlong)local_c8);
    }
  }
  return;
}


/* ==================== FUN_1800107d8 @ 1800107d8 ==================== */

undefined8 FUN_1800107d8(longlong param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  void *_Dst;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint *_Dst_00;
  
  _Dst_00 = (uint *)0x0;
  uVar7 = *(uint *)(param_1 + 0x14);
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      _Dst_00 = (uint *)(*(longlong *)(param_1 + 0x20) + uVar6 * 8);
      if ((*_Dst_00 <= param_2) && (param_2 < *_Dst_00 + _Dst_00[1])) break;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < uVar7);
  }
  uVar5 = (uint)uVar6;
  if (uVar5 != uVar7) {
    uVar2 = *_Dst_00;
    if (param_2 == uVar2) {
      register0x00000020 = (BADSPACEBASE *)(ulonglong)(uVar2 + 1);
      *_Dst_00 = uVar2 + 1;
    }
    else if (param_2 != (uVar2 - 1) + _Dst_00[1]) {
      if (uVar7 == *(uint *)(param_1 + 0x10)) {
        uVar7 = *(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0x10);
        auVar3 = ZEXT816(8) * ZEXT416(uVar7);
        uVar4 = auVar3._0_8_;
        if (auVar3._8_8_ != 0) {
          uVar4 = 0xffffffffffffffff;
        }
        _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                       uVar4);
        if (_Dst == (void *)0x0) {
          return 0;
        }
        memcpy(_Dst,*(void **)(param_1 + 0x20),(ulonglong)*(uint *)(param_1 + 0x10) << 3);
        if (*(longlong *)(param_1 + 0x20) != 0) {
          RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
        }
        *(uint *)(param_1 + 0x10) = uVar7;
        _Dst_00 = (uint *)((longlong)_Dst + uVar6 * 8);
        *(void **)(param_1 + 0x20) = _Dst;
      }
      register0x00000020 =
           memcpy(_Dst_00 + 2,_Dst_00,(ulonglong)(*(int *)(param_1 + 0x14) - uVar5) << 3);
      _Dst_00[2] = param_2 + 1;
      _Dst_00[3] = (*_Dst_00 - param_2) + -1 + _Dst_00[1];
      _Dst_00[1] = param_2 - *_Dst_00;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      goto LAB_180010933;
    }
    puVar1 = _Dst_00 + 1;
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      register0x00000020 =
           memcpy(_Dst_00,_Dst_00 + 2,(ulonglong)((*(int *)(param_1 + 0x14) - uVar5) - 1) << 3);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
  }
LAB_180010933:
  return CONCAT71((int7)((ulonglong)register0x00000020 >> 8),1);
}


/* ==================== FUN_180010958 @ 180010958 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180010958(uint *param_1,undefined4 param_2,int param_3,int param_4,longlong param_5,
                  int param_6,int param_7)

{
  undefined8 uVar1;
  uint uVar2;
  byte bVar3;
  undefined8 in_stack_ffffffffffffffd0;
  undefined1 in_stack_ffffffffffffffd8;
  undefined7 in_stack_ffffffffffffffd9;
  
  if (param_7 != 0) {
    if (param_7 == 1) {
      uVar2 = ~-(uint)(param_6 != 0) & 4;
    }
    else if (param_7 == 2) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffc) + 5;
    }
    else if (param_7 == 3) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffc) + 6;
    }
    else if (param_7 == 4) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffc) + 7;
    }
    else if (param_7 == 5) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffe) + 10;
    }
    else if (param_7 == 6) {
      uVar2 = (-(uint)(param_6 != 0) & 0xfffffffe) + 0xb;
    }
    else {
      bVar3 = (char)param_7 + 0x9c;
      if (bVar3 < 0x32) {
        uVar2 = (-(uint)(param_6 != 0) & 0xffffffce) + 0x96 + (uint)bVar3;
      }
      else {
        uVar2 = 0xff;
      }
    }
    uVar1 = FUN_180010aa4(param_1,param_2,param_3,param_4,uVar2,in_stack_ffffffffffffffd0,
                          CONCAT71(in_stack_ffffffffffffffd9,in_stack_ffffffffffffffd8),
                          *(undefined1 *)(param_5 + 4));
    if (((int)uVar1 != 0) && (DAT_180027148 != (code *)0x0)) {
      (*DAT_180027148)(param_2,param_5,0,param_6,&param_7,0,0,1);
    }
  }
  return;
}


/* ==================== FUN_180010aa4 @ 180010aa4 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_180010aa4(uint *param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
             undefined8 param_6,undefined8 param_7,undefined1 param_8)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined1 (*pauVar4) [16];
  code *pcVar5;
  undefined8 uVar6;
  int local_38;
  uint local_30 [6];
  
  pauVar4 = (undefined1 (*) [16])FUN_180017494(local_30,param_1,param_5);
  uVar6 = 1;
  auVar2 = *pauVar4;
  uVar1 = *(undefined8 *)pauVar4[1];
  if ((DAT_1800270e8 != (code *)0x0) && ((param_5 == 0 || (param_5 - 100 < 0x32)))) {
    (*DAT_1800270e8)(param_2,param_5,1);
  }
  if (auVar2._0_4_ != 0) {
    FUN_18000ce20(&DAT_1800269e8,param_2,param_1);
  }
  if ((auVar2._4_4_ != 0) &&
     ((pcVar5 = DAT_1800270f8, DAT_1800270f8 != (code *)0x0 ||
      (pcVar5 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0)))) {
    (*pcVar5)(param_2,auVar2._8_4_,auVar2._4_4_,0);
  }
  local_38 = (int)uVar1;
  if ((local_38 == 0) && (DAT_1800269e8 != 0)) {
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
    if (DAT_180026a50 == 0) {
      DAT_180026a50 = 0;
      pcVar5 = DAT_1800270e0;
      if ((DAT_1800270e0 != (code *)0x0) || (pcVar5 = DAT_1800270d8, DAT_1800270d8 != (code *)0x0))
      {
        (*pcVar5)(&DAT_180026a50,FUN_180007f30,0xffffffffffffffff);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  }
  if (param_3 != 0) {
    uVar3 = param_5 | 0x80000000;
    if (param_4 == 0) {
      uVar3 = param_5;
    }
    pcVar5 = DAT_1800270f8;
    if ((DAT_1800270f8 != (code *)0x0) || (pcVar5 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0)) {
      (*pcVar5)(param_2,uVar3,0,0);
    }
  }
  if (local_38 == 0) {
    if (DAT_1800270c0 != (code *)0x0) {
      (*DAT_1800270c0)(param_2,param_5,param_8);
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


/* ==================== FUN_180010c74 @ 180010c74 ==================== */

void FUN_180010c74(undefined8 param_1,uint param_2)

{
  FUN_180008138(param_1,param_2);
  return;
}


/* ==================== FUN_180010c94 @ 180010c94 ==================== */

void FUN_180010c94(undefined8 param_1,undefined4 param_2)

{
  FUN_1800081f0(param_1,param_2);
  return;
}


/* ==================== FUN_180010cc0 @ 180010cc0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined1 FUN_180010cc0(void)

{
  INT_PTR IVar1;
  
  if (DAT_180027158 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027158 = GetProcAddress(DAT_180027178,"RtlDllShutdownInProgress");
    if (DAT_180027158 == (FARPROC)0x0) {
      return 0;
    }
  }
  IVar1 = (*DAT_180027158)();
  return (char)IVar1;
}


/* ==================== FUN_180010d40 @ 180010d40 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_180010d40(uint param_1)

{
  ulonglong uVar1;
  
  if (DAT_180027160 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027160 = GetProcAddress(DAT_180027178,"RtlNtStatusToDosErrorNoTeb");
    if (DAT_180027160 == (FARPROC)0x0) {
      return 0;
    }
  }
  uVar1 = (*DAT_180027160)((ulonglong)param_1);
  return uVar1 & 0xffffffff;
}


/* ==================== FUN_180010dc0 @ 180010dc0 ==================== */

void FUN_180010dc0(longlong param_1,undefined1 *param_2,undefined4 param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  LPVOID lpMem;
  char *pcVar4;
  short *_Src;
  longlong lVar5;
  LPVOID pvVar6;
  HANDLE hHeap;
  longlong lVar7;
  void *_Dst;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong _MaxCount;
  longlong lVar10;
  
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  lVar10 = -1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x1a) = *param_2;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(longlong *)(param_2 + 0x38) == 0) {
    lVar5 = 1;
  }
  else {
    lVar9 = -1;
    do {
      lVar5 = lVar9;
      lVar9 = lVar5 + 1;
    } while (*(char *)(*(longlong *)(param_2 + 0x38) + lVar9) != '\0');
    lVar5 = lVar5 + 2;
  }
  if (*(longlong *)(param_2 + 0x80) == 0) {
    lVar7 = 1;
  }
  else {
    lVar9 = -1;
    do {
      lVar7 = lVar9;
      lVar9 = lVar7 + 1;
    } while (*(char *)(*(longlong *)(param_2 + 0x80) + lVar9) != '\0');
    lVar7 = lVar7 + 2;
  }
  if (*(longlong *)(param_2 + 0x18) == 0) {
    lVar9 = 2;
  }
  else {
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(short *)(*(longlong *)(param_2 + 0x18) + lVar9 * 2) != 0);
    lVar9 = lVar9 * 2 + 2;
  }
  uVar8 = lVar9 + lVar7 + lVar5;
  puVar1 = (ulonglong *)(param_1 + 0x48);
  if (((*(longlong *)(param_1 + 0x40) == 0) || (*puVar1 < uVar8)) &&
     (pvVar6 = FUN_18000be10(8,uVar8), pvVar6 != (LPVOID)0x0)) {
    lpMem = *(LPVOID *)(param_1 + 0x40);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
    *(LPVOID *)(param_1 + 0x40) = pvVar6;
    *puVar1 = uVar8;
  }
  _Dst = *(void **)(param_1 + 0x40);
  if (_Dst == (void *)0x0) {
    return;
  }
  uVar8 = *puVar1;
  puVar2 = (undefined8 *)(param_1 + 0x10);
  pcVar4 = *(char **)(param_2 + 0x38);
  pvVar3 = (void *)(uVar8 + (longlong)_Dst);
  if (((_Dst == pvVar3) || (pcVar4 == (char *)0x0)) || (*pcVar4 == '\0')) {
LAB_180010f37:
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
    }
  }
  else {
    lVar9 = -1;
    do {
      lVar5 = lVar9;
      lVar9 = lVar5 + 1;
    } while (pcVar4[lVar9] != '\0');
    _MaxCount = lVar5 + 2;
    if (uVar8 < _MaxCount) goto LAB_180010f37;
    memcpy_s(_Dst,uVar8,pcVar4,_MaxCount);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = _Dst;
    }
    _Dst = (void *)((longlong)_Dst + _MaxCount);
  }
  pcVar4 = *(char **)(param_2 + 0x80);
  puVar2 = (undefined8 *)(param_1 + 0x20);
  if (((_Dst == pvVar3) || (pcVar4 == (char *)0x0)) || (*pcVar4 == '\0')) {
LAB_180010f92:
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
    }
  }
  else {
    lVar9 = -1;
    do {
      lVar5 = lVar9;
      lVar9 = lVar5 + 1;
    } while (pcVar4[lVar9] != '\0');
    uVar8 = lVar5 + 2;
    if ((ulonglong)((longlong)pvVar3 - (longlong)_Dst) < uVar8) goto LAB_180010f92;
    memcpy_s(_Dst,(longlong)pvVar3 - (longlong)_Dst,pcVar4,uVar8);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = _Dst;
    }
    _Dst = (void *)((longlong)_Dst + uVar8);
  }
  _Src = *(short **)(param_2 + 0x18);
  puVar2 = (undefined8 *)(param_1 + 0x38);
  if (((_Dst != pvVar3) && (_Src != (short *)0x0)) && (*_Src != 0)) {
    do {
      lVar10 = lVar10 + 1;
    } while (_Src[lVar10] != 0);
    uVar8 = lVar10 * 2 + 2;
    if (uVar8 <= (ulonglong)((longlong)pvVar3 - (longlong)_Dst)) {
      memcpy_s(_Dst,(longlong)pvVar3 - (longlong)_Dst,_Src,uVar8);
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = _Dst;
      }
      _Dst = (void *)((longlong)_Dst + uVar8);
      goto LAB_180010ff6;
    }
  }
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = 0;
  }
LAB_180010ff6:
  memset(_Dst,0,(longlong)pvVar3 - (longlong)_Dst);
  return;
}


/* ==================== FUN_18001102c @ 18001102c ==================== */

void FUN_18001102c(ushort *param_1,short *param_2,ulonglong param_3,ulonglong param_4)

{
  LPVOID lpMem;
  code *pcVar1;
  undefined1 uVar2;
  HANDLE hHeap;
  undefined8 unaff_retaddr;
  
  if (param_4 < 10) {
    FUN_180016b94(unaff_retaddr,param_2,param_3,param_4);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  lpMem = *(LPVOID *)(param_1 + 0x18);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (lpMem != (LPVOID)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(short **)(param_1 + 0xc) = param_2;
  *(ulonglong *)(param_1 + 0x10) = (longlong)param_2 + param_3;
  *(ulonglong *)(param_1 + 0x14) = (longlong)param_2 + param_4;
  *(undefined1 *)((longlong)param_1 + 0x39) = 0;
  if (9 < param_3) {
    if ((*param_2 != 0) || (uVar2 = 0, *param_1 < (ushort)param_2[1])) {
      uVar2 = 1;
    }
    *(undefined1 *)((longlong)param_1 + 0x39) = uVar2;
    if ((((*param_2 == 0) && (param_2[1] == *param_1)) && (param_2[2] == param_1[1])) &&
       ((((char)param_2[4] == (char)param_1[2] && (param_2[3] == param_1[3])) &&
        (*(char *)((longlong)param_2 + 9) == (char)param_1[4])))) {
      return;
    }
  }
  *param_2 = 0;
  param_2[1] = *param_1;
  param_2[2] = param_1[1];
  *(char *)(param_2 + 4) = (char)param_1[2];
  param_2[3] = param_1[3];
  *(char *)((longlong)param_2 + 9) = (char)param_1[4];
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0xc) + 10;
  return;
}


/* ==================== FUN_180011154 @ 180011154 ==================== */

void FUN_180011154(longlong param_1,undefined1 *param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  int *piVar7;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if ((*(longlong *)(param_1 + 0x18) == 0) && (iVar3 != 0)) {
    puVar6 = FUN_18000be10(8,400);
    *(undefined2 **)(param_1 + 0x18) = puVar6;
    if (puVar6 != (undefined2 *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 5;
      puVar2 = puVar6 + 200;
      for (; puVar6 != puVar2; puVar6 = puVar6 + 0x28) {
        *puVar6 = 0x50;
      }
    }
  }
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 != (int *)0x0) {
    if ((iVar3 != 0) && (piVar4 != piVar4 + (ulonglong)*(ushort *)(param_1 + 0x20) * 0x14)) {
      piVar7 = piVar4 + 2;
      do {
        if ((*(uint *)(param_1 + 0x10) < (uint)piVar7[-1]) && (*piVar7 == *(int *)(param_2 + 8))) {
          return;
        }
        piVar1 = piVar7 + 0x12;
        piVar7 = piVar7 + 0x14;
      } while (piVar1 != piVar4 + (ulonglong)*(ushort *)(param_1 + 0x20) * 0x14);
    }
    uVar5 = (ulonglong)(*(ushort *)(param_1 + 0x22) + 1) % (ulonglong)*(ushort *)(param_1 + 0x20);
    *(short *)(param_1 + 0x22) = (short)uVar5;
    piVar7 = *(int **)(param_1 + 8);
    LOCK();
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + 1;
    UNLOCK();
    FUN_180010dc0((longlong)(piVar4 + uVar5 * 0x14),param_2,iVar3 + 1);
  }
  return;
}


/* ==================== FUN_180011258 @ 180011258 ==================== */

uint FUN_180011258(short *param_1,undefined8 param_2,longlong param_3)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  longlong lVar4;
  short *psVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = 0x104;
  psVar3 = param_1;
  do {
    if (*psVar3 == 0) break;
    psVar3 = psVar3 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  uVar6 = -(ulonglong)(lVar7 != 0) & 0x104U - lVar7;
  uVar2 = ~-(uint)(lVar7 != 0) & 0x80070057;
  if (lVar7 != 0) {
    psVar3 = param_1 + uVar6;
    lVar7 = 0x104 - uVar6;
    if (lVar7 != 0) {
      lVar4 = 0x7ffffffe;
      lVar8 = param_3 - (longlong)psVar3;
      do {
        if ((lVar4 == 0) || (sVar1 = *(short *)(lVar8 + (longlong)psVar3), sVar1 == 0)) break;
        *psVar3 = sVar1;
        lVar4 = lVar4 + -1;
        psVar3 = psVar3 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    psVar5 = psVar3 + -1;
    if (lVar7 != 0) {
      psVar5 = psVar3;
    }
    *psVar5 = 0;
    uVar2 = ~-(uint)(lVar7 != 0) & 0x8007007a;
  }
  return uVar2;
}


/* ==================== FUN_180011300 @ 180011300 ==================== */

undefined8 FUN_180011300(wchar_t *param_1,longlong param_2,wchar_t *param_3,undefined8 param_4)

{
  ulonglong _Count;
  int iVar1;
  undefined8 uVar2;
  undefined8 local_res20;
  
  if (param_2 - 1U < 0x7fffffff) {
    _Count = param_2 - 1;
    uVar2 = 0;
    local_res20 = param_4;
    iVar1 = _vsnwprintf(param_1,_Count,param_3,(va_list)&local_res20);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      uVar2 = 0x8007007a;
    }
    else if ((longlong)iVar1 != _Count) {
      return 0;
    }
    param_1[_Count] = L'\0';
  }
  else {
    uVar2 = 0x80070057;
    if (param_2 != 0) {
      *param_1 = L'\0';
    }
  }
  return uVar2;
}


/* ==================== FUN_18001137c @ 18001137c ==================== */

void FUN_18001137c(uint *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  int local_18 [2];
  uint *local_10;
  
  if (DAT_1800269e8 == 0) {
    return;
  }
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  if ((param_3 != 0) && (param_3 == DAT_180026a04)) {
    local_18[1] = 0;
    local_18[0] = param_2;
    local_10 = param_1;
    uVar1 = FUN_180016dd4((longlong *)&DAT_180026a28,local_18,0x10);
    if ((char)uVar1 != '\0') goto LAB_1800113f8;
  }
  LOCK();
  *param_1 = *param_1 & (-(uint)(param_2 != 0) & 0x83a) - 0x83f;
  UNLOCK();
LAB_1800113f8:
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1800269f0);
  return;
}


/* ==================== FUN_180011424 @ 180011424 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180011424(char *param_1,ulonglong *param_2,longlong param_3,longlong param_4)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  int iVar2;
  INT_PTR IVar3;
  
  *param_2 = 0;
  if (*param_1 == '\0') {
    return;
  }
  SRWLock = (PSRWLOCK)(param_1 + 0x20);
  AcquireSRWLockExclusive(SRWLock);
  plVar1 = (longlong *)(param_1 + 0x90);
  if (*plVar1 == 0) {
    *plVar1 = 0;
    if (DAT_180027128 == (FARPROC)0x0) {
      if (DAT_180027178 == (HMODULE)0x0) {
        DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
      }
      DAT_180027128 =
           GetProcAddress(DAT_180027178,"RtlRegisterFeatureConfigurationChangeNotification");
      if (DAT_180027128 != (FARPROC)0x0) goto LAB_1800114d4;
      iVar2 = -0x3ffffec7;
    }
    else {
LAB_1800114d4:
      IVar3 = (*DAT_180027128)(FUN_180007e80,param_1,0,plVar1);
      iVar2 = (int)IVar3;
    }
    if (iVar2 != 0) goto LAB_1800114ff;
  }
  FUN_180011658((longlong)(param_1 + 0x48),param_2,param_3,param_4);
LAB_1800114ff:
  if (SRWLock != (PSRWLOCK)0x0) {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return;
}


/* ==================== FUN_180011534 @ 180011534 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180011534(char *param_1,ulonglong *param_2,longlong param_3)

{
  PSRWLOCK SRWLock;
  ulonglong *puVar1;
  PSRWLOCK SRWLock_00;
  char cVar2;
  bool bVar3;
  
  *param_2 = 0;
  if ((*param_1 != '\0') && (DAT_180027218 == '\0')) {
    if ((DAT_180027220 != (code *)0x0) && (cVar2 = (*DAT_180027220)(), cVar2 != '\0')) {
      return;
    }
    bVar3 = FUN_180009fbc((longlong)param_1);
    if (bVar3) {
      SRWLock = (PSRWLOCK)(param_1 + 0x20);
      AcquireSRWLockExclusive(SRWLock);
      puVar1 = (ulonglong *)(param_1 + 0xe0);
      if ((*puVar1 == 0) &&
         (SRWLock_00 = *(PSRWLOCK *)(param_1 + 0x18), SRWLock_00 != (PSRWLOCK)0x0)) {
        *puVar1 = 0;
        AcquireSRWLockExclusive(SRWLock_00);
        FUN_180011658((longlong)(SRWLock_00 + 0x19),puVar1,0x180007e50,(longlong)param_1);
        ReleaseSRWLockExclusive(SRWLock_00);
      }
      FUN_180011658((longlong)(param_1 + 0x98),param_2,param_3,0);
      if (*param_2 != 0) {
        *param_2 = *param_2 | 0x80000000;
      }
      if (SRWLock != (PSRWLOCK)0x0) {
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
  }
  return;
}


/* ==================== FUN_180011658 @ 180011658 ==================== */

void FUN_180011658(longlong param_1,ulonglong *param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong local_18;
  longlong local_10;
  
  *param_2 = 0;
  plVar1 = (longlong *)(param_1 + 0x28);
  plVar3 = (longlong *)*plVar1;
  uVar7 = (ulonglong)(*(longlong *)(param_1 + 0x30) - (longlong)plVar3) >> 4;
  if (uVar7 != 0) {
    uVar4 = 0;
    plVar6 = plVar3;
    do {
      uVar2 = uVar4 + 1;
      if (*plVar6 == 0) {
        plVar3[uVar4 * 2] = param_3;
        plVar3[uVar4 * 2 + 1] = param_4;
        *param_2 = uVar2;
        return;
      }
      plVar6 = plVar6 + 2;
      uVar4 = uVar2;
    } while (uVar2 < uVar7);
  }
  local_18 = param_3;
  local_10 = param_4;
  uVar5 = FUN_180016dd4(plVar1,&local_18,0x10);
  if ((char)uVar5 != '\0') {
    *param_2 = (ulonglong)(*(longlong *)(param_1 + 0x30) - *plVar1) >> 4;
  }
  return;
}


/* ==================== FUN_1800116f0 @ 1800116f0 ==================== */

void FUN_1800116f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  HANDLE pvVar11;
  
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  uVar10 = *(undefined8 *)(param_1 + 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  uVar7 = *(undefined4 *)(param_2 + 0x20);
  uVar8 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  *(undefined4 *)(param_1 + 0x20) = uVar7;
  *(undefined4 *)(param_1 + 0x24) = uVar8;
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = 0;
  pvVar5 = *(LPVOID *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  if (pvVar5 != (LPVOID)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,pvVar5);
  }
  *(undefined8 *)(param_2 + 0x18) = uVar9;
  *(undefined8 *)(param_2 + 0x20) = uVar10;
  *(undefined8 *)(param_2 + 0x28) = uVar1;
  pvVar5 = *(LPVOID *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = uVar3;
  if (pvVar5 != (LPVOID)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,pvVar5);
  }
  uVar2 = *(undefined1 *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)(param_2 + 0x38) = uVar2;
  uVar2 = *(undefined1 *)(param_1 + 0x39);
  *(undefined1 *)(param_1 + 0x39) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)(param_2 + 0x39) = uVar2;
  return;
}


/* ==================== FUN_1800117e4 @ 1800117e4 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1800117e4(longlong param_1,undefined8 param_2,ulonglong *param_3)

{
  WCHAR WVar1;
  DWORD DVar2;
  BOOL BVar3;
  uint uVar4;
  WCHAR *pWVar5;
  HANDLE hObject;
  ulonglong uVar6;
  HANDLE hObject_00;
  ulonglong uVar7;
  WCHAR *pWVar8;
  int *piVar9;
  LPCWSTR pWVar10;
  longlong lVar11;
  undefined8 unaff_retaddr;
  undefined1 auStack_268 [32];
  int local_248;
  int local_244 [3];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_1800261c0 ^ (ulonglong)auStack_268;
  *param_3 = 0;
  pWVar8 = local_238;
  lVar11 = 0x104;
  do {
    if ((lVar11 == -0x7ffffefa) ||
       (WVar1 = *(WCHAR *)((param_1 - (longlong)local_238) + (longlong)pWVar8), WVar1 == L'\0'))
    break;
    *pWVar8 = WVar1;
    pWVar8 = pWVar8 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  pWVar5 = pWVar8 + -1;
  if (lVar11 != 0) {
    pWVar5 = pWVar8;
  }
  *pWVar5 = L'\0';
  FUN_180011258(local_238,pWVar8,0x1800217d8);
  pWVar10 = local_238;
  hObject = OpenSemaphoreW(0x1f0003,0,pWVar10);
  if (hObject == (HANDLE)0x0) {
    DVar2 = GetLastError();
    if (DVar2 != 2) {
      uVar6 = FUN_180010c74(unaff_retaddr,0xcd);
      return uVar6;
    }
  }
  else {
    piVar9 = local_244;
    local_244[0] = 0;
    local_248 = 0;
    uVar6 = FUN_18000b288(hObject,piVar9);
    uVar7 = uVar6 & 0xffffffff;
    if ((int)uVar6 < 0) {
      uVar6 = uVar6 & 0xffffffff;
      FUN_180010c94(unaff_retaddr,0xd3);
      BVar3 = CloseHandle(hObject);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,uVar6);
      }
      goto LAB_180011a04;
    }
    FUN_180011258(local_238,piVar9,0x1800217e0);
    pWVar10 = local_238;
    hObject_00 = OpenSemaphoreW(0x1f0003,0,pWVar10);
    if (hObject_00 == (HANDLE)0x0) {
      uVar4 = FUN_180010c74(unaff_retaddr,0xd9);
      uVar7 = (ulonglong)uVar4;
      BVar3 = CloseHandle(hObject);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,lVar11);
      }
      goto LAB_180011a04;
    }
    uVar6 = FUN_18000b288(hObject_00,&local_248);
    if ((int)uVar6 < 0) {
      uVar7 = uVar6 & 0xffffffff;
      FUN_180010c94(unaff_retaddr,0xdb);
      BVar3 = CloseHandle(hObject_00);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,uVar7);
      }
      BVar3 = CloseHandle(hObject);
      if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,uVar7);
      }
      return uVar6 & 0xffffffff;
    }
    BVar3 = CloseHandle(hObject_00);
    if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,lVar11);
    }
    *param_3 = (longlong)local_248 << 0x1f | (longlong)local_244[0];
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,pWVar10,lVar11);
    }
  }
  uVar7 = 0;
LAB_180011a04:
  return uVar7;
}


/* ==================== FUN_180011aa4 @ 180011aa4 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180011aa4(undefined8 param_1)

{
  if (DAT_180027120 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027120 =
         GetProcAddress(DAT_180027178,"RtlUnregisterFeatureConfigurationChangeNotification");
    if (DAT_180027120 == (FARPROC)0x0) {
      return;
    }
  }
  (*DAT_180027120)(param_1);
  return;
}


/* ==================== FUN_180011b18 @ 180011b18 ==================== */

void FUN_180011b18(LPCRITICAL_SECTION param_1,PSRWLOCK param_2,longlong param_3)

{
  undefined8 *puVar1;
  
  if (param_3 != 0) {
    EnterCriticalSection(param_1);
    AcquireSRWLockExclusive(param_2);
    if (param_3 - 1U <
        (ulonglong)(*(longlong *)&param_1[1].LockCount - (longlong)param_1[1].DebugInfo) >> 4) {
      puVar1 = (undefined8 *)((longlong)param_1[1].DebugInfo + (param_3 - 1U) * 0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
    }
    if (param_2 != (PSRWLOCK)0x0) {
      ReleaseSRWLockExclusive(param_2);
    }
    if (param_1 != (LPCRITICAL_SECTION)0x0) {
      LeaveCriticalSection(param_1);
    }
  }
  return;
}


/* ==================== FUN_180011bb8 @ 180011bb8 ==================== */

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


/* ==================== FUN_180011c80 @ 180011c80 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_180011c80(SECRUN *param_1,int param_2,MESSAGE *param_3,uint param_4,undefined8 param_5,
             undefined8 param_6,undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint3 uVar22;
  byte bVar23;
  byte bVar24;
  uchar uVar25;
  int iVar26;
  ulonglong uVar27;
  SECRUN *this;
  char cVar28;
  ushort uVar29;
  longlong lVar30;
  longlong *plVar31;
  longlong *plVar32;
  undefined8 uVar33;
  uint uVar34;
  ulonglong uVar35;
  undefined1 uVar36;
  MESSAGE *pMVar37;
  ulonglong uVar38;
  char *pcVar39;
  undefined8 uVar40;
  byte *pbVar41;
  undefined4 uVar42;
  ulonglong uVar43;
  uint uVar44;
  bool bVar45;
  undefined1 auStackY_268 [32];
  byte local_1e8 [4];
  uint local_1e4;
  byte local_1e0;
  undefined8 local_1d8;
  bool local_1d0 [8];
  longlong local_1c8;
  longlong local_1c0;
  undefined4 *local_1b8;
  undefined8 local_1b0;
  ulonglong local_1a8;
  uint local_1a0 [2];
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  uint local_180 [4];
  undefined **local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined4 local_158;
  longlong local_150;
  longlong local_148;
  ulonglong local_140;
  ulonglong local_138;
  HMEM local_130 [40];
  OBJECT local_108 [112];
  uint local_98;
  undefined1 local_94;
  _GUID local_88;
  _EVENT_DATA_DESCRIPTOR local_78 [2];
  bool *local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_268;
  local_1b8 = param_7;
  local_188 = CONCAT44(local_188._4_4_,param_4) & 0xffffffff00000001;
  local_1e4 = param_4 & 0x20;
  local_1d8 = CONCAT44(local_1d8._4_4_,param_4) & 0xffffffff00000010;
  uVar22 = (uint3)(param_4 >> 8);
  local_198 = CONCAT44(local_198._4_4_,CONCAT31(uVar22 >> 1,(char)(param_4 >> 1))) &
              0xffffffffffffff01;
  local_190 = CONCAT44(local_190._4_4_,CONCAT31(uVar22 >> 2,(char)(param_4 >> 2))) &
              0xffffffffffffff01;
  local_1a0[0] = param_4 & 0x100000;
  uVar27 = (ulonglong)local_1a0[0];
  local_1b0 = (_GUID *)(CONCAT44(local_1b0._4_4_,CONCAT31(uVar22 >> 0x13,(char)(param_4 >> 0x13))) &
                       0xffffffffffffff01);
  FUN_18001aa78(local_108);
  HMEM::HMEM(local_130);
  OBJECT::OBJECT((OBJECT *)&local_170);
  uVar36 = 0;
  local_170 = &PTR_FUN_18001f138;
  iVar26 = 0;
  if (local_1a0[0] == 0) {
    iVar26 = param_2;
  }
  local_168 = DAT_180027008;
  uVar42 = 3;
  *param_7 = 3;
  local_150 = 0;
  local_160 = 0;
  local_158 = 0;
  local_1e8[0] = 0;
  local_1a8 = CONCAT44(local_1a8._4_4_,iVar26);
  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
    local_50 = 2;
    local_1d0[0] = true;
    local_1d0[1] = false;
    local_58 = local_1d0;
    uVar27 = 0;
    FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,local_78);
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = _DAT_7ffe0320 << 8;
  auVar6 = ZEXT416(_DAT_7ffe0004);
  bVar23 = SECRUN::Read(param_1);
  uVar35 = (ulonglong)bVar23;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = _DAT_7ffe0320 << 8;
  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
    local_180[0] = (uint)bVar23;
    local_180[1] = 0x30b0002;
    local_180[2] = 0x40b;
    local_148 = SUB168(auVar5 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                SUB168(auVar4 * (auVar6 << 0x20),8);
    FUN_1800012ac(5,&DAT_18002217b,0x400000000000,uVar27,local_180 + 2,local_180 + 1,local_180,
                  &local_148);
  }
  DAT_180027054 = (undefined1)local_188;
  DAT_180027058 = param_3;
  if (bVar23 == 0) {
LAB_180011ec5:
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,31000,0,3);
LAB_180011ee6:
    MESSAGE::Display(param_3,"");
LAB_180011ef5:
    uVar36 = (undefined1)uVar35;
    *local_1b8 = 3;
  }
  else {
    LOCK();
    bVar45 = DAT_180027050 == 0;
    if (bVar45) {
      DAT_180027050 = 1;
    }
    UNLOCK();
    if (bVar45) {
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0xbbb,0,3);
      uVar27 = (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x70) + 100) & 0xffff);
      MESSAGE::Display(param_3,"%04X%04X",
                       (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x70) + 100) >> 0x10),uVar27);
      if ((local_1e4 == 0) && ((int)local_1d8 == 0)) {
        local_1d0[0] = iVar26 == 0;
        uVar33 = CONCAT71((int7)(uVar27 >> 8),(undefined1)local_188);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = _DAT_7ffe0320 << 8;
        auVar4 = ZEXT416(_DAT_7ffe0004);
        pMVar37 = param_3;
        uVar27 = FUN_180013970((longlong)param_1,iVar26,param_3,uVar33,local_1e8);
        uVar35 = uVar27 & 0xff;
        lVar30 = (ulonglong)_DAT_7ffe0004 << 0x20;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = _DAT_7ffe0320 << 8;
        if (((5 < DAT_180026000) &&
            (pMVar37 = (MESSAGE *)0x400000000000, (_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_1d8 = CONCAT44(local_1d8._4_4_,(int)uVar35);
          local_1e4 = 0x30c0003;
          local_1c8 = CONCAT44(local_1c8._4_4_,0x40c);
          local_1c0 = SUB168(auVar7 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                      SUB168(auVar6 * (auVar4 << 0x20),8);
          FUN_1800012ac(lVar30,&DAT_18002217b,0x400000000000,uVar33,&local_1c8,&local_1e4,&local_1d8
                        ,&local_1c0);
        }
        if ((char)uVar27 == '\0') goto LAB_180011ec5;
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_1c0 = 0;
          local_1d8 = CONCAT44(local_1d8._4_4_,0x30c0004);
          local_1c8 = CONCAT44(local_1c8._4_4_,(uint)(local_1e8[0] == 0));
          local_1e4 = 0x40c;
          FUN_1800012ac(lVar30,&DAT_18002217b,pMVar37,uVar33,&local_1e4,&local_1d8,&local_1c8,
                        &local_1c0);
        }
        bVar23 = local_1e8[0];
        if (local_1e8[0] != 0) {
          FUN_180016d78(param_3,local_1d0);
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7919);
          MESSAGE::Display(param_3,"");
          bVar23 = local_1e8[0];
        }
        local_1e8[0] = 0;
        if ((*(byte *)(*(longlong *)(param_1 + 0x70) + 0x6a) & 4) != 0) {
          uVar40 = 3;
          local_1e8[0] = 1;
          uVar33 = 0;
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7929);
          MESSAGE::Display(param_3,"");
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_1c0 = 0;
            local_1c8 = CONCAT44(local_1c8._4_4_,1);
            local_1d8 = CONCAT44(local_1d8._4_4_,0x30f0005);
            local_1e4 = 0x40f;
            FUN_1800012ac(5,&DAT_18002217b,uVar33,uVar40,&local_1e4,&local_1d8,&local_1c8,&local_1c0
                         );
          }
          if ((FIX_LEVEL)local_1a8 != 0) {
            uVar40 = 3;
            uVar33 = 0;
            (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x792a);
            pMVar37 = param_3;
            MESSAGE::Display(param_3,"");
            local_198 = CONCAT71(local_198._1_7_,1);
            local_190 = CONCAT71(local_190._1_7_,1);
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_1c8 = CONCAT44(local_1c8._4_4_,1);
              local_1e4 = 1;
              local_1c0 = 0;
              local_1d8 = CONCAT44(local_1d8._4_4_,0x3010006);
              FUN_1800012ac(pMVar37,&DAT_18002217b,uVar33,uVar40,&local_1e4,&local_1d8,&local_1c8,
                            &local_1c0);
            }
          }
        }
        local_1e0 = bVar23 | local_1e8[0];
        local_1e8[0] = 0;
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_58 = (bool *)&local_1e4;
          local_1e4 = CONCAT22(local_1e4._2_2_,2);
          local_50 = 2;
          FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,local_78);
        }
        this = (SECRUN *)
               RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x50);
        if (this == (SECRUN *)0x0) {
          this = (SECRUN *)0x0;
        }
        else {
          SECRUN::SECRUN(this);
          uVar33 = DAT_180027038;
          *(undefined4 *)(this + 0x44) = 0xffffffff;
          *(undefined ***)this = &PTR_FUN_18001f210;
          *(undefined8 *)(this + 8) = uVar33;
          *(undefined8 *)(this + 0x30) = 0;
          *(undefined8 *)(this + 0x38) = 0;
          *(undefined4 *)(this + 0x40) = 0;
          this[0x48] = (SECRUN)0x0;
        }
        *(SECRUN **)(param_1 + 0x80) = this;
        if (this == (SECRUN *)0x0) {
          *local_1b8 = 3;
          goto LAB_18001391a;
        }
        uVar43 = (ulonglong)*(uint *)(param_1 + 0x88);
        plVar32 = *(longlong **)(param_1 + 0x30);
        uVar27 = FUN_18001baec(this,param_1 + 0x90,plVar32,*(uint *)(param_1 + 0x88),
                               *(uint *)(param_1 + 0x8c),
                               *(int *)(*(longlong *)(param_1 + 0x70) + 0x54));
        uVar35 = uVar27 & 0xff;
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_1c0 = 0;
          local_1c8 = CONCAT44(local_1c8._4_4_,(int)uVar35);
          local_1d8 = CONCAT44(local_1d8._4_4_,0x30a000e);
          local_1e4 = 0x40a;
          FUN_1800012ac(this,&DAT_18002217b,plVar32,uVar43,&local_1e4,&local_1d8,&local_1c8,
                        &local_1c0);
        }
        if ((char)uVar27 != '\0') {
          plVar31 = *(longlong **)(param_1 + 0x80);
          bVar23 = (**(code **)(*plVar31 + 0x18))();
          uVar35 = (ulonglong)bVar23;
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_1c0 = 0;
            local_1c8 = CONCAT44(local_1c8._4_4_,(uint)bVar23);
            local_1d8 = CONCAT44(local_1d8._4_4_,0x30a000f);
            local_1e4 = 0x40a;
            FUN_1800012ac(plVar31,&DAT_18002217b,plVar32,uVar43,&local_1e4,&local_1d8,&local_1c8,
                          &local_1c0);
          }
          if (bVar23 != 0) {
            uVar38 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
            local_94 = 0;
            bVar45 = FUN_18001ac04((longlong)local_108,local_130,
                                   *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c));
            uVar27 = (ulonglong)local_98;
            if (bVar45) {
              uVar27 = 0;
            }
            uVar35 = (ulonglong)bVar45;
            local_98 = (uint)uVar27;
            if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
               ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
              local_1c8 = CONCAT44(local_1c8._4_4_,(uint)bVar45);
              local_1c0 = 0;
              local_1d8 = CONCAT44(local_1d8._4_4_,0x3f70010);
              local_1e4 = 0x3f7;
              FUN_1800012ac(uVar27,&DAT_18002217b,uVar38,uVar43,&local_1e4,&local_1d8,&local_1c8,
                            &local_1c0);
            }
            if (bVar45) {
              FUN_180009dd4((longlong)&local_170);
              lVar30 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                       0x800);
              if (lVar30 != 0) {
                local_160 = CONCAT44(local_160._4_4_,0x100);
                local_158 = 0x100;
              }
              uVar35 = (ulonglong)(lVar30 != 0);
              local_150 = lVar30;
              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                 ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                local_1c8 = CONCAT44(local_1c8._4_4_,(uint)(lVar30 != 0));
                local_1c0 = 0;
                local_1d8 = CONCAT44(local_1d8._4_4_,0x3f80011);
                local_1e4 = 0x3f8;
                FUN_1800012ac(DAT_180026018,&DAT_18002217b,0x400000000000,uVar43,&local_1e4,
                              &local_1d8,&local_1c8,&local_1c0);
              }
              if (lVar30 != 0) {
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_58 = (bool *)&local_1e4;
                  local_1e4 = CONCAT22(local_1e4._2_2_,3);
                  local_50 = 2;
                  FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,local_78);
                }
                uVar33 = 0;
                (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x437,0,3);
                MESSAGE::Display(param_3,"");
                uVar33 = CONCAT71((int7)((ulonglong)uVar33 >> 8),(undefined1)local_188);
                auVar8._8_8_ = 0;
                auVar8._0_8_ = _DAT_7ffe0320 << 8;
                auVar4 = ZEXT416(_DAT_7ffe0004);
                pMVar37 = param_3;
                bVar23 = FUN_180015380((EXFAT_SA *)param_1,(FIX_LEVEL)local_1a8,param_3,uVar33,
                                       (EXFATBITMAP *)local_108,&local_170,(char *)local_1e8);
                auVar9._8_8_ = 0;
                auVar9._0_8_ = _DAT_7ffe0320 << 8;
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_1c8 = CONCAT44(local_1c8._4_4_,(uint)bVar23);
                  local_1d8 = CONCAT44(local_1d8._4_4_,0x3ee0012);
                  local_1e4 = 0x3ee;
                  local_1c0 = SUB168(auVar9 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                              SUB168(auVar8 * (auVar4 << 0x20),8);
                  FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,pMVar37,uVar33,
                                &local_1e4,&local_1d8,&local_1c8,&local_1c0);
                }
                if (bVar23 == 0) {
                  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791a,0,3);
                  MESSAGE::Display(param_3,"");
                  uVar35 = 0;
                  if ((FIX_LEVEL)local_1a8 != 0) goto LAB_180011ef5;
                  uVar33 = 0x467;
                }
                else {
                  if (local_1e8[0] != 0) {
                    FUN_180016d78(param_3,local_1d0);
                    uVar33 = 0;
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791b);
                    MESSAGE::Display(param_3,"");
                  }
                  local_1e0 = local_1e0 | local_1e8[0];
                  local_1e8[0] = 0;
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_50 = 2;
                    local_1e4 = CONCAT22(local_1e4._2_2_,4);
                    local_58 = (bool *)&local_1e4;
                    uVar33 = 0;
                    FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,local_78);
                  }
                  pbVar41 = (byte *)CONCAT71((int7)((ulonglong)uVar33 >> 8),(undefined1)local_188);
                  auVar10._8_8_ = 0;
                  auVar10._0_8_ = _DAT_7ffe0320 << 8;
                  auVar4 = ZEXT416(_DAT_7ffe0004);
                  pMVar37 = param_3;
                  uVar27 = FUN_1800144fc((EXFAT_SA *)param_1,(FIX_LEVEL)local_1a8,param_3,
                                         (undefined1)local_188,(EXFATBITMAP *)local_108,
                                         (EXFAT_SA *)&local_170,local_1e8);
                  uVar35 = uVar27 & 0xff;
                  auVar11._8_8_ = 0;
                  auVar11._0_8_ = _DAT_7ffe0320 << 8;
                  if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                    local_1c8 = CONCAT44(local_1c8._4_4_,(int)uVar35);
                    local_1d8 = CONCAT44(local_1d8._4_4_,0x3160013);
                    local_1e4 = 0x416;
                    local_1c0 = SUB168(auVar11 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                SUB168(auVar10 * (auVar4 << 0x20),8);
                    FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,pMVar37,pbVar41,
                                  &local_1e4,&local_1d8,&local_1c8,&local_1c0);
                  }
                  if ((char)uVar27 != '\0') {
                    if (local_1e8[0] != 0) {
                      FUN_180016d78(param_3,local_1d0);
                      pbVar41 = (byte *)0x3;
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791d);
                      MESSAGE::Display(param_3,"");
                    }
                    local_1e0 = local_1e0 | local_1e8[0];
                    bVar23 = 0;
                    local_1e8[0] = 0;
                    uVar25 = (uchar)local_190;
                    if ((param_1[0x260] != (SECRUN)0x0) || (uVar25 != '\0')) {
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7930);
                      MESSAGE::Display(param_3,"");
                      if ((5 < DAT_180026000) &&
                         (((_DAT_180026010 & 0x400000000000) != 0 &&
                          ((DAT_180026018 & 0x400000000000) == DAT_180026018)))) {
                        local_58 = (bool *)&local_1e4;
                        local_1e4 = CONCAT22(local_1e4._2_2_,5);
                        local_50 = 2;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      pbVar41 = local_1e8;
                      auVar12._8_8_ = 0;
                      auVar12._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      uVar27 = FUN_18000cf84((EXFAT_SA *)param_1,uVar25,(FIX_LEVEL)local_1a8,pbVar41
                                             ,(longlong)&local_170,param_3);
                      uVar35 = uVar27 & 0xff;
                      auVar13._8_8_ = 0;
                      auVar13._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1c8 = CONCAT44(local_1c8._4_4_,(int)uVar35);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x3ee0014);
                        local_1e4 = 0x3ee;
                        local_1c0 = SUB168(auVar13 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar12 * (auVar4 << 0x20),8);
                        FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,0x400000000000
                                      ,pbVar41,&local_1e4,&local_1d8,&local_1c8,&local_1c0);
                      }
                      if ((char)uVar27 == '\0') goto LAB_180011ef5;
                      bVar23 = local_1e8[0];
                    }
                    local_1e0 = local_1e0 | bVar23;
                    local_1e8[0] = 0;
                    if ((FIX_LEVEL)local_1a8 == 1) {
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_50 = 2;
                        local_1e4 = CONCAT22(local_1e4._2_2_,6);
                        local_58 = (bool *)&local_1e4;
                        pbVar41 = (byte *)0x0;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      pbVar41 = (byte *)CONCAT71((int7)((ulonglong)pbVar41 >> 8),
                                                 (undefined1)local_188);
                      auVar14._8_8_ = 0;
                      auVar14._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      uVar27 = FUN_18000f51c((EXFAT_SA *)param_1,1,(CLUSTER_CHAIN *)param_3,
                                             (ulonglong)pbVar41,(char)local_1b0,(longlong)&local_170
                                            );
                      uVar35 = uVar27 & 0xff;
                      auVar15._8_8_ = 0;
                      auVar15._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(int)uVar35);
                        local_1c8 = CONCAT44(local_1c8._4_4_,0x3f80015);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x3f8);
                        local_1c0 = SUB168(auVar15 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar14 * (auVar4 << 0x20),8);
                        FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,0x400000000000
                                      ,pbVar41,&local_1d8,&local_1c8,&local_1b0,&local_1c0);
                      }
                      if ((char)uVar27 == '\0') {
                        uVar33 = 0x791e;
                        goto LAB_180012817;
                      }
                    }
                    if (param_1[0x245] != (SECRUN)0x0) {
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_50 = 2;
                        local_1e4 = CONCAT22(local_1e4._2_2_,7);
                        local_58 = (bool *)&local_1e4;
                        pbVar41 = (byte *)0x0;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      auVar16._8_8_ = 0;
                      auVar16._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      uVar27 = FUN_18001c3cc((longlong)(param_1 + 0x168),*(FAT **)(param_1 + 0x80),
                                             (EXFATBITMAP *)(param_1 + 0xb8));
                      uVar35 = uVar27 & 0xff;
                      auVar17._8_8_ = 0;
                      auVar17._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(int)uVar35);
                        local_1c8 = CONCAT44(local_1c8._4_4_,0x3170016);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x417);
                        local_1c0 = SUB168(auVar17 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar16 * (auVar4 << 0x20),8);
                        FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,0x400000000000
                                      ,pbVar41,&local_1d8,&local_1c8,&local_1b0,&local_1c0);
                      }
                      if ((char)uVar27 == '\0') {
                        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791b,0,3);
                        MESSAGE::Display(param_3,"");
                        uVar33 = 0x7531;
                        goto LAB_180012817;
                      }
                    }
                    uVar44 = (FIX_LEVEL)local_1a8;
                    if ((*(char *)(*(longlong *)(param_1 + 0x80) + 0x48) != '\0') &&
                       ((FIX_LEVEL)local_1a8 == 1)) {
                      if ((5 < DAT_180026000) &&
                         (((_DAT_180026010 & 0x400000000000) != 0 &&
                          ((DAT_180026018 & 0x400000000000) == DAT_180026018)))) {
                        local_50 = 2;
                        local_1e4 = CONCAT22(local_1e4._2_2_,8);
                        local_58 = (bool *)&local_1e4;
                        pbVar41 = (byte *)0x0;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      auVar18._8_8_ = 0;
                      auVar18._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      bVar23 = (**(code **)(**(longlong **)(param_1 + 0x80) + 0x28))();
                      uVar35 = (ulonglong)bVar23;
                      auVar19._8_8_ = 0;
                      auVar19._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(uint)bVar23);
                        local_1c8 = CONCAT44(local_1c8._4_4_,0x31f0017);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x41f);
                        local_1c0 = SUB168(auVar19 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar18 * (auVar4 << 0x20),8);
                        FUN_1800012ac((ulonglong)_DAT_7ffe0004 << 0x20,&DAT_18002217b,0x400000000000
                                      ,pbVar41,&local_1d8,&local_1c8,&local_1b0,&local_1c0);
                      }
                      if (bVar23 == 0) goto LAB_180011ef5;
                      uVar44 = (FIX_LEVEL)local_1a8;
                    }
                    pbVar41 = (byte *)0x3;
                    pMVar37 = (MESSAGE *)0x0;
                    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x3ff);
                    MESSAGE::Display(param_3,"");
                    local_1e8[0] = 0;
                    cVar28 = '\0';
                    if ((char)local_198 != '\0') {
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_50 = 2;
                        local_1e4 = CONCAT22(local_1e4._2_2_,9);
                        local_58 = (bool *)&local_1e4;
                        FUN_180001184(0x180026000,&DAT_1800221e2,(LPCGUID)0x0,(LPCGUID)0x0,3,
                                      local_78);
                      }
                      pbVar41 = local_1e8;
                      auVar20._8_8_ = 0;
                      auVar20._0_8_ = _DAT_7ffe0320 << 8;
                      auVar4 = ZEXT416(_DAT_7ffe0004);
                      pMVar37 = param_3;
                      uVar27 = FUN_18000eef4((longlong)param_1,uVar44,param_3,(char *)pbVar41);
                      uVar35 = uVar27 & 0xff;
                      auVar21._8_8_ = 0;
                      auVar21._0_8_ = _DAT_7ffe0320 << 8;
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                        local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(int)uVar35);
                        local_1c8 = CONCAT44(local_1c8._4_4_,0x3fc0018);
                        local_1d8 = CONCAT44(local_1d8._4_4_,0x3fc);
                        local_1c0 = SUB168(auVar21 * (ZEXT416(_DAT_7ffe0004) << 0x20),8) -
                                    SUB168(auVar20 * (auVar4 << 0x20),8);
                        FUN_1800012ac(0x400000000000,&DAT_18002217b,pMVar37,pbVar41,&local_1d8,
                                      &local_1c8,&local_1b0,&local_1c0);
                      }
                      if ((char)uVar27 == '\0') {
                        uVar33 = 0x7921;
                        goto LAB_180012817;
                      }
                      if (local_1e8[0] != 0) {
                        FUN_180016d78(param_3,local_1d0);
                        pbVar41 = (byte *)0x3;
                        pMVar37 = (MESSAGE *)0x0;
                        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7922);
                        MESSAGE::Display(param_3,"");
                      }
                      cVar28 = (char)local_198;
                    }
                    iVar26 = (FIX_LEVEL)local_1a8;
                    bVar23 = local_1e0 | local_1e8[0];
                    if (((FIX_LEVEL)local_1a8 == 1) || ((local_1a0[0] != 0 && (bVar23 == 0)))) {
                      if ((cVar28 == '\0') || ((char)local_190 == '\0')) {
                        uVar29 = 0xfffd;
                      }
                      else {
                        *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x6a) =
                             *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x6a) & 0xfffd;
                        uVar29 = 0xfffb;
                      }
                      *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x6a) =
                           *(ushort *)(*(longlong *)(param_1 + 0x70) + 0x6a) & uVar29;
                      *(char *)(*(longlong *)(param_1 + 0x70) + 0x70) =
                           (char)(((ulonglong)
                                   (uint)(*(int *)(param_1 + 600) + *(int *)(param_1 + 0x254) +
                                         *(int *)(param_1 + 0x24c)) * 100) /
                                 (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c));
                      pMVar37 = (MESSAGE *)0x1;
                      pbVar41 = *(byte **)(param_1 + 0x70);
                      bVar24 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),0);
                      local_1d0[0] = (bool)bVar24;
                      if ((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) {
                        if ((DAT_180026018 & 0x400000000000) == DAT_180026018) {
                          local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(uint)bVar24);
                          local_1c0 = 0;
                          local_1c8 = CONCAT44(local_1c8._4_4_,0x3ea0019);
                          local_1d8 = CONCAT44(local_1d8._4_4_,0x3ea);
                          FUN_1800012ac(DAT_180026018 & 0x400000000000,&DAT_18002217b,pMVar37,
                                        pbVar41,&local_1d8,&local_1c8,&local_1b0,&local_1c0);
                          bVar24 = local_1d0[0];
                        }
                      }
                      if (bVar24 == 0) {
                        pbVar41 = (byte *)0x3;
                        pMVar37 = (MESSAGE *)0x0;
                        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7923);
                        MESSAGE::Display(param_3,"");
                      }
                    }
                    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                      local_1b0 = (_GUID *)CONCAT44(local_1b0._4_4_,(uint)bVar23);
                      local_1c0 = 0;
                      local_1c8 = CONCAT44(local_1c8._4_4_,0x309001a);
                      local_1d8 = CONCAT44(local_1d8._4_4_,0x409);
                      FUN_1800012ac(0x400000000000,&DAT_18002217b,pMVar37,pbVar41,&local_1d8,
                                    &local_1c8,&local_1b0,&local_1c0);
                    }
                    pcVar3 = *(code **)(*(longlong *)param_3 + 0x20);
                    if (bVar23 == 0) {
                      (*pcVar3)(param_3,0x465,0,3);
                      uVar42 = 0;
                    }
                    else if (iVar26 == 0) {
                      (*pcVar3)(param_3,0x467,0,3);
                    }
                    else {
                      (*pcVar3)(param_3,0x466,0,3);
                      uVar42 = 1;
                    }
                    *local_1b8 = uVar42;
                    MESSAGE::Display(param_3,"");
                    bVar23 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
                    iVar26 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
                    uVar34 = (1 << (bVar23 & 0x1f)) * iVar26;
                    uVar35 = (ulonglong)uVar34;
                    uVar44 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
                    uVar38 = (ulonglong)uVar44;
                    uVar43 = uVar38 * uVar35;
                    local_88.Data1 = 0;
                    local_88.Data2 = 0;
                    local_88.Data3 = 0;
                    local_88.Data4[0] = '\0';
                    local_88.Data4[1] = '\0';
                    local_88.Data4[2] = '\0';
                    local_88.Data4[3] = '\0';
                    local_88.Data4[4] = '\0';
                    local_88.Data4[5] = '\0';
                    local_88.Data4[6] = '\0';
                    local_88.Data4[7] = '\0';
                    uVar27 = FUN_180016be4(0x180027290);
                    if ((char)uVar27 == '\0') {
                      MESSAGE::DisplayMsg(param_3,0x65b2,"%10u",
                                          (longlong)
                                          (((uint)((longlong)uVar43 >> 0x3f) & 0x3ff) + uVar43) >>
                                          10);
                      MESSAGE::DisplayMsg(param_3,0x65b3,"%10u%u",
                                          *(uint *)(param_1 + 0x24c) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b4,"%10u%u",
                                          *(uint *)(param_1 + 0x254) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b5,"%10u",
                                          *(uint *)(param_1 + 0x25c) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b6,"%10u",
                                          *(uint *)(param_1 + 600) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b7,"%10u",
                                          (uint)(((*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c) -
                                                  *(int *)(param_1 + 0x254)) -
                                                 *(int *)(param_1 + 600)) -
                                                *(int *)(param_1 + 0x24c)) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x413,"%10u",uVar35);
                      MESSAGE::DisplayMsg(param_3,0x412,"%10u",uVar38);
                      pcVar39 = "%10u";
                    }
                    else {
                      MESSAGE::DisplayMsg(param_3,0x65b2,"%12llu",uVar43 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b3,"%12llu%u",
                                          *(uint *)(param_1 + 0x24c) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b4,"%12llu%u",
                                          *(uint *)(param_1 + 0x254) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b5,"%12llu",
                                          *(uint *)(param_1 + 0x25c) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b6,"%12llu",
                                          *(uint *)(param_1 + 600) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x65b7,"%12llu",
                                          ((((ulonglong)
                                             *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c) -
                                            (ulonglong)*(uint *)(param_1 + 0x254)) -
                                           (ulonglong)*(uint *)(param_1 + 600)) -
                                          (ulonglong)*(uint *)(param_1 + 0x24c)) * uVar35 >> 10);
                      MESSAGE::DisplayMsg(param_3,0x413,"%12llu",(ulonglong)uVar34);
                      MESSAGE::DisplayMsg(param_3,0x412,"%12llu",(ulonglong)uVar44);
                      pcVar39 = "%12llu";
                    }
                    uVar44 = *(uint *)(param_1 + 0x254);
                    uVar34 = *(uint *)(param_1 + 0x25c);
                    uVar1 = *(uint *)(param_1 + 600);
                    uVar2 = *(uint *)(param_1 + 0x24c);
                    MESSAGE::DisplayMsg(param_3,0x7f5,pcVar39);
                    uVar40 = 0;
                    uVar33 = 0;
                    uVar25 = DP_DRIVE::QueryID(*(DP_DRIVE **)(param_1 + 0x30),&local_88,
                                               (WSTRING *)0x0,'\0');
                    if (uVar25 == '\0') {
                      local_88.Data1 = _DAT_180021a20;
                      local_88.Data2 = _UNK_180021a24;
                      local_88.Data3 = _UNK_180021a26;
                      local_88.Data4[0] = UNK_180021a28;
                      local_88.Data4[1] = UNK_180021a29;
                      local_88.Data4[2] = UNK_180021a2a;
                      local_88.Data4[3] = UNK_180021a2b;
                      local_88.Data4[4] = UNK_180021a2c;
                      local_88.Data4[5] = UNK_180021a2d;
                      local_88.Data4[6] = UNK_180021a2e;
                      local_88.Data4[7] = UNK_180021a2f;
                    }
                    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                      plVar32 = *(longlong **)(param_1 + 0x30);
                      local_1b0 = &local_88;
                      local_1d8 = *(uint *)(param_1 + 0x25c) * uVar35;
                      local_1c0 = 0;
                      local_188 = *(uint *)(param_1 + 0x24c) * uVar35;
                      local_1b8 = (undefined4 *)0x0;
                      local_190 = *(uint *)(param_1 + 0x254) * uVar35;
                      local_198 = *(uint *)(param_1 + 600) * uVar35;
                      local_1c8 = (((uVar38 - uVar44) - (ulonglong)uVar34) - (ulonglong)uVar1) -
                                  (ulonglong)uVar2;
                      local_1a8 = uVar43;
                      local_1a0[0] = (**(code **)(*plVar32 + 0x18))();
                      local_140 = uVar38;
                      local_138 = uVar35;
                      FUN_180001348(plVar32,&DAT_1800220b5,uVar33,uVar40,&local_138,&local_140,
                                    local_1a0,&local_1a8,&local_198,&local_190,&local_188,&local_1d8
                                    ,&local_1c8,&local_1b0,&local_1b8,&local_1c0);
                    }
                    uVar36 = 1;
                    goto LAB_18001391a;
                  }
                  uVar33 = 0x791c;
                }
LAB_180012817:
                (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar33,0,3);
                goto LAB_180011ee6;
              }
            }
          }
        }
        goto LAB_180011ef5;
      }
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x438,0,3);
      MESSAGE::Display(param_3,"");
    }
    else {
      MESSAGE::DisplayMsg(param_3,0x46d);
    }
    uVar36 = 0;
  }
LAB_18001391a:
  FUN_180008b04((OBJECT *)&local_170);
  HMEM::~HMEM(local_130);
  FUN_18001aac8(local_108);
  return uVar36;
}


/* ==================== FUN_180013970 @ 180013970 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180013970(longlong param_1,int param_2,MESSAGE *param_3,undefined8 param_4,
                       undefined1 *param_5)

{
  short sVar1;
  void *_Src;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined7 extraout_var;
  uint7 extraout_var_00;
  undefined7 extraout_var_01;
  uint7 extraout_var_02;
  uint7 extraout_var_03;
  uint7 extraout_var_04;
  ulonglong *puVar13;
  uint7 extraout_var_05;
  char cVar14;
  longlong *plVar15;
  char cVar16;
  byte bVar17;
  undefined8 uVar18;
  undefined *puVar19;
  uint local_res8 [2];
  int local_res10;
  uint local_res20 [2];
  undefined8 local_48 [2];
  
  puVar4 = param_5;
  local_res20[0] = CONCAT31(local_res20[0]._1_3_,(char)param_4);
  *param_5 = 0;
  local_res10 = param_2;
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar6 = FUN_180009bb0(*(byte **)(param_1 + 0x10),iVar5 * 0xb);
  local_res8[0] = uVar6;
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  iVar7 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar8 = FUN_180009bb0((byte *)((ulonglong)(uint)(iVar7 * 0xc) + *(longlong *)(param_1 + 0x10)),
                        iVar5 * 0xb);
  param_5._0_4_ = uVar8;
  uVar9 = FUN_180015260(param_1,0xb,(ulonglong)uVar6,param_4);
  uVar10 = FUN_180015260(param_1,0x17,(ulonglong)uVar8,param_4);
  uVar11 = FUN_180015260(param_1,10,0,param_4);
  bVar3 = (char)uVar11 != '\0' && (char)uVar9 != '\0';
  uVar9 = FUN_180015260(param_1,0x16,0,param_4);
  bVar17 = -((char)uVar9 != '\0') & (char)uVar10 != '\0';
  local_res20[0] = CONCAT31((int3)((uint)(iVar5 * 0xb) >> 8),bVar17);
  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  if ((*(byte *)(*(longlong *)(param_1 + 0x10) + 0x6a) & 1) != 0) {
    if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x6e) != '\x02') {
      bVar3 = false;
    }
  }
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  lVar12 = (ulonglong)(uint)(iVar5 * 0xc) + *(longlong *)(param_1 + 0x10);
  if (((*(byte *)(lVar12 + 0x6a) & 1) != 0) &&
     (local_res20[0] = (uint)bVar17, *(char *)(lVar12 + 0x6e) != '\x02')) {
    local_res20[0] = 0;
  }
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  lVar12 = *(longlong *)(param_1 + 0x10);
  uVar8 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  sVar1 = *(short *)((ulonglong)uVar6 + lVar12 + -2 + (ulonglong)(uVar8 >> 1) * 2);
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  lVar12 = *(longlong *)(param_1 + 0x10);
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar18 = 0xaa55;
  cVar16 = '\0';
  if (*(short *)((ulonglong)(uint)(iVar5 * 0xd) + lVar12 + -2 + (ulonglong)(uVar6 >> 1) * 2) ==
      -0x55ab) {
    cVar16 = (char)local_res20[0];
  }
  bVar2 = false;
  if (sVar1 == -0x55ab) {
    bVar2 = bVar3;
  }
  if (bVar2) {
    cVar14 = '\0';
    if (local_res8[0] == (uint)param_5) {
      cVar14 = cVar16;
    }
    if ((cVar14 == '\0') && (*puVar4 = 1, local_res10 == 1)) {
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      _Src = *(void **)(param_1 + 0x10);
      iVar7 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      memcpy((void *)((ulonglong)(uint)(iVar7 * 0xc) + *(longlong *)(param_1 + 0x10)),_Src,
             (ulonglong)(uint)(iVar5 * 0xc));
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      uVar18 = 0xc;
      lVar12 = (ulonglong)(uint)(iVar5 * 0xc) + *(longlong *)(param_1 + 0x10);
      bVar17 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30));
      uVar9 = CONCAT71(extraout_var,bVar17);
      uVar6 = (uint)bVar17;
      if ((5 < DAT_180026000) &&
         (((_DAT_180026010 & 0x400000000000) != 0 &&
          (uVar10 = DAT_180026018 & 0x400000000000, uVar10 == DAT_180026018)))) {
        param_5._0_4_ = 0x312001b;
        local_res8[0] = 0x412;
LAB_180013dbb:
        local_48[0] = 0;
        local_res20[0] = uVar6;
        uVar9 = FUN_1800012ac(uVar10,&DAT_18002217b,uVar18,lVar12,local_res8,&param_5,local_res20,
                              local_48);
      }
LAB_180013deb:
      if ((char)uVar6 == '\0') goto LAB_180014132;
    }
LAB_180013e6f:
    lVar12 = *(longlong *)(param_1 + 0x70);
    if (*(char *)(lVar12 + 0x69) == '\x01') {
      iVar5 = *(int *)(lVar12 + 0x50);
      *(int *)(param_1 + 0x88) = iVar5;
      *(int *)(param_1 + 0x8c) = *(int *)(lVar12 + 0x5c) + 2;
      if ((*(byte *)(lVar12 + 0x6a) & 1) != 0) {
        if (*(char *)(lVar12 + 0x6e) != '\x02') {
          uVar18 = 3;
          puVar19 = (undefined *)0x0;
          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7919);
          MESSAGE::Display(param_3,"");
          uVar9 = (ulonglong)extraout_var_04 << 8;
          *puVar4 = 1;
          if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
             (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
          param_5._0_4_ = 0x30d000b;
          local_res8[0] = 0x40d;
          goto LAB_180014105;
        }
        *(int *)(param_1 + 0x88) = *(int *)(lVar12 + 0x54) + iVar5;
      }
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      if ((ulonglong)(uint)(iVar5 * *(int *)(*(longlong *)(param_1 + 0x70) + 0x54)) <
          (ulonglong)*(uint *)(param_1 + 0x8c) << 2) {
        uVar18 = 3;
        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x3fd,0);
        puVar19 = &DAT_18001fd0e;
        MESSAGE::Display(param_3,"%s");
        uVar9 = (ulonglong)extraout_var_03 << 8;
        *puVar4 = 1;
        if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
           (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
        param_5._0_4_ = 0x30e000c;
        local_res8[0] = 0x40e;
      }
      else {
        puVar13 = (ulonglong *)
                  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x28))
                            (*(longlong **)(param_1 + 0x30),&param_5);
        if (*(ulonglong *)(*(longlong *)(param_1 + 0x70) + 0x48) <= *puVar13) {
          return CONCAT71((int7)(*puVar13 >> 8),1);
        }
        uVar18 = 3;
        puVar19 = (undefined *)0x0;
        (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7919);
        MESSAGE::Display(param_3,"");
        uVar9 = (ulonglong)extraout_var_05 << 8;
        *puVar4 = 1;
        if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
           (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
        param_5._0_4_ = 0x315000d;
        local_res8[0] = 0x415;
      }
    }
    else {
      uVar18 = 3;
      puVar19 = (undefined *)0x0;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x659d);
      MESSAGE::Display(param_3,"");
      uVar9 = (ulonglong)extraout_var_02 << 8;
      *puVar4 = 1;
      if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
         (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
      param_5._0_4_ = 0x314000a;
      local_res8[0] = 0x414;
    }
  }
  else {
    if (cVar16 != '\0') {
      *puVar4 = 1;
      plVar15 = *(longlong **)(param_1 + 0x30);
      iVar5 = (**(code **)(*plVar15 + 0x18))();
      if (local_res10 == 1) {
        iVar7 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
        lVar12 = *(longlong *)(param_1 + 0x10);
        (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
        memcpy(*(void **)(param_1 + 0x10),(void *)((ulonglong)(uint)(iVar7 * 0xc) + lVar12),
               (ulonglong)(uint)(iVar5 * 0xc));
        (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
        lVar12 = *(longlong *)(param_1 + 0x10);
        uVar18 = 0xc;
        bVar17 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),0);
        uVar9 = CONCAT71(extraout_var_01,bVar17);
        uVar6 = (uint)bVar17;
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           (uVar10 = DAT_180026018 & 0x400000000000, uVar10 == DAT_180026018)) {
          param_5._0_4_ = 0x3110008;
          local_res8[0] = 0x411;
          goto LAB_180013dbb;
        }
        goto LAB_180013deb;
      }
      *(ulonglong *)(param_1 + 0x70) =
           (ulonglong)(uint)(iVar5 * 0xc) + *(longlong *)(param_1 + 0x10);
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_48[0] = 0;
        local_res20[0] = 1;
        param_5._0_4_ = 0x3130009;
        local_res8[0] = 0x413;
        FUN_1800012ac(plVar15,&DAT_18002217b,uVar18,param_4,local_res8,&param_5,local_res20,local_48
                     );
      }
      goto LAB_180013e6f;
    }
    uVar18 = 3;
    puVar19 = (undefined *)0x0;
    (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7920);
    MESSAGE::Display(param_3,"");
    uVar9 = (ulonglong)extraout_var_00 << 8;
    *puVar4 = 1;
    if (((DAT_180026000 < 6) || ((_DAT_180026010 & 0x400000000000) == 0)) ||
       (uVar9 = DAT_180026018 & 0x400000000000, uVar9 != DAT_180026018)) goto LAB_180014132;
    param_5._0_4_ = 0x3100007;
    local_res8[0] = 0x410;
  }
LAB_180014105:
  local_res20[0] = 1;
  local_48[0] = 0;
  uVar9 = FUN_1800012ac(param_3,&DAT_18002217b,puVar19,uVar18,local_res8,&param_5,local_res20,
                        local_48);
LAB_180014132:
  return uVar9 & 0xffffffffffffff00;
}


/* ==================== FUN_180014158 @ 180014158 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180014158(EXFAT_SA *param_1,longlong param_2,char param_3,char param_4,undefined4 param_5,
             undefined1 *param_6,MESSAGE *param_7)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  uchar uVar5;
  undefined8 uVar6;
  undefined8 extraout_RAX;
  MESSAGE *this;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  DSTRING *pDVar11;
  uint uVar12;
  uint uVar13;
  undefined8 local_res8;
  uint local_res18 [4];
  undefined4 local_78;
  uint local_74;
  undefined8 local_70;
  DSTRING local_68 [48];
  
  local_res18[0] = CONCAT31(local_res18[0]._1_3_,param_3);
  uVar7 = 0;
  DSTRING::DSTRING(local_68);
  uVar12 = 0;
  local_74 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x60);
  *param_6 = 0;
  uVar13 = local_74;
  while( true ) {
    uVar6 = 0x400000000000;
    if ((param_3 != '\0') && (1 < uVar13)) {
      puVar1 = (uint *)(*(longlong *)(param_2 + 0x10) +
                       (ulonglong)(uVar13 - 2 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4
                       );
      *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_2 + 0x20) & (byte)(uVar13 - 2) & 0x1f);
      *(undefined1 *)(param_2 + 0x74) = 1;
    }
    lVar3 = *(longlong *)(param_1 + 0x80);
    uVar12 = uVar12 + 1;
    uVar2 = *(uint *)(*(longlong *)(lVar3 + 0x30) + (ulonglong)uVar13 * 4);
    if (uVar2 == *(uint *)(lVar3 + 0x3c)) break;
    if ((uVar2 < 2) || (uVar8 = 1, *(uint *)(lVar3 + 0x38) <= uVar2)) {
      uVar8 = 0;
    }
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_70 = 0;
      local_res8 = CONCAT44(local_res8._4_4_,0x307005d);
      local_78 = 7;
      param_5 = uVar8;
      FUN_1800012ac((ulonglong)uVar13,&DAT_18002217b,(ulonglong)uVar2,0x400000000000,&local_78,
                    &local_res8,&param_5,&local_70);
    }
    if ((char)uVar8 == '\0') goto LAB_1800144c8;
    param_3 = (char)local_res18[0];
    uVar13 = uVar2;
  }
  if (param_4 != '\0') {
    uVar9 = 0xffffffff;
    bVar4 = WSTRING::Initialize((WSTRING *)local_68,(ushort *)L"root",0xffffffff);
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_70 = 0;
      local_res18[0] = (uint)bVar4;
      param_5 = 0x321005e;
      local_res8 = CONCAT44(local_res8._4_4_,0x421);
      FUN_1800012ac(DAT_180026018 & 0x400000000000,&DAT_18002217b,uVar9,uVar6,&local_res8,&param_5,
                    local_res18,&local_70);
    }
    this = param_7;
    if (bVar4 == 0) goto LAB_1800144c8;
    pDVar11 = local_68;
    uVar10 = (ulonglong)uVar12;
    uVar6 = FUN_1800077ac(param_1,(uint *)(*(longlong *)(param_1 + 0x70) + 0x60),uVar12,pDVar11,
                          param_6,'\0',param_7);
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_res8 = 0;
      param_5 = 0x326005f;
      param_6._0_4_ = 0x426;
      local_res18[0] = (uint)uVar6 & 0xff;
      FUN_1800012ac(DAT_180026018 & 0x400000000000,&DAT_18002217b,uVar10,pDVar11,&param_6,&param_5,
                    local_res18,&local_res8);
    }
    if ((char)uVar6 == '\0') goto LAB_1800144c8;
    if (*(uint *)(*(longlong *)(param_1 + 0x70) + 0x60) != local_74) {
      uVar5 = IO_DP_DRIVE::Write(*(IO_DP_DRIVE **)(param_1 + 0x30),0,1);
      if (uVar5 == '\0') {
        (**(code **)(*(longlong *)this + 0x20))(this,0x434,0,3);
        uVar10 = (ulonglong)uVar13;
        pDVar11 = local_68;
        MESSAGE::Display(this,"%W%d");
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_res8 = 0;
          local_res18[0] = 1;
          param_5 = 0x3050060;
          param_6._0_4_ = 5;
          FUN_1800012ac(this,&DAT_18002217b,pDVar11,uVar10,&param_6,&param_5,local_res18,&local_res8
                       );
        }
        goto LAB_1800144c8;
      }
    }
  }
  uVar7 = 1;
LAB_1800144c8:
  DSTRING::~DSTRING(local_68);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar7);
}


/* ==================== FUN_1800144fc @ 1800144fc ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1800144fc(EXFAT_SA *param_1,int param_2,MESSAGE *param_3,undefined1 param_4,EXFATBITMAP *param_5
             ,EXFAT_SA *param_6,undefined1 *param_7)

{
  uint *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulonglong extraout_RAX;
  undefined8 extraout_RAX_00;
  longlong lVar7;
  EXFAT_SA *pEVar8;
  FAT *pFVar9;
  EXFATDIR *pEVar10;
  EXFAT_SA *pEVar11;
  longlong *plVar12;
  CLUSTER_CHAIN *this;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 uVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  LOG_IO_DP_DRIVE *pLVar22;
  ulonglong uVar23;
  EXFAT_SA *pEVar24;
  EXFATBITMAP *pEVar25;
  ulonglong uVar26;
  bool bVar27;
  undefined4 local_res8 [2];
  uint local_res20 [2];
  ulonglong local_108 [2];
  longlong local_f8;
  HMEM local_f0 [40];
  EXFATDIR local_c8 [40];
  CLUSTER_CHAIN local_a0 [16];
  longlong *local_90;
  uint local_50;
  undefined1 local_4c;
  
  local_res20[0] = CONCAT31(local_res20[0]._1_3_,param_4);
  HMEM::HMEM(local_f0);
  EXFATDIR::EXFATDIR(local_c8);
  puVar2 = param_7;
  pEVar11 = param_1 + 0x70;
  uVar18 = 0;
  *param_7 = 0;
  puVar16 = param_7;
  if (*(ulong *)(param_1 + 0x158) == 0) {
LAB_180014ba1:
    *puVar2 = 1;
    if (param_2 != 0) {
      iVar19 = *(int *)(*(longlong *)pEVar11 + 0x5c);
      param_7 = puVar16;
      iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      uVar13 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
      uVar14 = 0;
      uVar17 = 1 << (*(byte *)(*(longlong *)pEVar11 + 0x6d) & 0x1f);
      pFVar9 = *(FAT **)(param_1 + 0x80);
      uVar23 = (ulonglong)(((((iVar19 + 7U >> 3) - 1) + iVar5) / uVar13 - 1) + uVar17) /
               (ulonglong)uVar17;
      uVar6 = FAT::AllocChain(pFVar9,param_5,(ulong)uVar23,(ulong *)0x0);
      *(ulong *)(param_1 + 0x158) = uVar6;
      if (uVar6 == 0) {
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
          local_108[0] = 0;
          local_res20[0] = 1;
          param_7._0_4_ = 0x3eb0034;
          local_res8[0] = 0x3eb;
          FUN_1800012ac(pFVar9,&DAT_18002217b,uVar23,uVar14,local_res8,&param_7,local_res20,
                        local_108);
        }
        goto LAB_180014b68;
      }
      HMEM::Initialize(local_f0);
      pLVar22 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
      pEVar10 = local_c8;
      pEVar8 = param_1;
      bVar3 = EXFATDIR::Initialize
                        (pEVar10,local_f0,pLVar22,param_1,*(FAT **)(param_1 + 0x80),
                         *(ulong *)(*(longlong *)pEVar11 + 0x60),0,'\0');
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        local_res20[0] = (uint)bVar3;
        param_7._0_4_ = 0x3ef0035;
        local_res8[0] = 0x3ef;
        FUN_1800012ac(pEVar10,&DAT_18002217b,pLVar22,pEVar8,local_res8,&param_7,local_res20,
                      local_108);
      }
      if (bVar3 == 0) {
        uVar14 = 0x6d80;
        goto LAB_180014634;
      }
      pEVar10 = local_c8;
      bVar3 = FUN_1800071ec((longlong)pEVar10);
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        local_res20[0] = (uint)bVar3;
        param_7._0_4_ = 0x3ef0036;
        local_res8[0] = 0x3ef;
        FUN_1800012ac(pEVar10,&DAT_18002217b,pLVar22,pEVar8,local_res8,&param_7,local_res20,
                      local_108);
      }
      if (bVar3 == 0) goto LAB_180014b68;
      pEVar11 = param_1 + 0x15c;
      if (*(uint *)pEVar11 == 0) {
        uVar15 = 1;
        uVar14 = FUN_180018248((longlong)local_c8,1,(uint *)pEVar11);
        if ((char)uVar14 == '\0') {
          pFVar9 = *(FAT **)(param_1 + 0x80);
          pEVar10 = local_c8;
          pEVar25 = param_5;
          uVar14 = FUN_180018000(pEVar10,uVar15,pFVar9,(longlong)param_5);
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_108[0] = 0;
            param_7._0_4_ = 0x31c0037;
            local_res8[0] = 0x41c;
            local_res20[0] = (uint)uVar14 & 0xff;
            FUN_1800012ac(pEVar10,&DAT_18002217b,pFVar9,pEVar25,local_res8,&param_7,local_res20,
                          local_108);
          }
          if ((char)uVar14 == '\0') goto LAB_180014b68;
          pEVar10 = local_c8;
          uVar14 = FUN_180018248((longlong)pEVar10,1,(uint *)pEVar11);
          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
             ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
            local_108[0] = 0;
            param_7._0_4_ = 0x31d0038;
            local_res8[0] = 0x41d;
            local_res20[0] = (uint)uVar14 & 0xff;
            FUN_1800012ac(pEVar10,&DAT_18002217b,pEVar11,pEVar25,local_res8,&param_7,local_res20,
                          local_108);
          }
          if ((char)uVar14 == '\0') goto LAB_180014b68;
        }
      }
      if (*(uint *)(param_1 + 0x15c) < local_50) {
        if ((local_90 == (longlong *)0x0) || (*local_90 == 0)) {
          lVar7 = 0;
        }
        else {
          lVar7 = *(longlong *)(*local_90 + 0x10);
        }
        puVar16 = (undefined1 *)((ulonglong)(*(uint *)(param_1 + 0x15c) << 5) + lVar7);
      }
      else {
        puVar16 = (undefined1 *)0x0;
      }
      *puVar16 = 0x81;
      puVar16[1] = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6a) & 1;
      pEVar11 = param_1 + 0xb8;
      *(undefined8 *)(puVar16 + 2) = 0;
      *(undefined8 *)(puVar16 + 10) = 0;
      *(undefined2 *)(puVar16 + 0x12) = 0;
      *(undefined4 *)(puVar16 + 0x14) = *(undefined4 *)(param_1 + 0x158);
      *(ulonglong *)(puVar16 + 0x18) =
           (ulonglong)(*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c) + 7U >> 3);
      pLVar22 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
      pEVar24 = param_1;
      bVar3 = FUN_18001ac94((longlong)pEVar11,(MEM *)(param_1 + 0x130),pLVar22,param_1,
                            *(FAT **)(param_1 + 0x80),*(ulong *)(param_1 + 0x158),
                            *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c),
                            *(ulong *)(param_1 + 0x160),(uchar)param_1[0x164]);
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        local_res20[0] = (uint)bVar3;
        param_7._0_4_ = 0x3f70039;
        local_res8[0] = 0x3f7;
        FUN_1800012ac(pEVar11,&DAT_18002217b,pLVar22,pEVar24,local_res8,&param_7,local_res20,
                      local_108);
      }
      if (bVar3 == 0) goto LAB_18001462f;
      pEVar11 = *(EXFAT_SA **)(param_1 + 200);
      uVar23 = (ulonglong)(*(int *)(*(longlong *)(param_1 + 0x70) + 0x5c) + 7U >> 3);
      memcpy(pEVar11,*(void **)(param_5 + 0x10),uVar23);
      if (*(int *)(param_1 + 0x128) == 0) {
        uVar13 = 1;
LAB_1800150dc:
        param_1[300] = (EXFAT_SA)0x0;
        puVar16 = param_7;
      }
      else {
        pEVar11 = param_1 + 0xe0;
        bVar3 = (**(code **)(*(longlong *)pEVar11 + 0x20))();
        uVar13 = (uint)bVar3;
        puVar16 = param_7;
        if (bVar3 != 0) goto LAB_1800150dc;
      }
      param_7._4_4_ = (undefined4)((ulonglong)puVar16 >> 0x20);
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        param_7._0_4_ = 0x31e003a;
        local_res8[0] = 0x41e;
        local_res20[0] = uVar13;
        FUN_1800012ac(pEVar11,&DAT_18002217b,uVar23,pEVar24,local_res8,&param_7,local_res20,
                      local_108);
        puVar16 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
      }
      param_7 = puVar16;
      if ((char)uVar13 == '\0') goto LAB_180014b68;
      plVar12 = *(longlong **)(param_1 + 0x80);
      bVar3 = (**(code **)(*plVar12 + 0x28))();
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_108[0] = 0;
        local_res20[0] = (uint)bVar3;
        param_7._0_4_ = 0x31f003b;
        local_res8[0] = 0x41f;
        FUN_1800012ac(plVar12,&DAT_18002217b,uVar23,pEVar24,local_res8,&param_7,local_res20,
                      local_108);
      }
      if (bVar3 == 0) goto LAB_180014b68;
      this = local_a0;
      bVar3 = CLUSTER_CHAIN::WriteAndSkipBadSectors(this);
      uVar13 = (uint)bVar3;
      if (bVar3 != 0) {
        local_4c = 0;
      }
      puVar16 = param_7;
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        param_7._0_4_ = 0x320003c;
        local_res8[0] = 0x420;
        local_res20[0] = uVar13;
        goto LAB_180014b2f;
      }
      goto LAB_180014b61;
    }
  }
  else {
    pEVar8 = param_1 + 0xb8;
    pLVar22 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
    pEVar24 = param_1;
    bVar3 = FUN_18001ac94((longlong)pEVar8,(MEM *)(param_1 + 0x130),pLVar22,param_1,
                          *(FAT **)(param_1 + 0x80),*(ulong *)(param_1 + 0x158),
                          *(uint *)(*(longlong *)pEVar11 + 0x5c),*(ulong *)(param_1 + 0x160),
                          (uchar)param_1[0x164]);
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_108[1] = 0;
      local_res20[0] = (uint)bVar3;
      local_res8[0] = 0x3f70032;
      local_f8 = CONCAT44(local_f8._4_4_,0x3f7);
      FUN_1800012ac(pEVar8,&DAT_18002217b,pLVar22,pEVar24,&local_f8,local_res8,local_res20,
                    local_108 + 1);
    }
    if (bVar3 == 0) {
LAB_18001462f:
      uVar14 = 0x791c;
LAB_180014634:
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar14,0,3);
      MESSAGE::Display(param_3,"");
      EXFATDIR::~EXFATDIR(local_c8);
      HMEM::~HMEM(local_f0);
      return extraout_RAX & 0xffffffffffffff00;
    }
    if (*(int *)(param_1 + 0x128) == 0) {
      uVar13 = 1;
LAB_1800146a9:
      param_1[300] = (EXFAT_SA)0x0;
    }
    else {
      bVar3 = (**(code **)(*(longlong *)(param_1 + 0xe0) + 0x18))();
      uVar13 = (uint)bVar3;
      if (bVar3 != 0) goto LAB_1800146a9;
    }
    puVar16 = param_7;
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_108[1] = 0;
      local_res8[0] = 0x3f70033;
      local_f8 = CONCAT44(local_f8._4_4_,0x3f7);
      local_res20[0] = uVar13;
      FUN_1800012ac(0x400000000000,&DAT_18002217b,pLVar22,pEVar24,&local_f8,local_res8,local_res20,
                    local_108 + 1);
      puVar16 = param_7;
    }
    if ((char)uVar13 == '\0') goto LAB_180014ba1;
    uVar21 = 0;
    this = *(CLUSTER_CHAIN **)(param_1 + 0x70);
    local_f8 = *(longlong *)(param_1 + 200);
    uVar23 = *(ulonglong *)(param_5 + 0x10);
    local_108[0] = uVar23;
    puVar2 = puVar16;
    if (*(int *)(this + 0x5c) != 0) {
      uVar17 = 2;
      uVar26 = DAT_180026018;
      uVar13 = DAT_180026000;
      do {
        param_7._4_4_ = (undefined4)((ulonglong)puVar2 >> 0x20);
        iVar19 = (int)uVar21;
        uVar23 = local_108[0];
        if ((((uVar21 & 0x1f) == 0) && (0x20 < (uint)(*(int *)(this + 0x5c) - iVar19))) &&
           (*(int *)(local_f8 + (uVar21 >> 5) * 4) == *(int *)(local_108[0] + (uVar21 >> 5) * 4))) {
          uVar20 = iVar19 + 0x20;
          uVar17 = uVar17 + 0x20;
        }
        else {
          if (1 < uVar17) {
            bVar27 = (*(uint *)(*(longlong *)(param_1 + 200) +
                               (ulonglong)
                               (uVar17 - 2 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f)) * 4)
                      >> (uVar17 - 2 & *(uint *)(param_1 + 0xd8) & 0x1f) & 1) != 0;
            pEVar24 = (EXFAT_SA *)CONCAT71((int7)((ulonglong)pEVar24 >> 8),bVar27);
            uVar4 = uVar17 - 2 & *(uint *)(param_5 + 0x20);
            uVar23 = (ulonglong)(uVar4 & 0xff);
            uVar20 = *(uint *)(*(longlong *)(param_5 + 0x10) +
                              (ulonglong)
                              (uVar17 - 2 >> ((byte)*(undefined4 *)(param_5 + 0x1c) & 0x3f)) * 4);
            if (bVar27 != ((uVar20 >> (uVar4 & 0x1f) & 1) != 0)) {
              if (uVar17 < 2) {
LAB_180014909:
                if (((5 < uVar13) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((uVar26 & 0x400000000000) == uVar26)) {
                  local_108[1] = 0;
                  local_res20[0] = 1;
                  param_7._0_4_ = 0x322003f;
                  local_res8[0] = 0x422;
                  FUN_1800012ac((ulonglong)uVar20,&DAT_18002217b,0x400000000000,pEVar24,local_res8,
                                &param_7,local_res20,local_108 + 1);
                  puVar2 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
                  uVar26 = DAT_180026018;
                  uVar13 = DAT_180026000;
                }
                param_7._4_4_ = (undefined4)((ulonglong)puVar2 >> 0x20);
                uVar23 = 0x400000000000;
                lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x80) + 0x30);
                if (*(int *)(lVar7 + (ulonglong)uVar17 * 4) ==
                    *(int *)(*(longlong *)(param_1 + 0x80) + 0x40)) {
                  *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
                }
                else {
                  if (((5 < uVar13) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                     ((uVar26 & 0x400000000000) == uVar26)) {
                    local_108[1] = 0;
                    local_res20[0] = 1;
                    param_7._0_4_ = 0x3fa0040;
                    local_res8[0] = 0x3fa;
                    FUN_1800012ac(lVar7,&DAT_18002217b,0x400000000000,pEVar24,local_res8,&param_7,
                                  local_res20,local_108 + 1);
                    puVar2 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
                  }
                  *puVar16 = 1;
                  if (param_2 == 1) {
                    uVar13 = 0;
                    pEVar24 = param_6;
                    if (*(int *)(param_6 + 0x14) != 0) {
                      uVar23 = *(ulonglong *)(param_6 + 0x20);
                      do {
                        uVar20 = *(uint *)(uVar23 + (ulonglong)uVar13 * 8);
                        if ((uVar20 <= uVar17) &&
                           (uVar17 < uVar20 + *(int *)(uVar23 + 4 + (ulonglong)uVar13 * 8)))
                        goto LAB_180014a6a;
                        uVar13 = uVar13 + 2;
                      } while (uVar13 < *(uint *)(param_6 + 0x14));
                    }
                    param_7 = puVar2;
                    uVar14 = FUN_180009a90((longlong)param_6,uVar17);
                    puVar2 = param_7;
                    if ((char)uVar14 == '\0') {
                      uVar14 = 0xbd3;
                      goto LAB_180014634;
                    }
                  }
                }
              }
              else {
                uVar4 = uVar17 - 2;
                uVar23 = (ulonglong)uVar4;
                pEVar24 = (EXFAT_SA *)
                          (ulonglong)(uVar4 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f));
                uVar20 = *(uint *)(param_1 + 0xd8) & uVar4 & 0xff;
                if ((*(uint *)(*(longlong *)(param_1 + 200) + (longlong)pEVar24 * 4) >>
                     (*(uint *)(param_1 + 0xd8) & uVar4 & 0x1f) & 1) != 0) goto LAB_180014909;
                if (((5 < uVar13) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((uVar26 & 0x400000000000) == uVar26)) {
                  local_108[1] = 0;
                  local_res20[0] = 1;
                  param_7._0_4_ = 0x322003d;
                  local_res8[0] = 0x422;
                  FUN_1800012ac(0x400000000000,&DAT_18002217b,uVar23,pEVar24,local_res8,&param_7,
                                local_res20,local_108 + 1);
                  puVar2 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
                }
                *puVar16 = 1;
                if (param_2 == 1) {
                  uVar23 = (ulonglong)(uVar17 - 2 >> ((byte)*(undefined4 *)(param_1 + 0xd4) & 0x3f))
                  ;
                  puVar1 = (uint *)(*(longlong *)(param_1 + 200) + uVar23 * 4);
                  *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 0xd8) &
                                            (byte)(uVar17 - 2) & 0x1f);
                  param_1[300] = (EXFAT_SA)0x1;
                }
              }
LAB_180014a6a:
              uVar26 = DAT_180026018;
              uVar13 = DAT_180026000;
            }
          }
          uVar20 = iVar19 + 1;
          uVar17 = uVar17 + 1;
        }
        uVar21 = (ulonglong)uVar20;
        this = *(CLUSTER_CHAIN **)(param_1 + 0x70);
      } while (uVar20 < *(uint *)(this + 0x5c));
    }
    puVar16 = puVar2;
    if ((param_2 != 1) || (param_1[300] == (EXFAT_SA)0x0)) goto LAB_180014b65;
    param_7 = puVar16;
    if (*(int *)(param_1 + 0x128) == 0) {
      uVar13 = 1;
LAB_180014adb:
      param_1[300] = (EXFAT_SA)0x0;
      puVar16 = param_7;
    }
    else {
      this = (CLUSTER_CHAIN *)(param_1 + 0xe0);
      bVar3 = (**(code **)(*(longlong *)this + 0x20))();
      uVar13 = (uint)bVar3;
      puVar16 = param_7;
      if (bVar3 != 0) goto LAB_180014adb;
    }
    param_7._4_4_ = (undefined4)((ulonglong)puVar16 >> 0x20);
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      param_7._0_4_ = 0x31e003e;
      local_res8[0] = 0x41e;
      local_res20[0] = uVar13;
LAB_180014b2f:
      uVar13 = local_res20[0];
      local_108[0] = 0;
      FUN_1800012ac(this,&DAT_18002217b,uVar23,pEVar24,local_res8,&param_7,local_res20,local_108);
      puVar16 = (undefined1 *)CONCAT44(param_7._4_4_,param_7._0_4_);
    }
LAB_180014b61:
    param_7 = puVar16;
    if ((char)uVar13 == '\0') goto LAB_180014b68;
  }
LAB_180014b65:
  uVar18 = 1;
  param_7 = puVar16;
LAB_180014b68:
  EXFATDIR::~EXFATDIR(local_c8);
  HMEM::~HMEM(local_f0);
  return CONCAT71((int7)((ulonglong)extraout_RAX_00 >> 8),uVar18);
}


/* ==================== FUN_180015260 @ 180015260 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180015260(longlong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong in_RAX;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint local_res10 [4];
  undefined4 local_res20 [2];
  undefined4 local_38 [2];
  undefined8 local_30;
  
  iVar1 = (int)param_3;
  if (param_2 < 0x18) {
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
    in_RAX = (ulonglong)(iVar2 * param_2);
    lVar6 = (ulonglong)(iVar2 * param_2) + *(longlong *)(param_1 + 0x10);
    if (lVar6 != 0) {
      uVar5 = 0;
      while( true ) {
        plVar4 = *(longlong **)(param_1 + 0x30);
        uVar3 = (**(code **)(*plVar4 + 0x18))();
        in_RAX = (ulonglong)(uVar3 >> 2);
        if (uVar3 >> 2 <= (uint)uVar5) {
          return CONCAT71((uint7)(uint3)(uVar3 >> 10),1);
        }
        iVar2 = *(int *)(lVar6 + uVar5 * 4);
        if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
           (in_RAX = DAT_180026018 & 0x400000000000, in_RAX == DAT_180026018)) {
          local_30 = 0;
          local_res20[0] = 0x325005c;
          local_38[0] = 0x425;
          local_res10[0] = (uint)(iVar2 == iVar1);
          in_RAX = FUN_1800012ac(plVar4,&DAT_18002217b,param_3,param_4,local_38,local_res20,
                                 local_res10,&local_30);
        }
        if (iVar2 != iVar1) break;
        uVar5 = (ulonglong)((uint)uVar5 + 1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}


/* ==================== FUN_180015380 @ 180015380 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_180015380(EXFAT_SA *param_1,int param_2,MESSAGE *param_3,undefined8 param_4,
                  EXFATBITMAP *param_5,undefined8 param_6,char *param_7)

{
  char cVar1;
  uchar uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  EXFAT_SA *pEVar9;
  ulonglong *puVar10;
  EXFATDIR *pEVar11;
  undefined ***pppuVar12;
  undefined8 uVar13;
  longlong lVar14;
  uint uVar15;
  char *pcVar16;
  WSTRING *pWVar17;
  LOG_IO_DP_DRIVE *pLVar18;
  MESSAGE *pMVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  EXFAT_SA *pEVar22;
  uint uVar23;
  uint uVar24;
  char cVar25;
  undefined1 auStackY_548 [32];
  undefined8 in_stack_fffffffffffffaf8;
  undefined8 in_stack_fffffffffffffb10;
  char local_4c8;
  char local_4c7;
  uint local_4c4;
  uchar local_4c0;
  byte local_4bf;
  char local_4be;
  undefined4 local_4bc;
  int local_4b8;
  uint local_4b4;
  uint local_4b0 [2];
  WSTRING *local_4a8;
  ulong local_4a0 [2];
  char *local_498;
  int local_490;
  undefined8 local_488;
  ulonglong local_480 [3];
  undefined **local_468 [2];
  char *local_458;
  EXFATDIR *local_450;
  EXFAT_SA *local_448;
  uint local_440;
  undefined **local_438;
  undefined8 local_430;
  undefined8 local_428;
  undefined8 local_420;
  EXFATBITMAP *local_418;
  undefined **local_410 [2];
  EXFAT_SA *local_400;
  EXFATDIR *local_3f8;
  EXFAT_SA *local_3f0;
  uint local_3e8;
  EXFATDIR local_3d8 [40];
  CLUSTER_CHAIN local_3b0 [16];
  longlong *local_3a0;
  uint local_360;
  char local_35c;
  DSTRING local_348 [24];
  ulong local_330;
  HMEM local_318 [40];
  DSTRING local_2f0 [48];
  DSTRING local_2c0 [48];
  DSTRING local_290 [56];
  ushort local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_548;
  local_418 = param_5;
  local_498 = param_7;
  local_480[1] = 0;
  cVar25 = '\x01';
  local_490 = param_2;
  DSTRING::DSTRING(local_2f0);
  DSTRING::DSTRING(local_290);
  local_4a8 = (WSTRING *)0x0;
  DSTRING::DSTRING(local_2c0);
  DSTRING::DSTRING(local_348);
  local_4a0[0] = 0;
  local_4c7 = '\x01';
  EXFATDIR::EXFATDIR(local_3d8);
  HMEM::HMEM(local_318);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_468);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_410);
  OBJECT::OBJECT((OBJECT *)&local_438);
  local_428 = 0;
  local_438 = &PTR_FUN_18001f258;
  local_430 = DAT_180027048;
  local_420 = 0;
  local_4c8 = '\0';
  local_4bf = 0;
  local_480[2] = 0;
  local_4c0 = '\0';
  local_4be = '\0';
  cVar1 = FUN_180009e20(0);
  if (cVar1 == '\0') {
LAB_180016583:
    FUN_18001c780((OBJECT *)&local_438);
    local_400 = (EXFAT_SA *)0x0;
    local_410[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_410);
    local_468[0] = &PTR_FUN_18001f1b8;
    local_458 = (char *)0x0;
    OBJECT::~OBJECT((OBJECT *)local_468);
    HMEM::~HMEM(local_318);
    EXFATDIR::~EXFATDIR(local_3d8);
    DSTRING::~DSTRING(local_348);
    DSTRING::~DSTRING(local_2c0);
    DSTRING::~DSTRING(local_290);
    DSTRING::~DSTRING(local_2f0);
    return '\0';
  }
  *param_7 = '\0';
  bVar3 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x6d);
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x18))();
  uVar23 = iVar5 * (1 << (bVar3 & 0x1f));
  uVar8 = (ulonglong)uVar23;
  uVar2 = WSTRING::Initialize((WSTRING *)local_2f0,"\\",0xffffffff);
  uVar13 = 0;
  if (uVar2 == '\0') {
LAB_1800154ff:
    uVar13 = 0xbd3;
  }
  else {
    uVar20 = 0xffffffff;
    uVar2 = WSTRING::Initialize((WSTRING *)local_290,(WSTRING *)local_2f0,0,0xffffffff);
    if (uVar2 == '\0') goto LAB_1800154ff;
    uVar24 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x60);
    if ((uVar24 < 2) || (bVar3 = 1, *(uint *)(*(longlong *)(param_1 + 0x80) + 0x38) <= uVar24)) {
      bVar3 = 0;
    }
    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
       ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
      local_4b4 = (uint)bVar3;
      local_4b0[0] = 0;
      local_4b0[1] = 0;
      local_4b8 = 0x307001c;
      local_4c4 = 7;
      FUN_1800012ac((ulonglong)uVar24,&DAT_18002217b,uVar13,uVar20,&local_4c4,&local_4b8,&local_4b4,
                    local_4b0);
    }
    if (bVar3 == 0) {
      uVar13 = 0x6d80;
    }
    else {
      lVar14 = *(longlong *)(param_1 + 0x80);
      uVar13 = CONCAT71((int7)((ulonglong)uVar20 >> 8),1);
      FUN_18001be14(lVar14,*(uint *)(*(longlong *)(param_1 + 0x70) + 0x60),(longlong)param_5,'\x01',
                    uVar23,&local_4c8,&local_4bf,local_4b0);
      bVar3 = local_4bf;
      cVar1 = local_4c8;
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_4b0[0] = 0;
        local_4b0[1] = 0;
        if ((local_4bf != 0) || (local_4c4 = 0, local_4c8 != '\0')) {
          local_4c4 = 1;
        }
        local_4b4 = 0x307001d;
        local_4b8 = 7;
        FUN_1800012ac(lVar14,&DAT_18002217b,param_5,uVar13,&local_4b8,&local_4b4,&local_4c4,
                      local_4b0);
      }
      pcVar16 = local_498;
      if ((cVar1 != '\0') || (bVar3 != 0)) {
        *local_498 = '\x01';
      }
      uVar6 = FAT::QueryLengthOfChain
                        (*(FAT **)(param_1 + 0x80),*(ulong *)(*(longlong *)(param_1 + 0x70) + 0x60),
                         (ulong *)0x0);
      pWVar17 = (WSTRING *)local_290;
      puVar10 = local_480 + 1;
      uVar21 = (ulonglong)(uVar6 * uVar23);
      uVar7 = FUN_18000cb9c(puVar10,*(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x60),pWVar17,
                            uVar21,0);
      if ((char)uVar7 != '\0') {
        uVar13 = FUN_18000bd74((longlong *)(local_480 + 1),local_4a0,&local_4a8,local_480 + 2,
                               &local_4c0);
        if ((char)uVar13 != '\0') {
          local_480[0] = uVar8;
          do {
            FUN_180009e20(DAT_180026984);
            uVar7 = local_480[2];
            *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
            *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + (int)(local_480[2] / uVar8);
            HMEM::Initialize(local_318);
            pLVar18 = *(LOG_IO_DP_DRIVE **)(param_1 + 0x30);
            pEVar11 = local_3d8;
            pEVar22 = param_1;
            uVar2 = EXFATDIR::Initialize
                              (pEVar11,local_318,pLVar18,param_1,*(FAT **)(param_1 + 0x80),
                               local_4a0[0],uVar7,local_4c0);
            if (uVar2 == '\0') {
              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                 ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                local_480[0] = 0;
                local_4b0[0] = 1;
                local_4bc = 0x318001f;
                local_4c4 = 0x418;
                FUN_1800012ac(pEVar11,&DAT_18002217b,pLVar18,pEVar22,&local_4c4,&local_4bc,local_4b0
                              ,local_480);
              }
              uVar13 = 0x791a;
LAB_18001623c:
              (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar13,0,3);
              MESSAGE::Display(param_3,"");
              goto LAB_18001552f;
            }
            uVar2 = FUN_1800071ec((longlong)local_3d8);
            iVar5 = local_490;
            if (uVar2 == '\0') {
              *pcVar16 = '\x01';
            }
            else {
              if (local_4c7 != '\0') {
                pEVar22 = (EXFAT_SA *)local_3d8;
                pMVar19 = param_3;
                bVar3 = FUN_18000bed0(param_1,local_490,param_3,(longlong)pEVar22,'\0',pcVar16);
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_4b0[0] = 0;
                  local_4b0[1] = 0;
                  local_4c4 = (uint)bVar3;
                  local_4b4 = 0x3ef0020;
                  local_4b8 = 0x3ef;
                  FUN_1800012ac((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000),
                                &DAT_18002217b,pMVar19,pEVar22,&local_4b8,&local_4b4,&local_4c4,
                                local_4b0);
                }
                if (bVar3 == 0) goto LAB_18001552f;
                if ((*pcVar16 != '\0') && (iVar5 != 1)) {
                  uVar13 = 0x7531;
                  goto LAB_18001623c;
                }
              }
              cVar1 = local_4c7;
              uVar23 = 0;
              bVar4 = FUN_18001c8c0((longlong)&local_438,local_360);
              if (!bVar4) {
                MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatchk.cxx");
LAB_1800163dc:
                MESSAGE::DisplayMsg(param_3,0x43c,1,3,"%I64x%x");
                goto LAB_18001552f;
              }
              if (local_360 != 0) {
                do {
                  uVar24 = 0;
                  pcVar16 = &local_4c8;
                  local_4b4 = 0;
                  local_4b8 = 0;
                  local_4bf = 0;
                  local_4c8 = '\0';
                  local_458 = (char *)FUN_18000ab34((longlong)local_3d8,uVar23,(longlong)pcVar16);
                  pEVar11 = local_3d8;
                  local_440 = uVar23;
                  if ((*local_458 < '\0') || (local_4c8 != '\0')) {
                    pppuVar12 = local_468;
                    pMVar19 = param_3;
                    local_450 = pEVar11;
                    local_448 = param_1;
                    uVar13 = FUN_1800191fc((longlong)pppuVar12,local_490,param_3,cVar1,local_4be,
                                           *(FAT **)(param_1 + 0x80),local_418,
                                           (longlong)(param_1 + 0x168),in_stack_fffffffffffffaf8,
                                           (longlong)&local_438,(longlong)local_4a8,
                                           in_stack_fffffffffffffb10,&local_4b8,(int *)&local_4b4,
                                           (char *)&local_4bf);
                    if ((5 < DAT_180026000) &&
                       (((_DAT_180026010 & 0x400000000000) != 0 &&
                        (pppuVar12 = (undefined ***)((ulonglong)DAT_180026018 & 0x400000000000),
                        pppuVar12 == DAT_180026018)))) {
                      local_488 = 0;
                      local_4bc = 0x3fb0022;
                      local_4b0[0] = 0x3fb;
                      local_4c4 = (uint)uVar13 & 0xff;
                      FUN_1800012ac(pppuVar12,&DAT_18002217b,pMVar19,0x400000000000,local_4b0,
                                    &local_4bc,&local_4c4,&local_488);
                    }
                    bVar3 = local_4bf;
                    pEVar22 = (EXFAT_SA *)0x400000000000;
                    if ((char)uVar13 == '\0') goto LAB_18001552f;
                    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                       ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)
                       ) {
                      local_488 = 0;
                      local_4b0[0] = (uint)local_4bf;
                      local_4bc = 0x3fb0023;
                      local_4c4 = 0x3fb;
                      FUN_1800012ac(pppuVar12,&DAT_18002217b,0,0x400000000000,&local_4c4,&local_4bc,
                                    local_4b0,&local_488);
                    }
                    pcVar16 = local_498;
                    if (bVar3 != 0) {
                      *local_498 = '\x01';
                      pEVar22 = *(EXFAT_SA **)(local_4a8 + 0x10);
                      MESSAGE::DisplayMsg(param_3,0x791f,"%ws%d");
                    }
                    lVar14 = 0;
                    cVar1 = *local_458;
                    if (cVar1 < '\0') {
                      if (cVar1 == -0x7b) {
                        uVar24 = (uint)(byte)local_458[1];
                        local_4be = '\x01';
                        if ((local_458[4] & 0x10U) == 0) {
                          *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + 1;
                          local_4be = '\0';
                        }
                      }
                      else if ((byte)(cVar1 + 0x60U) < 0x20) {
                        uVar24 = (uint)(byte)local_458[1];
                      }
                      else {
                        uVar24 = 0;
                      }
                      *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + local_4b8;
                      *(uint *)(param_1 + 600) = *(int *)(param_1 + 600) + local_4b4;
                      if ((*local_458 == -0x7b) && ((local_458[4] & 0x10U) != 0)) {
                        local_3e8 = uVar23 + 1;
                        pEVar22 = (EXFAT_SA *)(ulonglong)(local_3e8 * 0x20);
                        if (local_3e8 < local_360) {
                          if ((local_3a0 != (longlong *)0x0) && (*local_3a0 != 0)) {
                            lVar14 = *(longlong *)(*local_3a0 + 0x10);
                          }
                          local_400 = pEVar22 + lVar14;
                        }
                        else {
                          local_400 = (EXFAT_SA *)0x0;
                        }
                        local_3f8 = local_3d8;
                        local_3f0 = param_1;
                        if (*local_400 != (EXFAT_SA)0xc0) {
                          if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                             ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) ==
                              DAT_180026018)) {
                            local_480[0] = 0;
                            local_4b0[0] = 1;
                            local_4bc = 0x3180024;
                            local_4c4 = 0x418;
                            FUN_1800012ac(local_458,&DAT_18002217b,0,pEVar22,&local_4c4,&local_4bc,
                                          local_4b0,local_480);
                          }
                          uVar13 = 0x791b;
LAB_18001638e:
                          (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar13,0,3);
                          MESSAGE::Display(param_3,"");
                          *pcVar16 = '\x01';
                          goto LAB_18001552f;
                        }
                        if (*(longlong *)(local_400 + 0x18) != 0) {
                          pEVar22 = (EXFAT_SA *)0x102;
                          uVar13 = FUN_180017b1c((longlong)local_3d8,uVar23 + 1,(longlong)local_258,
                                                 0x102);
                          if ((char)uVar13 != '\0') {
                            uVar2 = WSTRING::Initialize((WSTRING *)local_2c0,local_258,0xffffffff);
                            if (((uVar2 != '\0') &&
                                (uVar2 = WSTRING::Initialize((WSTRING *)local_348,local_4a8,0,
                                                             0xffffffff), uVar2 != '\0')) &&
                               ((uVar2 = WSTRING::InsertString
                                                   ((WSTRING *)local_348,local_330,
                                                    (WSTRING *)local_2c0,0,0xffffffff),
                                uVar2 != '\0' &&
                                (uVar2 = WSTRING::InsertString
                                                   ((WSTRING *)local_348,local_330,
                                                    (WSTRING *)local_2f0,0,0xffffffff),
                                uVar2 != '\0')))) {
                              if (*local_400 == (EXFAT_SA)0xc0) {
                                pEVar22 = *(EXFAT_SA **)(local_400 + 0x18);
                                bVar3 = (byte)local_400[1] >> 1 & 1;
                              }
                              else {
                                bVar3 = 0;
                                pEVar22 = (EXFAT_SA *)0x0;
                              }
                              puVar10 = local_480 + 1;
                              uVar8 = FUN_18000cb9c(puVar10,*(undefined4 *)(local_400 + 0x14),
                                                    (WSTRING *)local_348,pEVar22,bVar3);
                              if ((char)uVar8 != '\0') goto LAB_180015e3e;
                              if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0))
                                 && ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) ==
                                     DAT_180026018)) {
                                local_480[0] = 0;
                                local_4b0[0] = 1;
                                local_4bc = 0x3180025;
                                local_4c4 = 0x418;
                                FUN_1800012ac(puVar10,&DAT_18002217b,0,pEVar22,&local_4c4,&local_4bc
                                              ,local_4b0,local_480);
                              }
                              uVar13 = 0x791a;
                              goto LAB_18001638e;
                            }
                            MESSAGE::MakeFileToken
                                      ("onecore\\base\\fs\\utils\\uexfat\\src\\exfatchk.cxx");
                            goto LAB_1800163dc;
                          }
                        }
                        *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
                      }
                    }
LAB_180015e3e:
                    uVar15 = uVar23;
                    if (*local_458 == '\0') {
                      do {
                        uVar24 = uVar15;
                        uVar15 = uVar24 + 1;
                        if (local_360 <= uVar15) goto LAB_180016079;
                        FUN_180009e20(DAT_180026984);
                        if (uVar15 < local_360) {
                          if ((local_3a0 == (longlong *)0x0) || (*local_3a0 == 0)) {
                            lVar14 = 0;
                          }
                          else {
                            lVar14 = *(longlong *)(*local_3a0 + 0x10);
                          }
                          local_458 = (char *)((ulonglong)(uVar15 * 0x20) + lVar14);
                        }
                        else {
                          local_458 = (char *)0x0;
                        }
                        local_450 = local_3d8;
                        local_448 = param_1;
                        local_440 = uVar15;
                      } while (*local_458 == '\0');
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) ==
                          DAT_180026018)) {
                        local_488 = 0;
                        local_4b0[0] = 1;
                        local_4bc = 0x3180026;
                        local_4c4 = 0x418;
                        FUN_1800012ac(local_450,&DAT_18002217b,(ulonglong)(uVar15 * 0x20),pEVar22,
                                      &local_4c4,&local_4bc,local_4b0,&local_488);
                      }
                      pEVar22 = (EXFAT_SA *)0x3;
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x791a,0);
                      MESSAGE::Display(param_3,"");
                      uVar8 = (ulonglong)(uVar23 << 5);
                      *local_498 = '\x01';
                      if (uVar23 < local_360) {
                        if ((local_3a0 == (longlong *)0x0) || (*local_3a0 == 0)) {
                          lVar14 = 0;
                        }
                        else {
                          lVar14 = *(longlong *)(*local_3a0 + 0x10);
                        }
                        pEVar9 = (EXFAT_SA *)(uVar8 + lVar14);
                      }
                      else {
                        pEVar9 = (EXFAT_SA *)0x0;
                      }
                      while( true ) {
                        uVar15 = uVar15 - 1;
                        *(undefined8 *)pEVar9 = 0;
                        *(undefined8 *)(pEVar9 + 8) = 0;
                        *(undefined8 *)(pEVar9 + 0x10) = 0;
                        *(undefined8 *)(pEVar9 + 0x18) = 0;
                        *pEVar9 = (EXFAT_SA)0x5;
                        if (uVar15 <= uVar23) break;
                        pEVar22 = (EXFAT_SA *)(ulonglong)(uVar15 * 0x20);
                        if (uVar15 < local_360) {
                          if ((local_3a0 == (longlong *)0x0) || (*local_3a0 == 0)) {
                            uVar8 = 0;
                          }
                          else {
                            uVar8 = *(ulonglong *)(*local_3a0 + 0x10);
                          }
                          pEVar9 = pEVar22 + uVar8;
                        }
                        else {
                          pEVar9 = (EXFAT_SA *)0x0;
                        }
                      }
                      local_35c = '\x01';
                      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                         ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) ==
                          DAT_180026018)) {
                        local_488 = 0;
                        local_4b0[0] = 1;
                        local_4bc = 0x31b002c;
                        local_4c4 = 0x41b;
                        FUN_1800012ac((ulonglong)uVar15,&DAT_18002217b,uVar8,pEVar22,&local_4c4,
                                      &local_4bc,local_4b0,&local_488);
                      }
                      uVar15 = uVar24;
                    }
                    else {
                      uVar15 = uVar23 + uVar24;
                    }
                  }
                  else {
                    do {
                      uVar24 = local_440;
                      local_450 = local_3d8;
                      uVar15 = local_440 + 1;
                      if (local_360 <= uVar23) goto LAB_1800159cc;
                      pcVar16 = &local_4c8;
                      pEVar11 = local_3d8;
                      local_448 = param_1;
                      local_458 = (char *)FUN_18000ab34((longlong)pEVar11,uVar15,(longlong)pcVar16);
                      local_440 = uVar15;
                    } while (local_4c8 == '\0');
                    uVar15 = uVar24;
LAB_1800159cc:
                    local_450 = local_3d8;
                    local_448 = param_1;
                    if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                       ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)
                       ) {
                      local_4b0[0] = 0;
                      local_4b0[1] = 0;
                      local_4c4 = 1;
                      local_4b4 = 0x30c0021;
                      local_4b8 = 0xc;
                      FUN_1800012ac(pEVar11,&DAT_18002217b,pcVar16,pEVar22,&local_4b8,&local_4b4,
                                    &local_4c4,local_4b0);
                    }
                    pEVar22 = *(EXFAT_SA **)(local_4a8 + 0x10);
                    MESSAGE::DisplayMsg(param_3,0x7927,"%ws%d%d");
                    if (DAT_180026980 != '\0') {
                      pEVar22 = (EXFAT_SA *)0x3;
                      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x7928,0);
                      MESSAGE::Display(param_3,"");
                      DAT_180026980 = '\0';
                    }
                    *local_498 = '\x01';
                  }
LAB_180016079:
                  uVar23 = uVar15 + 1;
                  cVar1 = local_4c7;
                } while (uVar23 < local_360);
              }
              FUN_180009e20(DAT_180026984);
              iVar5 = local_490;
              pcVar16 = local_498;
              if (local_4c7 != '\0') {
                pEVar11 = local_3d8;
                pMVar19 = param_3;
                bVar3 = FUN_18000bed0(param_1,local_490,param_3,(longlong)pEVar11,'\x01',local_498);
                if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
                   ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
                  local_488 = 0;
                  local_4b0[0] = (uint)bVar3;
                  local_4bc = 0x3ef0027;
                  local_4c4 = 0x3ef;
                  FUN_1800012ac((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000),
                                &DAT_18002217b,pMVar19,pEVar11,&local_4c4,&local_4bc,local_4b0,
                                &local_488);
                }
                if ((bVar3 == 0) || ((*pcVar16 != '\0' && (iVar5 != 1)))) goto LAB_18001552f;
              }
              uVar23 = (uint)((*(int *)(param_1 + 600) + *(int *)(param_1 + 0x24c) +
                              *(int *)(param_1 + 0x254)) * 100) /
                       *(uint *)(*(longlong *)(param_1 + 0x70) + 0x5c);
              bVar3 = *(byte *)(*(longlong *)(param_1 + 0x70) + 0x70);
              if (((byte)(bVar3 - 1) < 100) && (uVar23 = (uVar23 * 100) / (uint)bVar3, 100 < uVar23)
                 ) {
                uVar23 = 100;
              }
              cVar1 = FUN_180009e20(uVar23);
              if (cVar1 == '\0') goto LAB_180016583;
              if ((iVar5 == 1) && (local_35c != '\0')) {
                uVar2 = CLUSTER_CHAIN::WriteAndSkipBadSectors(local_3b0);
                if (uVar2 != '\0') {
                  local_35c = '\0';
                }
              }
              local_4c7 = '\0';
              if (local_4a8 != (WSTRING *)0x0) {
                (*(code *)**(undefined8 **)local_4a8)(local_4a8,1);
              }
              local_4a8 = (WSTRING *)0x0;
              uVar8 = local_480[0];
            }
            uVar13 = FUN_18000bd74((longlong *)(local_480 + 1),local_4a0,&local_4a8,local_480 + 2,
                                   &local_4c0);
          } while ((char)uVar13 != '\0');
        }
        goto LAB_18001621f;
      }
      if (((5 < DAT_180026000) && ((_DAT_180026010 & 0x400000000000) != 0)) &&
         ((undefined ***)((ulonglong)DAT_180026018 & 0x400000000000) == DAT_180026018)) {
        local_498 = (char *)0x0;
        local_4c4 = 1;
        local_4b4 = 0x318001e;
        local_4b8 = 0x418;
        FUN_1800012ac(puVar10,&DAT_18002217b,pWVar17,uVar21,&local_4b8,&local_4b4,&local_4c4,
                      &local_498);
      }
      uVar13 = 0x791b;
    }
  }
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,uVar13,0,3);
  MESSAGE::Display(param_3,"");
LAB_18001552f:
  cVar25 = '\0';
LAB_18001621f:
  FUN_180009e20(0x32);
  if (cVar25 == '\0') {
    while (uVar13 = FUN_18000bd74((longlong *)(local_480 + 1),local_4a0,&local_4a8,local_480 + 2,
                                  &local_4c0), (char)uVar13 != '\0') {
      if (local_4a8 != (WSTRING *)0x0) {
        (*(code *)**(undefined8 **)local_4a8)(local_4a8,1);
      }
      local_4a8 = (WSTRING *)0x0;
    }
  }
  FUN_18001c780((OBJECT *)&local_438);
  local_400 = (EXFAT_SA *)0x0;
  local_410[0] = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)local_410);
  local_468[0] = &PTR_FUN_18001f1b8;
  local_458 = (char *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_468);
  HMEM::~HMEM(local_318);
  EXFATDIR::~EXFATDIR(local_3d8);
  DSTRING::~DSTRING(local_348);
  DSTRING::~DSTRING(local_2c0);
  DSTRING::~DSTRING(local_290);
  DSTRING::~DSTRING(local_2f0);
  return cVar25;
}


/* ==================== FUN_180016660 @ 180016660 ==================== */

uint FUN_180016660(uint param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  uint uVar2;
  uint local_28 [10];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  bVar1 = FUN_18000b5d0(local_28,param_1,(param_2 & 0xffffff7f) - 2 < 2,
                        (ulonglong)(param_2 >> 7 & 1),param_3);
  uVar2 = 0;
  if (bVar1) {
    uVar2 = local_28[0];
  }
  if (local_28[4] != 0) {
    uVar2 = uVar2 | 0x80;
  }
  if (local_28[5] != 0) {
    uVar2 = uVar2 | 0x40;
  }
  return uVar2;
}


/* ==================== FUN_1800166d0 @ 1800166d0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800166d0(int param_1,uint param_2,int param_3)

{
  uint6 uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined8 local_18;
  
  uVar4 = param_2 & 0x7fffffff;
  if (((param_1 == 0) && (param_3 == 0)) && (uVar4 == 0)) {
    if (DAT_180027218 == '\0') {
      if ((DAT_180027220 != (code *)0x0) && (cVar2 = (*DAT_180027220)(), cVar2 != '\0')) {
        return;
      }
      bVar3 = FUN_180009fbc(0x180026048);
      if (bVar3) {
        FUN_18000bbbc((LPCRITICAL_SECTION)(DAT_180026060 + 0x19),DAT_180026060);
        FUN_18000e574(DAT_180026060);
        return;
      }
    }
  }
  else {
    if (uVar4 >> 0x1e != 0) {
      FUN_18000ccd4(&DAT_180026048,param_1,(short)param_2,param_3);
      return;
    }
    if ((param_3 == 0) && (uVar4 != 0xfe)) {
      local_18._0_6_ = CONCAT24((short)uVar4,param_1);
      uVar1 = (uint6)local_18;
      local_18 = (ulonglong)(uint6)local_18;
      if ((int)param_2 < 0) {
        local_18 = CONCAT26(1,uVar1);
      }
      if (DAT_180027118 == (FARPROC)0x0) {
        if (DAT_180027178 == (HMODULE)0x0) {
          DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
        }
        DAT_180027118 = GetProcAddress(DAT_180027178,"RtlNotifyFeatureUsage");
        if (DAT_180027118 == (FARPROC)0x0) {
          return;
        }
      }
      (*DAT_180027118)(&local_18);
      return;
    }
    FUN_18000e344(&DAT_180026048,param_1,uVar4,param_3);
  }
  return;
}


/* ==================== FUN_180016810 @ 180016810 ==================== */

void FUN_180016810(ulonglong *param_1,longlong param_2,longlong param_3)

{
  if (param_3 == -1) {
    FUN_180011534(&DAT_180026048,param_1,param_2);
    return;
  }
  FUN_180011424(&DAT_180026048,param_1,param_2,param_3);
  return;
}


/* ==================== FUN_180016850 @ 180016850 ==================== */

void FUN_180016850(ulonglong param_1)

{
  LPCRITICAL_SECTION p_Var1;
  
  if ((param_1 >> 0x1f & 1) == 0) {
    if (DAT_180026048 == '\0') {
      return;
    }
    p_Var1 = (LPCRITICAL_SECTION)&DAT_180026090;
  }
  else {
    if (DAT_180026048 == '\0') {
      return;
    }
    param_1 = param_1 & 0xffffffff7fffffff;
    p_Var1 = (LPCRITICAL_SECTION)&DAT_1800260e0;
  }
  FUN_180011b18(p_Var1,(PSRWLOCK)&DAT_180026068,param_1);
  return;
}


/* ==================== FUN_1800168a8 @ 1800168a8 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800168a8(longlong param_1,longlong param_2)

{
  code *pcVar1;
  undefined2 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined2 *)(param_1 + 4);
    do {
      pcVar1 = DAT_1800270f8;
      if ((DAT_1800270f8 != (code *)0x0) || (pcVar1 = DAT_1800270f0, DAT_1800270f0 != (code *)0x0))
      {
        (*pcVar1)(*(undefined4 *)(puVar2 + -2),*puVar2,puVar2[1],0);
      }
      puVar2 = puVar2 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


/* ==================== FUN_180016910 @ 180016910 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180016910(undefined8 param_1,undefined8 param_2,uint param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleW(L"kernelbase.dll");
  pFVar1 = GetProcAddress(hModule,"RaiseFailFastException");
  if (pFVar1 != (FARPROC)0x0) {
    (*pFVar1)(param_1,param_2,param_3);
  }
  return;
}


/* ==================== FUN_18001697c @ 18001697c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001697c(longlong param_1)

{
  code *pcVar1;
  undefined4 local_a8;
  undefined4 local_a4;
  longlong local_98;
  undefined4 local_90;
  undefined8 local_88;
  longlong local_80;
  ulonglong local_78;
  
  if (DAT_180027270 != (code *)0x0) {
    (*DAT_180027270)();
  }
  if (DAT_180027200 != (code *)0x0) {
    (*DAT_180027200)(param_1);
  }
  memset(&local_a8,0,0x98);
  local_98 = *(longlong *)(param_1 + 0x88);
  local_90 = 1;
  local_a8 = 0xc0000409;
  local_a4 = 1;
  local_88 = 7;
  if (local_98 == 0) {
    FUN_180016a2c(&local_a8);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_80 = (longlong)*(int *)(param_1 + 8);
  local_78 = (ulonglong)*(uint *)(param_1 + 0x40);
  local_90 = 3;
  FUN_180016a2c(&local_a8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


/* ==================== FUN_180016a2c @ 180016a2c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180016a2c(undefined8 param_1)

{
  code *pcVar1;
  
  if (DAT_180027210 != (code *)0x0) {
    (*DAT_180027210)(param_1,0);
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
  return;
}


/* ==================== FUN_180016a58 @ 180016a58 ==================== */

ulonglong FUN_180016a58(short *param_1,longlong *param_2,void *param_3)

{
  errno_t eVar1;
  void *in_RAX;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  rsize_t _DstSize;
  void *_Dst;
  short *_Src;
  rsize_t _MaxCount;
  ulonglong _MaxCount_00;
  void *pvVar2;
  short local_res8 [4];
  
  _Dst = (void *)*param_2;
  if ((char)param_1[1] == '\x01') {
    pvVar2 = (void *)((longlong)_Dst + 2);
    if (param_3 < pvVar2) goto LAB_180016b1c;
    local_res8[0] = param_1[2];
    _Src = local_res8;
    _MaxCount = 2;
    _DstSize = 2;
LAB_180016ac3:
    eVar1 = memcpy_s(_Dst,_DstSize,_Src,_MaxCount);
    in_RAX = (void *)CONCAT44(extraout_var,eVar1);
    _Dst = pvVar2;
  }
  else if ((char)param_1[1] == '\x02') {
    pvVar2 = (void *)((longlong)_Dst + 4);
    if (param_3 < pvVar2) goto LAB_180016b1c;
    _DstSize = 4;
    _Src = param_1 + 2;
    _MaxCount = 4;
    goto LAB_180016ac3;
  }
  if (*param_1 == 0) {
    if (param_3 < (void *)((longlong)_Dst + 2U)) goto LAB_180016b1c;
    memcpy_s(_Dst,(longlong)param_3 - (longlong)_Dst,param_1 + 4,2);
    _Dst = (void *)((longlong)_Dst + 2U);
  }
  _MaxCount_00 = (ulonglong)(ushort)param_1[4];
  in_RAX = (void *)(_MaxCount_00 + (longlong)_Dst);
  if (in_RAX <= param_3) {
    eVar1 = memcpy_s(_Dst,(longlong)param_3 - (longlong)_Dst,*(void **)(param_1 + 0xc),_MaxCount_00)
    ;
    *param_2 = (ulonglong)(ushort)param_1[4] + (longlong)_Dst;
    return CONCAT71((int7)(CONCAT44(extraout_var_00,eVar1) >> 8),1);
  }
LAB_180016b1c:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}


/* ==================== FUN_180016b68 @ 180016b68 ==================== */

void FUN_180016b68(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
  return;
}


/* ==================== FUN_180016b78 @ 180016b78 ==================== */

void FUN_180016b78(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 unaff_retaddr;
  undefined8 in_stack_ffffffffffffffe8;
  
  FUN_1800080b8(param_1,param_2,param_3,param_4,in_stack_ffffffffffffffe8,unaff_retaddr);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


/* ==================== FUN_180016b94 @ 180016b94 ==================== */

void FUN_180016b94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 unaff_retaddr;
  undefined8 in_stack_ffffffffffffffd8;
  
  FUN_1800082a4(param_1,0x148a,"onecore\\internal\\sdk\\inc\\wil\\Staging.h",param_4,
                in_stack_ffffffffffffffd8,unaff_retaddr);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


/* ==================== FUN_180016bc0 @ 180016bc0 ==================== */

void FUN_180016bc0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_18001f110;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = uVar1;
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  return;
}


/* ==================== FUN_180016be4 @ 180016be4 ==================== */

ulonglong FUN_180016be4(longlong param_1)

{
  uint *puVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined4 local_res8;
  undefined2 local_resc;
  undefined8 local_res10;
  byte local_18 [8];
  uint local_10 [2];
  
  lVar5 = param_1;
  FUN_18000a5d8(param_1,(uint *)local_18);
  uVar4 = *(uint *)PTR_DAT_180023318;
  if ((uVar4 & 4) == 0) {
    puVar1 = FUN_18000a5d8(lVar5,local_10);
    local_res10 = *(undefined8 *)puVar1;
    uVar4 = (uint)local_res10;
  }
  uVar3 = 0;
  local_res8 = 0;
  local_resc = 2;
  FUN_180010958((uint *)(param_1 + 8),0x332f8d2,uVar4 >> 10 & 1,uVar4 >> 0xb & 1,
                (longlong)&local_res8,(uint)(local_18[0] & 1),3);
  uVar6 = rdtsc();
  uVar2 = CONCAT44(extraout_var,(int)uVar6);
  uVar6 = uVar6 & 0xffffffff00000000 | uVar2;
  do {
    if (uVar6 <= uVar3) break;
    LOCK();
    uVar2 = *(ulonglong *)PTR_DAT_180023328;
    bVar7 = uVar3 == uVar2;
    if (bVar7) {
      *(ulonglong *)PTR_DAT_180023328 = uVar6;
    }
    else {
      uVar3 = uVar2;
    }
    UNLOCK();
    uVar2 = uVar3;
  } while (!bVar7);
  return CONCAT71((int7)(uVar2 >> 8),local_18[0]) & 0xffffffffffffff01;
}


/* ==================== FUN_180016cb0 @ 180016cb0 ==================== */

ulonglong FUN_180016cb0(longlong param_1)

{
  uint *puVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined4 local_res8;
  undefined2 local_resc;
  byte local_18 [8];
  uint local_10 [2];
  
  lVar5 = param_1;
  FUN_18000a6c8(param_1,(uint *)local_18);
  uVar4 = *(uint *)PTR_DAT_180023330;
  if ((uVar4 & 4) == 0) {
    puVar1 = FUN_18000a6c8(lVar5,local_10);
    uVar4 = (uint)*(undefined8 *)puVar1;
  }
  uVar3 = 0;
  local_res8 = 0;
  local_resc = 1;
  FUN_180010958((uint *)(param_1 + 8),0x3907535,uVar4 >> 10 & 1,uVar4 >> 0xb & 1,
                (longlong)&local_res8,(uint)(local_18[0] & 1),0);
  uVar6 = rdtsc();
  uVar2 = CONCAT44(extraout_var,(int)uVar6);
  uVar6 = uVar6 & 0xffffffff00000000 | uVar2;
  do {
    if (uVar6 <= uVar3) break;
    LOCK();
    uVar2 = *(ulonglong *)PTR_DAT_180023340;
    bVar7 = uVar3 == uVar2;
    if (bVar7) {
      *(ulonglong *)PTR_DAT_180023340 = uVar6;
    }
    else {
      uVar3 = uVar2;
    }
    UNLOCK();
    uVar2 = uVar3;
  } while (!bVar7);
  return CONCAT71((int7)(uVar2 >> 8),local_18[0]) & 0xffffffffffffff01;
}


/* ==================== FUN_180016d78 @ 180016d78 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180016d78(MESSAGE *param_1,char *param_2)

{
  if (*param_2 != '\0') {
    (**(code **)(*(longlong *)param_1 + 0x20))(param_1,0x3fc,0,1);
    MESSAGE::Display(param_1,"");
    *param_2 = '\0';
  }
  return;
}


/* ==================== FUN_180016dd4 @ 180016dd4 ==================== */

undefined8 FUN_180016dd4(longlong *param_1,void *param_2,ulonglong param_3)

{
  void *_Dst;
  ulonglong uVar1;
  errno_t eVar2;
  undefined8 uVar3;
  undefined4 extraout_var;
  ulonglong uVar4;
  
  if ((ulonglong)(param_1[2] - *param_1) <= (param_1[1] - *param_1) + param_3) {
    uVar1 = (param_1[2] - *param_1) * 2;
    uVar4 = param_3;
    if (param_3 < uVar1) {
      uVar4 = uVar1;
    }
    uVar3 = FUN_180016e80(param_1,uVar4);
    if ((char)uVar3 == '\0') {
      return uVar3;
    }
  }
  _Dst = (void *)param_1[1];
  eVar2 = memcpy_s(_Dst,-(ulonglong)(_Dst < (void *)param_1[2]) & param_1[2] - (longlong)_Dst,
                   param_2,param_3);
  param_1[1] = param_1[1] + param_3;
  return CONCAT71((int7)(CONCAT44(extraout_var,eVar2) >> 8),1);
}


/* ==================== FUN_180016e80 @ 180016e80 ==================== */

undefined8 FUN_180016e80(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  LPVOID lpMem;
  DWORD dwErrCode;
  ulonglong uVar3;
  LPVOID _Dst;
  ulonglong extraout_RAX;
  HANDLE hHeap;
  ulonglong extraout_RAX_00;
  SIZE_T _DstSize;
  
  uVar3 = param_1[2] - *param_1;
  if (uVar3 < param_2) {
    dwErrCode = GetLastError();
    _DstSize = (param_2 & 0xffffffffffffffc0) + 0x40;
    _Dst = FUN_18000be10(0,_DstSize);
    if (_Dst == (LPVOID)0x0) {
      SetLastError(dwErrCode);
      return extraout_RAX & 0xffffffffffffff00;
    }
    lVar1 = param_1[1];
    lVar2 = *param_1;
    memcpy_s(_Dst,_DstSize,(void *)*param_1,lVar1 - lVar2);
    lpMem = (LPVOID)param_1[3];
    param_1[3] = (longlong)_Dst;
    if (lpMem != (LPVOID)0x0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (lVar1 - lVar2) + (longlong)_Dst;
    param_1[2] = (longlong)_Dst + _DstSize;
    SetLastError(dwErrCode);
    uVar3 = extraout_RAX_00;
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}


/* ==================== FUN_180016f78 @ 180016f78 ==================== */

void FUN_180016f78(undefined8 *param_1,undefined8 param_2)

{
  PTP_TIMER pti;
  DWORD dwErrCode;
  
  pti = (PTP_TIMER)*param_1;
  if (pti != (PTP_TIMER)0x0) {
    dwErrCode = GetLastError();
    SetThreadpoolTimer(pti,(PFILETIME)0x0,0,0);
    WaitForThreadpoolTimerCallbacks(pti,1);
    CloseThreadpoolTimer(pti);
    SetLastError(dwErrCode);
  }
  *param_1 = param_2;
  return;
}


/* ==================== FUN_180017010 @ 180017010 ==================== */

void FUN_180017010(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  HANDLE hObject;
  DWORD dwErrCode;
  BOOL BVar1;
  undefined8 unaff_retaddr;
  
  hObject = (HANDLE)*param_1;
  if (hObject != (HANDLE)0x0) {
    dwErrCode = GetLastError();
    BVar1 = CloseHandle(hObject);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180016b78(unaff_retaddr,0x9dd,param_3,param_4);
    }
    SetLastError(dwErrCode);
  }
  *param_1 = param_2;
  return;
}


/* ==================== FUN_180017090 @ 180017090 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180017090(longlong *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  INT_PTR IVar6;
  ulonglong uVar7;
  int *piVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int *piVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined4 uStackX_24;
  undefined1 uStack0000000000000028;
  undefined1 uStack000000000000002c;
  undefined1 uStack0000000000000038;
  undefined8 uStack_20;
  
  uStack_20 = 0x1800170b5;
  lVar5 = FUN_18001cdd0();
  lVar5 = -lVar5;
  iVar4 = 0;
  uVar7 = 0;
  iVar11 = 0;
  if (0xb < (ulonglong)(param_1[1] - *param_1)) {
    iVar10 = 0;
    do {
      uVar9 = 0;
      uVar12 = 0x1000;
      *(undefined8 *)((longlong)&uStack_20 + lVar5) = 0x1800170ff;
      memset(&uStack0000000000000038 + lVar5,0,0x1000);
      *(undefined4 *)(&uStack000000000000002c + lVar5) = 0;
      *(undefined1 **)((longlong)register0x00000020 + lVar5 + 0x10) =
           &uStack0000000000000028 + lVar5;
      *(undefined4 *)(&uStack0000000000000028 + lVar5) = 0x1000;
      *(undefined1 **)((longlong)register0x00000020 + lVar5 + 8) = &uStack0000000000000038 + lVar5;
      *(undefined8 *)((longlong)&uStack_20 + lVar5) = 0x180017131;
      IVar6 = FUN_18001777c(&DAT_180021920,uVar9,uVar12,&uStack000000000000002c + lVar5,
                            *(undefined8 *)((longlong)register0x00000020 + lVar5 + 8),
                            *(undefined8 *)((longlong)register0x00000020 + lVar5 + 0x10));
      iVar4 = (int)IVar6;
      if (iVar4 == 0) {
        uVar7 = (ulonglong)*(uint *)(&uStack0000000000000028 + lVar5);
        if (uVar7 != (uVar7 / 0xc) * 0xc) {
          uVar7 = 0;
          *(undefined4 *)(&uStack0000000000000028 + lVar5) = 0;
        }
        piVar13 = (int *)*param_1;
        uVar15 = uVar7 / 0xc;
        piVar1 = piVar13 + ((ulonglong)(param_1[1] - (longlong)piVar13) / 0xc) * 3;
        while( true ) {
          if (piVar13 == piVar1) break;
          piVar2 = (int *)(&uStack0000000000000038 + lVar5 + uVar15 * 0xc);
          piVar8 = (int *)(&uStack0000000000000038 + lVar5);
          if ((int *)(&uStack0000000000000038 + lVar5) != piVar2) {
            do {
              if ((*piVar8 == *piVar13) && ((short)piVar8[1] == (short)piVar13[1])) {
                piVar8[2] = piVar8[2] + piVar13[2];
                uVar7 = (ulonglong)*(uint *)(&uStack0000000000000028 + lVar5);
                goto LAB_1800171f2;
              }
              piVar8 = piVar8 + 3;
            } while (piVar8 != piVar2);
          }
          if (uVar7 + 0xc < 0x1001) {
            uVar14 = (uint)uVar7 + 0xc;
            uVar7 = (ulonglong)uVar14;
            *(undefined8 *)piVar2 = *(undefined8 *)piVar13;
            uVar15 = (ulonglong)((int)uVar15 + 1);
            piVar2[2] = piVar13[2];
            *(uint *)(&uStack0000000000000028 + lVar5) = uVar14;
          }
LAB_1800171f2:
          piVar13 = piVar13 + 3;
        }
        uVar3 = *(undefined4 *)(&uStack000000000000002c + lVar5);
        *(undefined4 *)((longlong)register0x00000020 + lVar5 + 0x18) = 1;
        *(undefined4 *)((longlong)register0x00000020 + lVar5 + 0x10) = uVar3;
        *(undefined8 *)((longlong)&uStack_20 + lVar5) = 0x18001721f;
        uVar7 = FUN_180017824(&DAT_180021920,&uStack0000000000000038 + lVar5,(uint)uVar7,uVar7,
                              *(undefined8 *)((longlong)register0x00000020 + lVar5 + 8),
                              *(undefined4 *)((longlong)register0x00000020 + lVar5 + 0x10),
                              *(undefined4 *)((longlong)register0x00000020 + lVar5 + 0x18));
        uVar7 = uVar7 & 0xffffffff;
      }
      iVar10 = iVar10 + 1;
      iVar11 = (int)uVar7;
    } while (((iVar11 == -0x3fffffff) && (iVar10 < 100)) && (iVar4 == 0));
  }
  if (iVar4 == 0) {
    iVar4 = iVar11;
  }
  *(undefined8 *)((longlong)&uStack_20 + lVar5) = 0x18001724e;
  return iVar4;
}


/* ==================== FUN_180017284 @ 180017284 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_180017284(uint *param_1,uint param_2,int param_3,undefined8 param_4,uint *param_5,
             undefined4 *param_6)

{
  int iVar1;
  INT_PTR IVar2;
  undefined8 uVar3;
  undefined1 auStack_78 [48];
  undefined8 local_48;
  undefined8 local_40;
  uint local_38;
  ulonglong local_30;
  
  local_30 = DAT_1800261c0 ^ (ulonglong)auStack_78;
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  *param_6 = 1;
  local_48 = 0;
  uVar3 = 0;
  local_40 = 0;
  local_38 = 0;
  if (DAT_180027130 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027130 = GetProcAddress(DAT_180027178,"RtlQueryFeatureConfiguration");
    if (DAT_180027130 == (FARPROC)0x0) {
      iVar1 = -0x3ffffec7;
      goto LAB_1800173b6;
    }
  }
  IVar2 = (*DAT_180027130)((ulonglong)param_2,(ulonglong)(param_3 == 0),&local_48,&local_40);
  iVar1 = (int)IVar2;
  if (iVar1 == 0) {
    *param_1 = local_40._4_4_ >> 4 & 3;
    *(byte *)(param_1 + 1) = (byte)((ulonglong)local_40 >> 0x28) & 0x3f;
    param_1[3] = local_38;
    param_1[2] = local_40._4_4_ >> 0xe & 3;
    param_1[5] = local_40._4_4_ >> 6 & 1;
    param_1[4] = local_40._4_4_ >> 7 & 1;
  }
  else {
    if (iVar1 != 0x117) goto LAB_1800173b6;
    param_1[4] = local_40._4_4_ >> 7 & 1;
  }
  uVar3 = 1;
LAB_1800173b6:
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)(iVar1 != -0x7fffffde);
  }
  return uVar3;
}


/* ==================== FUN_1800173f0 @ 1800173f0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1800173f0(uint param_1,uint param_2,undefined1 param_3)

{
  FARPROC pFVar1;
  
  pFVar1 = DAT_180027110;
  if (DAT_180027110 == (FARPROC)0x0) {
    if ((DAT_180027170 != (HMODULE)0x0) ||
       (DAT_180027170 = GetModuleHandleW(L"kernelbase.dll"), DAT_180027170 != (HMODULE)0x0)) {
      pFVar1 = GetProcAddress(DAT_180027170,"LogStagedFeatureUsage");
    }
    DAT_180027110 = pFVar1;
    if (pFVar1 == (FARPROC)0x0) {
      return;
    }
  }
  (*DAT_180027110)((ulonglong)param_1,(ulonglong)param_2,param_3);
  return;
}


/* ==================== FUN_180017494 @ 180017494 ==================== */

uint * FUN_180017494(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_3 == 0) {
LAB_180017692:
    uVar5 = *param_2;
    do {
      uVar4 = uVar5;
      param_1[1] = 0;
      uVar5 = uVar4 | 1;
      if ((uVar4 >> 0xe & 1) != (uint)(param_3 == 4)) {
        uVar3 = uVar4 >> 5 & 0x1ff;
        if (uVar3 != 0) {
          param_1[1] = uVar3;
          param_1[2] = ~-(uint)(param_3 != 0) & 4;
          uVar5 = uVar4 & 0xffffc01f | 1;
        }
        uVar3 = 0;
        if (param_3 == 4) {
          uVar3 = 0x4000;
        }
        uVar5 = uVar3 | uVar5 & 0xffffbfff;
      }
      uVar6 = uVar5 >> 5 & 0x1ff;
      uVar3 = uVar6 + 1;
      if ((0x1ff < uVar3) || (uVar3 < uVar6)) {
        uVar3 = 1;
        param_1[2] = param_3;
        param_1[1] = uVar6;
      }
      LOCK();
      uVar6 = *param_2;
      if (uVar4 == uVar6) {
        *param_2 = uVar5 ^ (uVar3 << 5 ^ uVar5) & 0x3fe0;
        uVar5 = uVar4;
      }
      else {
        uVar5 = uVar6;
      }
      UNLOCK();
    } while (uVar4 != uVar6);
    *param_1 = ~uVar4 & 1;
  }
  else {
    if (param_3 != 1) {
      if ((param_3 == 2) || (param_3 == 3)) {
LAB_18001756c:
        uVar5 = 0;
        if (param_3 == 2) {
          uVar5 = 2;
        }
        else if (param_3 == 3) {
          uVar5 = 8;
        }
        else if (param_3 == 6) {
          uVar5 = 4;
        }
        else if (param_3 == 7) {
          uVar5 = 0x10;
        }
        uVar3 = 1;
        uVar4 = *param_2;
        do {
          uVar2 = uVar4;
          uVar4 = uVar5 | uVar2;
          param_1[4] = (uint)(uVar4 == uVar2);
          uVar6 = uVar4 | 1;
          if (uVar4 == uVar2) {
            uVar6 = uVar4;
          }
          LOCK();
          uVar1 = *param_2;
          if (uVar2 == uVar1) {
            *param_2 = uVar6;
            uVar4 = uVar2;
          }
          else {
            uVar4 = uVar1;
          }
          UNLOCK();
        } while (uVar2 != uVar1);
        if (((uVar6 & 1) == 0) || ((uVar2 & 1) != 0)) {
          uVar3 = 0;
        }
        *param_1 = uVar3;
        return param_1;
      }
      if (param_3 == 4) goto LAB_180017692;
      if (param_3 != 5) {
        if ((param_3 != 6) && (param_3 != 7)) {
          uVar5 = param_3 - 0x140;
          if ((int)uVar5 < 0x40) {
            uVar4 = param_2[1];
            do {
              if (((uVar4 & 0x10) == 0) || ((uVar4 >> 5 & 0x3f) != uVar5)) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
              param_1[4] = uVar3;
              LOCK();
              uVar3 = param_2[1];
              bVar7 = uVar4 == uVar3;
              if (bVar7) {
                param_2[1] = (uVar5 * 0x20 ^ uVar4) & 0x7e0 ^ uVar4 | 0x10;
              }
              else {
                uVar4 = uVar3;
              }
              UNLOCK();
            } while (!bVar7);
            if (param_1[4] != 0) {
              return param_1;
            }
          }
          param_1[3] = 0;
          param_1[2] = param_3;
          param_1[1] = 1;
          return param_1;
        }
        goto LAB_18001756c;
      }
    }
    uVar5 = *param_2;
    do {
      uVar4 = uVar5;
      param_1[1] = 0;
      uVar5 = uVar4 | 1;
      if ((uVar4 >> 0x16 & 1) != (uint)(param_3 == 5)) {
        uVar3 = uVar4 >> 0xf & 0x7f;
        if (uVar3 != 0) {
          param_1[1] = uVar3;
          uVar3 = 5;
          if (param_3 != 1) {
            uVar3 = 1;
          }
          uVar5 = uVar4 & 0xffc07fff | 1;
          param_1[2] = uVar3;
        }
        uVar3 = 0;
        if (param_3 == 5) {
          uVar3 = 0x400000;
        }
        uVar5 = uVar3 | uVar5 & 0xffbfffff;
      }
      uVar6 = uVar5 >> 0xf & 0x7f;
      uVar3 = uVar6 + 1;
      if ((0x7f < uVar3) || (uVar3 < uVar6)) {
        uVar3 = 1;
        param_1[2] = param_3;
        param_1[1] = uVar6;
      }
      LOCK();
      uVar6 = *param_2;
      if (uVar4 == uVar6) {
        *param_2 = uVar5 ^ (uVar3 << 0xf ^ uVar5) & 0x3f8000;
        uVar5 = uVar4;
      }
      else {
        uVar5 = uVar6;
      }
      UNLOCK();
    } while (uVar4 != uVar6);
    *param_1 = ~uVar4 & 1;
  }
  param_1[4] = 0;
  return param_1;
}


/* ==================== FUN_18001777c @ 18001777c ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_18001777c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6)

{
  INT_PTR IVar1;
  
  if (DAT_180027140 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027140 = GetProcAddress(DAT_180027178,"NtQueryWnfStateData");
    if (DAT_180027140 == (FARPROC)0x0) {
      return 0xc0000139;
    }
  }
  IVar1 = (*DAT_180027140)(param_1,0,0,param_4,param_5,param_6);
  return IVar1;
}


/* ==================== FUN_180017824 @ 180017824 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

INT_PTR FUN_180017824(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                     undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  INT_PTR IVar1;
  
  if (DAT_180027138 == (FARPROC)0x0) {
    if (DAT_180027178 == (HMODULE)0x0) {
      DAT_180027178 = GetModuleHandleW(L"ntdll.dll");
    }
    DAT_180027138 = GetProcAddress(DAT_180027178,"NtUpdateWnfStateData");
    if (DAT_180027138 == (FARPROC)0x0) {
      return 0xc0000139;
    }
  }
  IVar1 = (*DAT_180027138)(param_1,param_2,param_3,0,0,param_6,param_7);
  return IVar1;
}


/* ==================== EXFATDIR @ 1800178e0 ==================== */

/* public: __cdecl EXFATDIR::EXFATDIR(void) __ptr64 */

EXFATDIR * __thiscall EXFATDIR::EXFATDIR(EXFATDIR *this)

{
                    /* 0x178e0  2  ??0EXFATDIR@@QEAA@XZ */
  OBJECT::OBJECT((OBJECT *)this);
  *(undefined ***)this = &PTR_FUN_18001f1a0;
  CLUSTER_CHAIN::CLUSTER_CHAIN((CLUSTER_CHAIN *)(this + 0x28));
  *(undefined8 *)(this + 8) = DAT_180027010;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  return this;
}


/* ==================== ~EXFATDIR @ 180017940 ==================== */

/* public: virtual __cdecl EXFATDIR::~EXFATDIR(void) __ptr64 */

void __thiscall EXFATDIR::~EXFATDIR(EXFATDIR *this)

{
                    /* 0x17940  7  ??1EXFATDIR@@UEAA@XZ */
  *(undefined ***)this = &PTR_FUN_18001f1a0;
  FUN_180017f98((longlong)this);
  CLUSTER_CHAIN::~CLUSTER_CHAIN((CLUSTER_CHAIN *)(this + 0x28));
                    /* WARNING: Could not recover jumptable at 0x000180017969. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT((OBJECT *)this);
  return;
}


/* ==================== FUN_180017980 @ 180017980 ==================== */

EXFATDIR * FUN_180017980(EXFATDIR *param_1,ulonglong param_2)

{
  EXFATDIR *pEVar1;
  EXFATDIR *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    EXFATDIR::~EXFATDIR(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (EXFATDIR *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pEVar1 = param_1 + -8;
    lVar2 = *(longlong *)pEVar1;
    this = param_1 + lVar2 * 0x90;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x90;
      EXFATDIR::~EXFATDIR(this);
    }
    if (((param_2 & 1) != 0) && (pEVar1 != (EXFATDIR *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pEVar1);
    }
    param_1 = pEVar1;
  }
  return param_1;
}


/* ==================== FUN_180017a50 @ 180017a50 ==================== */

OBJECT * FUN_180017a50(OBJECT *param_1,ulonglong param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_18001f188;
  OBJECT::~OBJECT(param_1);
  if ((param_2 & 1) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


/* ==================== FUN_180017ab0 @ 180017ab0 ==================== */

ushort FUN_180017ab0(byte *param_1,uint param_2,char param_3)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      if ((param_3 == '\0') || (1 < uVar1 - 2)) {
        uVar2 = (uVar2 >> 1) + uVar2 * -0x8000 + (ushort)*param_1;
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 < param_2);
  }
  return uVar2;
}


/* ==================== FUN_180017b1c @ 180017b1c ==================== */

ulonglong FUN_180017b1c(longlong param_1,uint param_2,longlong param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 extraout_RAX;
  ulonglong uVar4;
  ulonglong extraout_RAX_00;
  uint uVar5;
  uint uVar6;
  undefined **local_88 [2];
  char *local_78;
  longlong local_70;
  undefined8 local_68;
  uint local_60;
  undefined **local_58 [2];
  char *local_48;
  longlong local_40;
  undefined8 local_38;
  uint local_30;
  
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_58);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_88);
  uVar5 = 0;
  if (param_2 < *(uint *)(param_1 + 0x78)) {
    if ((*(longlong **)(param_1 + 0x38) == (longlong *)0x0) ||
       (lVar3 = **(longlong **)(param_1 + 0x38), lVar3 == 0)) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(longlong *)(lVar3 + 0x10);
    }
    local_48 = (char *)((ulonglong)(param_2 << 5) + lVar3);
  }
  else {
    local_48 = (char *)0x0;
  }
  local_38 = *(undefined8 *)(param_1 + 0x20);
  local_40 = param_1;
  local_30 = param_2;
  if ((local_48 == (char *)0x0) || (*local_48 != -0x40)) {
LAB_180017cb3:
    local_78 = (char *)0x0;
    local_88[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_88);
    local_48 = (char *)0x0;
    local_58[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_58);
    uVar4 = extraout_RAX_00 & 0xffffffffffffff00;
  }
  else {
    bVar1 = local_48[3];
    if (bVar1 != 0) {
      do {
        param_2 = param_2 + 1;
        local_78 = (char *)0x0;
        if (param_4 <= uVar5) break;
        if (param_2 < *(uint *)(param_1 + 0x78)) {
          if ((*(longlong **)(param_1 + 0x38) != (longlong *)0x0) &&
             (lVar3 = **(longlong **)(param_1 + 0x38), lVar3 != 0)) {
            local_78 = *(char **)(lVar3 + 0x10);
          }
          local_78 = local_78 + param_2 * 0x20;
        }
        local_68 = *(undefined8 *)(param_1 + 0x20);
        local_70 = param_1;
        local_60 = param_2;
        if ((local_78 == (char *)0x0) || (*local_78 != -0x3f)) goto LAB_180017cb3;
        uVar2 = bVar1 - uVar5;
        uVar6 = 0xf;
        if (uVar2 < 0xf) {
          uVar6 = uVar2;
        }
        if (param_4 - uVar5 < uVar6) {
          uVar6 = param_4 - uVar5;
        }
        memcpy((void *)(param_3 + (ulonglong)uVar5 * 2),local_78 + 2,(ulonglong)uVar6 * 2);
        if (uVar6 == 0) goto LAB_180017cb3;
        uVar5 = uVar5 + uVar6;
      } while (uVar5 < bVar1);
    }
    local_78 = (char *)0x0;
    local_88[0] = &PTR_FUN_18001f1b8;
    uVar6 = param_4 - 1;
    if (uVar5 <= param_4 - 1) {
      uVar6 = uVar5;
    }
    *(undefined2 *)(param_3 + (ulonglong)uVar6 * 2) = 0;
    OBJECT::~OBJECT((OBJECT *)local_88);
    local_48 = (char *)0x0;
    local_58[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_58);
    uVar4 = CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
  }
  return uVar4;
}


/* ==================== FUN_180017d18 @ 180017d18 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180017d18(longlong param_1,void *param_2,undefined2 param_3,char param_4,
                       undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       longlong param_9)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined6 extraout_var;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined1 auStack_78 [32];
  uint local_58 [2];
  _SYSTEMTIME local_50;
  ulonglong local_40;
  
  local_40 = DAT_1800261c0 ^ (ulonglong)auStack_78;
  local_58[0] = 0;
  uVar8 = 0xffffffffffffffff;
  local_50.wYear = 0;
  local_50.wMonth = 0;
  local_50.wDayOfWeek = 0;
  local_50.wDay = 0;
  local_50.wHour = 0;
  local_50.wMinute = 0;
  local_50.wSecond = 0;
  local_50.wMilliseconds = 0;
  do {
    uVar8 = uVar8 + 1;
  } while (*(short *)((longlong)param_2 + uVar8 * 2) != 0);
  uVar2 = 0;
  uVar7 = (uint)uVar8;
  if ((0xf < uVar7) || (uVar2 = FUN_180018248(param_1,3,local_58), (char)uVar2 == '\0')) {
    return uVar2 & 0xffffffffffffff00;
  }
  if ((*(longlong **)(param_1 + 0x38) == (longlong *)0x0) ||
     (lVar3 = **(longlong **)(param_1 + 0x38), lVar3 == 0)) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(longlong *)(lVar3 + 0x10);
  }
  pbVar9 = (byte *)((ulonglong)local_58[0] * 0x20 + lVar3);
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  pbVar9[4] = 0;
  pbVar9[5] = 0;
  pbVar9[6] = 0;
  pbVar9[7] = 0;
  pbVar9[8] = 0;
  pbVar9[9] = 0;
  pbVar9[10] = 0;
  pbVar9[0xb] = 0;
  pbVar9[0xc] = 0;
  pbVar9[0xd] = 0;
  pbVar9[0xe] = 0;
  pbVar9[0xf] = 0;
  pbVar9[0x10] = 0;
  pbVar9[0x11] = 0;
  pbVar9[0x12] = 0;
  pbVar9[0x13] = 0;
  pbVar9[0x14] = 0;
  pbVar9[0x15] = 0;
  pbVar9[0x16] = 0;
  pbVar9[0x17] = 0;
  pbVar9[0x18] = 0;
  pbVar9[0x19] = 0;
  pbVar9[0x1a] = 0;
  pbVar9[0x1b] = 0;
  pbVar9[0x1c] = 0;
  pbVar9[0x1d] = 0;
  pbVar9[0x1e] = 0;
  pbVar9[0x1f] = 0;
  pbVar9[0] = 0x85;
  pbVar9[1] = 2;
  *(undefined2 *)(pbVar9 + 4) = param_3;
  GetLocalTime(&local_50);
  uVar6 = *(ushort *)(pbVar9 + 10);
  uVar1 = local_50.wDay & 0x1f;
  *(ushort *)(pbVar9 + 10) = uVar6 & 0xffe0 | uVar1;
  uVar5 = (local_50.wMonth & 0xf) << 5;
  *(ushort *)(pbVar9 + 10) = uVar5 | uVar6 & 0xfe00 | uVar1;
  uVar6 = *(ushort *)(pbVar9 + 8);
  *(WORD *)(pbVar9 + 10) = (local_50.wYear - 0x3c) * 0x200 | uVar5 | uVar1;
  *(ushort *)(pbVar9 + 8) = uVar6 & 0x7ff | local_50.wHour << 0xb;
  uVar6 = (local_50.wMinute & 0x3f) << 5 | uVar6 & 0x1f | local_50.wHour << 0xb;
  *(ushort *)(pbVar9 + 8) = uVar6;
  *(WORD *)(pbVar9 + 8) = (local_50.wSecond >> 1 ^ uVar6) & 0x1f ^ uVar6;
  *(undefined4 *)(pbVar9 + 0xc) = *(undefined4 *)(pbVar9 + 8);
  *(undefined4 *)(pbVar9 + 0x10) = *(undefined4 *)(pbVar9 + 8);
  bVar4 = (char)((ulonglong)local_50._8_8_ / 0xa000000000000) + ((byte)local_50.wSecond & 1) * 'd';
  pbVar9[0x14] = bVar4;
  pbVar9[0x15] = bVar4;
  pbVar9[0x20] = 0;
  pbVar9[0x21] = 0;
  pbVar9[0x22] = 0;
  pbVar9[0x23] = 0;
  pbVar9[0x24] = 0;
  pbVar9[0x25] = 0;
  pbVar9[0x26] = 0;
  pbVar9[0x27] = 0;
  pbVar9[0x28] = 0;
  pbVar9[0x29] = 0;
  pbVar9[0x2a] = 0;
  pbVar9[0x2b] = 0;
  pbVar9[0x2c] = 0;
  pbVar9[0x2d] = 0;
  pbVar9[0x2e] = 0;
  pbVar9[0x2f] = 0;
  pbVar9[0x30] = 0;
  pbVar9[0x31] = 0;
  pbVar9[0x32] = 0;
  pbVar9[0x33] = 0;
  pbVar9[0x34] = 0;
  pbVar9[0x35] = 0;
  pbVar9[0x36] = 0;
  pbVar9[0x37] = 0;
  pbVar9[0x38] = 0;
  pbVar9[0x39] = 0;
  pbVar9[0x3a] = 0;
  pbVar9[0x3b] = 0;
  pbVar9[0x3c] = 0;
  pbVar9[0x3d] = 0;
  pbVar9[0x3e] = 0;
  pbVar9[0x3f] = 0;
  pbVar9[0x20] = 0xc0;
  pbVar9[0x23] = (byte)uVar8;
  pbVar9[0x21] = (-(param_4 != '\0') & 2U) + 1;
  *(undefined4 *)(pbVar9 + 0x34) = param_5;
  *(undefined8 *)(pbVar9 + 0x28) = param_6;
  *(undefined8 *)(pbVar9 + 0x38) = param_6;
  if (uVar7 != 0) {
    uVar2 = 0;
    uVar12 = 0;
    do {
      if (*(char *)(param_9 + 0x70) == '\0') {
        uVar11 = 0;
      }
      else {
        uVar11 = *(undefined2 *)
                  (*(longlong *)(param_9 + 0x68) +
                  (ulonglong)*(ushort *)((longlong)param_2 + uVar2 * 2) * 2);
      }
      *(undefined2 *)(pbVar9 + (ulonglong)uVar12 * 2 + 0x42) = uVar11;
      uVar12 = uVar12 + 1;
      uVar2 = (ulonglong)uVar12;
    } while (uVar12 < uVar7);
  }
  uVar6 = FUN_180017ab0(pbVar9 + 0x42,uVar7 * 2,'\0');
  *(ushort *)(pbVar9 + 0x24) = uVar6;
  pbVar9[0x40] = 0;
  pbVar9[0x41] = 0;
  pbVar9[0x42] = 0;
  pbVar9[0x43] = 0;
  pbVar9[0x44] = 0;
  pbVar9[0x45] = 0;
  pbVar9[0x46] = 0;
  pbVar9[0x47] = 0;
  pbVar9[0x48] = 0;
  pbVar9[0x49] = 0;
  pbVar9[0x4a] = 0;
  pbVar9[0x4b] = 0;
  pbVar9[0x4c] = 0;
  pbVar9[0x4d] = 0;
  pbVar9[0x4e] = 0;
  pbVar9[0x4f] = 0;
  pbVar9[0x50] = 0;
  pbVar9[0x51] = 0;
  pbVar9[0x52] = 0;
  pbVar9[0x53] = 0;
  pbVar9[0x54] = 0;
  pbVar9[0x55] = 0;
  pbVar9[0x56] = 0;
  pbVar9[0x57] = 0;
  pbVar9[0x58] = 0;
  pbVar9[0x59] = 0;
  pbVar9[0x5a] = 0;
  pbVar9[0x5b] = 0;
  pbVar9[0x5c] = 0;
  pbVar9[0x5d] = 0;
  pbVar9[0x5e] = 0;
  pbVar9[0x5f] = 0;
  pbVar9[0x40] = 0xc1;
  memcpy(pbVar9 + 0x42,param_2,(uVar8 & 0xffffffff) * 2);
  uVar10 = 1;
  uVar6 = FUN_180017ab0(pbVar9,0x60,'\x01');
  *(ushort *)(pbVar9 + 2) = uVar6;
  *(undefined1 *)(param_1 + 0x7c) = uVar10;
  return CONCAT71((int7)(CONCAT62(extraout_var,uVar6) >> 8),uVar10);
}


/* ==================== FUN_180017f98 @ 180017f98 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_180017f98(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x88);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x80);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return;
}


/* ==================== FUN_180018000 @ 180018000 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_180018000(EXFATDIR *param_1,undefined8 param_2,FAT *param_3,longlong param_4)

{
  EXFATDIR *pEVar1;
  uint uVar2;
  longlong lVar3;
  uchar uVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 extraout_var_01;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  longlong lVar7;
  undefined1 uVar8;
  uint uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x44);
  uVar8 = 1;
  pvVar6 = (void *)(**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x20) + 0x30) + 0x18))();
  pEVar1 = param_1 + 0x70;
  lVar7 = 0;
  uVar9 = (1 << (*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x70) + 0x6d) & 0x1f)) *
          (int)pvVar6;
  if (param_1[0x7d] != (EXFATDIR)0x0) {
    pvVar6 = (void *)FUN_18000491c(*(longlong *)(param_1 + 0x20),(longlong)param_3,*(uint *)pEVar1,
                                   (ulonglong)*(uint *)(param_1 + 0x44) * (ulonglong)uVar9);
    param_1[0x7d] = (EXFATDIR)0x0;
  }
  if (uVar2 <= uVar2 + 1) {
    uVar5 = FUN_18001bcb0((longlong)param_3,param_4,*(uint *)pEVar1,uVar2 + 1);
    pvVar6 = (void *)CONCAT44(extraout_var_01,uVar5);
    if ((uVar5 != uVar2) && (uVar5 != 0)) {
      uVar4 = EXFATDIR::Initialize
                        (param_1,*(HMEM **)(param_1 + 0x10),*(LOG_IO_DP_DRIVE **)(param_1 + 0x18),
                         *(EXFAT_SA **)(param_1 + 0x20),param_3,*(ulong *)pEVar1,0,'\0');
      pvVar6 = (void *)CONCAT71(extraout_var,uVar4);
      if (uVar4 != '\0') {
        uVar4 = FUN_1800071ec((longlong)param_1);
        pvVar6 = (void *)CONCAT71(extraout_var_00,uVar4);
        if (uVar4 != '\0') {
          if ((*(longlong **)(param_1 + 0x38) != (longlong *)0x0) &&
             (lVar3 = **(longlong **)(param_1 + 0x38), lVar3 != 0)) {
            lVar7 = *(longlong *)(lVar3 + 0x10);
          }
          pvVar6 = memset((void *)((ulonglong)(uVar2 * uVar9) + lVar7),0,(ulonglong)uVar9);
          goto LAB_180018102;
        }
      }
    }
  }
  uVar8 = 0;
LAB_180018102:
  return CONCAT71((int7)((ulonglong)pvVar6 >> 8),uVar8);
}


/* ==================== FUN_18001812c @ 18001812c ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_18001812c(longlong param_1,longlong param_2,uint *param_3,longlong param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_278 [32];
  char local_258 [16];
  ushort local_248 [264];
  ulonglong local_38;
  
  uVar1 = DAT_1800261c0 ^ (ulonglong)auStack_278;
  local_258[0] = '\0';
  uVar5 = 0;
  local_38 = uVar1;
  if (*(int *)(param_1 + 0x78) != 1) {
    do {
      pcVar2 = (char *)FUN_18000ab34(param_1,uVar5,(longlong)local_258);
      if ((((local_258[0] != '\0') && (pcVar2 != (char *)0x0)) && (*pcVar2 == -0x7b)) &&
         (uVar3 = FUN_180017b1c(param_1,uVar5 + 1,(longlong)local_248,0x104), (char)uVar3 != '\0'))
      {
        uVar6 = 0;
        if (local_248[0] != 0) {
          lVar4 = 0;
          do {
            if ((*(ushort *)(lVar4 + param_2) == 0) ||
               ((*(char *)(param_4 + 0x70) != '\0' &&
                (*(short *)(*(longlong *)(param_4 + 0x68) +
                           (ulonglong)*(ushort *)((longlong)local_248 + lVar4) * 2) !=
                 *(short *)(*(longlong *)(param_4 + 0x68) +
                           (ulonglong)*(ushort *)(lVar4 + param_2) * 2))))) break;
            uVar6 = uVar6 + 1;
            lVar4 = (ulonglong)uVar6 * 2;
          } while (local_248[uVar6] != 0);
        }
        if ((local_248[uVar6] == 0) && (*(short *)(param_2 + (ulonglong)uVar6 * 2) == 0)) {
          *param_3 = uVar5;
          return CONCAT71((uint7)(uint3)(uVar6 >> 8),1);
        }
      }
      uVar5 = uVar5 + 1;
      uVar6 = *(int *)(param_1 + 0x78) - 1;
      uVar1 = (ulonglong)uVar6;
    } while (uVar5 < uVar6);
  }
  return uVar1 & 0xffffffffffffff00;
}


/* ==================== FUN_180018248 @ 180018248 ==================== */

ulonglong FUN_180018248(longlong param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char local_res10 [8];
  
  uVar1 = *(uint *)(param_1 + 0x78);
  uVar2 = (ulonglong)uVar1;
  local_res10[0] = '\0';
  if (param_2 <= uVar1) {
    uVar5 = 0;
    uVar1 = (uVar1 - param_2) + 1;
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) {
      uVar1 = param_2;
      do {
        pcVar3 = (char *)FUN_18000ab34(param_1,uVar5,(longlong)local_res10);
        if ((local_res10[0] == '\0') || (-1 < *pcVar3)) {
          uVar4 = (1 - param_2) + uVar1;
          while( true ) {
            if (uVar1 <= uVar4) {
              *param_3 = uVar5;
              return CONCAT71((int7)((ulonglong)pcVar3 >> 8),1);
            }
            pcVar3 = (char *)FUN_18000ab34(param_1,uVar4,(longlong)local_res10);
            if ((*pcVar3 < '\0') && (local_res10[0] != '\0')) break;
            uVar4 = uVar4 + 1;
          }
        }
        uVar5 = uVar5 + 1;
        uVar1 = uVar1 + 1;
        uVar4 = (*(int *)(param_1 + 0x78) - param_2) + 1;
        uVar2 = (ulonglong)uVar4;
      } while (uVar5 < uVar4);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


/* ==================== Initialize @ 180018300 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl EXFATDIR::Initialize(class HMEM * __ptr64,class LOG_IO_DP_DRIVE *
   __ptr64,class EXFAT_SA * __ptr64,class FAT const * __ptr64,unsigned long,unsigned
   __int64,unsigned char) __ptr64 */

uchar __thiscall
EXFATDIR::Initialize
          (EXFATDIR *this,HMEM *param_1,LOG_IO_DP_DRIVE *param_2,EXFAT_SA *param_3,FAT *param_4,
          ulong param_5,__uint64 param_6,uchar param_7)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  uchar uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  HMEM *pHVar11;
  OBJECT *this_00;
  ulong uVar12;
  uint uVar13;
  ulonglong uVar14;
  uchar uVar15;
  
                    /* 0x18300  20
                       ?Initialize@EXFATDIR@@QEAAEPEAVHMEM@@PEAVLOG_IO_DP_DRIVE@@PEAVEXFAT_SA@@PEBVFAT@@K_KE@Z
                        */
  puVar4 = *(undefined8 **)(this + 0x80);
  puVar5 = *(undefined8 **)(this + 0x88);
  uVar3 = *(uint *)(this + 0x74);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  uVar15 = '\0';
  FUN_18001af80((longlong)(this + 0x28));
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined2 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  FUN_180017f98((longlong)this);
  *(ulong *)(this + 0x70) = param_5;
  this[0x7d] = (EXFATDIR)param_7;
  *(HMEM **)(this + 0x10) = param_1;
  *(LOG_IO_DP_DRIVE **)(this + 0x18) = param_2;
  *(EXFAT_SA **)(this + 0x20) = param_3;
  HMEM::Initialize(param_1);
  bVar2 = *(byte *)(*(longlong *)(param_3 + 0x70) + 0x6d);
  iVar9 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
  uVar13 = iVar9 * (1 << (bVar2 & 0x1f));
  uVar12 = 0;
  if (param_7 != '\0') {
    uVar12 = (ulong)(((uVar13 - 1) + param_6) / (ulonglong)uVar13);
  }
  uVar7 = CLUSTER_CHAIN::Initialize
                    ((CLUSTER_CHAIN *)(this + 0x28),(MEM *)param_1,param_2,param_3,param_4,param_5,
                     uVar12,param_7);
  if (uVar7 != '\0') {
    *(uint *)(this + 0x78) = uVar13 * *(int *)(this + 0x44) >> 5;
    uVar10 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
    *(uint *)(this + 0x74) = (uVar13 * *(int *)(this + 0x44)) / uVar10;
    if (*(int *)(this + 0x78) != 0) {
      pHVar11 = (HMEM *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                        0x28);
      if (pHVar11 == (HMEM *)0x0) {
        *(undefined8 *)(this + 0x80) = 0;
      }
      else {
        pHVar11 = (HMEM *)HMEM::HMEM(pHVar11);
        *(HMEM **)(this + 0x80) = pHVar11;
        if ((pHVar11 != (HMEM *)0x0) && (uVar7 = HMEM::Initialize(pHVar11), uVar7 != '\0')) {
          this_00 = (OBJECT *)
                    RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x28
                                   );
          if (this_00 == (OBJECT *)0x0) {
            *(undefined8 *)(this + 0x88) = 0;
          }
          else {
            OBJECT::OBJECT(this_00);
            *(undefined8 *)(this_00 + 8) = DAT_180027028;
            *(undefined ***)this_00 = &PTR_FUN_18001f188;
            *(OBJECT **)(this + 0x88) = this_00;
            bVar8 = FUN_18001ac04((longlong)this_00,*(HMEM **)(this + 0x80),*(int *)(this + 0x74));
            if (bVar8) {
              if ((puVar5 != (undefined8 *)0x0) && (uVar13 = 0, uVar3 != 0)) {
                uVar14 = 0;
                do {
                  if ((*(uint *)(puVar5[2] +
                                (uVar14 >> ((byte)*(undefined4 *)((longlong)puVar5 + 0x1c) & 0x3f))
                                * 4) >> (uVar13 & *(uint *)(puVar5 + 4) & 0x1f) & 1) != 0) {
                    lVar6 = *(longlong *)(this + 0x88);
                    puVar1 = (uint *)(*(longlong *)(lVar6 + 0x10) +
                                     (uVar14 >> ((byte)*(undefined4 *)(lVar6 + 0x1c) & 0x3f)) * 4);
                    *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(lVar6 + 0x20) & (byte)uVar13 &
                                             0x1f);
                  }
                  uVar13 = uVar13 + 1;
                  uVar14 = uVar14 + 1;
                } while (uVar13 < uVar3);
              }
              uVar15 = '\x01';
              goto LAB_1800185b7;
            }
          }
        }
      }
    }
  }
  FUN_180017f98((longlong)this);
LAB_1800185b7:
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1);
  }
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(puVar4,1);
  }
  return uVar15;
}


/* ==================== FUN_18001860c @ 18001860c ==================== */

undefined8 FUN_18001860c(longlong param_1,FAT *param_2,uint *param_3,uint param_4,uint param_5)

{
  FAT *pFVar1;
  undefined4 uVar2;
  uchar uVar3;
  ulonglong uVar4;
  undefined7 extraout_var;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  
  uVar5 = (ulonglong)param_4;
  iVar6 = 1 << (*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x70) + 0x6d) & 0x1f);
  FUN_18001ad68(*(longlong *)(param_1 + 0x88),iVar6 * param_4,iVar6);
  uVar4 = (ulonglong)*param_3;
  pFVar1 = param_2 + 0x30;
  uVar7 = 0;
  if (param_4 != 0) {
    do {
      uVar7 = uVar4;
      uVar4 = (ulonglong)*(uint *)(*(longlong *)pFVar1 + uVar7 * 4);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar2 = *(undefined4 *)(*(longlong *)pFVar1 + uVar4 * 4);
  if ((int)uVar7 == 0) {
    *param_3 = param_5;
  }
  else {
    *(uint *)(*(longlong *)pFVar1 + uVar7 * 4) = param_5;
    *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
    param_2[0x48] = (FAT)0x1;
  }
  *(undefined4 *)(*(longlong *)pFVar1 + (ulonglong)param_5 * 4) = uVar2;
  param_2[0x48] = (FAT)0x1;
  *(undefined4 *)(*(longlong *)pFVar1 + uVar4 * 4) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
  param_2[0x48] = (FAT)0x1;
  uVar3 = CLUSTER_CHAIN::Initialize
                    ((CLUSTER_CHAIN *)(param_1 + 0x28),*(MEM **)(param_1 + 0x10),
                     *(LOG_IO_DP_DRIVE **)(param_1 + 0x18),*(EXFAT_SA **)(param_1 + 0x20),param_2,
                     *param_3,0,'\0');
  return CONCAT71(extraout_var,uVar3 != '\0');
}


/* ==================== EXFAT_DIRENT @ 180018710 ==================== */

/* public: __cdecl EXFAT_DIRENT::EXFAT_DIRENT(void) __ptr64 */

EXFAT_DIRENT * __thiscall EXFAT_DIRENT::EXFAT_DIRENT(EXFAT_DIRENT *this)

{
                    /* 0x18710  3  ??0EXFAT_DIRENT@@QEAA@XZ */
  OBJECT::OBJECT((OBJECT *)this);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_FUN_18001f1b8;
  *(undefined8 *)(this + 8) = DAT_180027018;
  return this;
}


/* ==================== ~EXFAT_DIRENT @ 180018750 ==================== */

/* public: virtual __cdecl EXFAT_DIRENT::~EXFAT_DIRENT(void) __ptr64 */

void __thiscall EXFAT_DIRENT::~EXFAT_DIRENT(EXFAT_DIRENT *this)

{
                    /* 0x18750  8  ??1EXFAT_DIRENT@@UEAA@XZ */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_FUN_18001f1b8;
                    /* WARNING: Could not recover jumptable at 0x00018001875f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT((OBJECT *)this);
  return;
}


/* ==================== FUN_180018780 @ 180018780 ==================== */

OBJECT * FUN_180018780(OBJECT *param_1,ulonglong param_2)

{
  OBJECT *pOVar1;
  OBJECT *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined ***)param_1 = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT(param_1);
    if ((param_2 & 1) != 0) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pOVar1 = param_1 + -8;
    lVar2 = *(longlong *)pOVar1;
    this = param_1 + lVar2 * 0x30;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x30;
      EXFAT_DIRENT::~EXFAT_DIRENT((EXFAT_DIRENT *)this);
    }
    if (((param_2 & 1) != 0) && (pOVar1 != (OBJECT *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pOVar1);
    }
    param_1 = pOVar1;
  }
  return param_1;
}


/* ==================== FUN_180018860 @ 180018860 ==================== */

ushort FUN_180018860(longlong param_1)

{
  byte bVar1;
  byte *pbVar2;
  ushort uVar3;
  uint uVar4;
  
  pbVar2 = *(byte **)(param_1 + 0x10);
  uVar4 = 0;
  bVar1 = *pbVar2;
  if (bVar1 != 0x85) {
    if (0x1f < (byte)(bVar1 + 0x60)) {
      return 0;
    }
    if (0x1f < (byte)(bVar1 + 0x60)) goto LAB_180018886;
  }
  uVar4 = (uint)pbVar2[1];
LAB_180018886:
  uVar3 = FUN_180017ab0(pbVar2,(uVar4 + 1) * 0x20,'\x01');
  return uVar3;
}


/* ==================== FUN_1800188a8 @ 1800188a8 ==================== */

undefined8 FUN_1800188a8(longlong param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 extraout_RAX;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined **local_38 [2];
  undefined8 local_28;
  
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_38);
  pcVar1 = *(char **)(param_1 + 0x10);
  cVar3 = *pcVar1;
  if (cVar3 == -0x7b) {
LAB_1800188e7:
    cVar3 = pcVar1[1];
  }
  else {
    if (0x1f < (byte)(cVar3 + 0x60U)) goto LAB_180018957;
    if ((byte)(cVar3 + 0x60U) < 0x20) goto LAB_1800188e7;
    cVar3 = '\0';
  }
  pbVar5 = (byte *)(pcVar1 + 0x20);
  uVar7 = 0;
  pbVar6 = pbVar5;
  while( true ) {
    pcVar1 = *(char **)(param_1 + 0x10);
    if ((*pcVar1 == -0x7b) || ((byte)(*pcVar1 + 0x60U) < 0x20)) {
      uVar4 = (uint)(byte)pcVar1[1];
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 <= uVar7) break;
    if (((char)*pbVar6 < '\0') && ((*pbVar6 & 0x40) != 0)) {
      if (pbVar5 != pbVar6) {
        uVar2 = *(undefined8 *)(pbVar6 + 8);
        *(undefined8 *)pbVar5 = *(undefined8 *)pbVar6;
        *(undefined8 *)(pbVar5 + 8) = uVar2;
        uVar2 = *(undefined8 *)(pbVar6 + 0x18);
        *(undefined8 *)(pbVar5 + 0x10) = *(undefined8 *)(pbVar6 + 0x10);
        *(undefined8 *)(pbVar5 + 0x18) = uVar2;
      }
      pbVar5 = pbVar5 + 0x20;
    }
    else {
      cVar3 = cVar3 + -1;
      *param_2 = 1;
    }
    uVar7 = uVar7 + 1;
    pbVar6 = pbVar6 + 0x20;
  }
  pcVar1[1] = cVar3;
  *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
LAB_180018957:
  local_28 = 0;
  local_38[0] = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)local_38);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
}


/* ==================== FUN_180018990 @ 180018990 ==================== */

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


/* ==================== Initialize @ 180018a30 ==================== */

/* public: unsigned char __cdecl EXFAT_DIRENT::Initialize(class EXFAT_SA * __ptr64,void *
   __ptr64,class EXFATDIR * __ptr64,unsigned long) __ptr64 */

uchar __thiscall
EXFAT_DIRENT::Initialize
          (EXFAT_DIRENT *this,EXFAT_SA *param_1,void *param_2,EXFATDIR *param_3,ulong param_4)

{
                    /* 0x18a30  21
                       ?Initialize@EXFAT_DIRENT@@QEAAEPEAVEXFAT_SA@@PEAXPEAVEXFATDIR@@K@Z */
  *(ulong *)(this + 0x28) = param_4;
  *(void **)(this + 0x10) = param_2;
  *(EXFATDIR **)(this + 0x18) = param_3;
  *(EXFAT_SA **)(this + 0x20) = param_1;
  return param_2 != (void *)0x0;
}


/* ==================== FUN_180018a54 @ 180018a54 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180018a54(longlong param_1,longlong param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 extraout_RAX;
  undefined1 uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_4b8 [32];
  undefined **local_498 [2];
  undefined8 local_488;
  wchar_t local_468 [264];
  wchar_t local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStack_4b8;
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_498);
  memset(local_468,0,0x208);
  memset(local_258,0,0x208);
  uVar4 = FUN_180017b1c(*(longlong *)(param_1 + 0x18),*(uint *)(param_1 + 0x28),(longlong)local_468,
                        0x104);
  if (((char)uVar4 != '\0') && (uVar7 = 0, param_3 != 0)) {
    uVar6 = 1;
    do {
      uVar1 = *param_4;
      lVar9 = *(longlong *)(param_1 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x78)) {
        if ((*(longlong **)(lVar9 + 0x38) == (longlong *)0x0) ||
           (lVar8 = **(longlong **)(lVar9 + 0x38), lVar8 == 0)) {
          lVar8 = 0;
        }
        else {
          lVar8 = *(longlong *)(lVar8 + 0x10);
        }
        pcVar5 = (char *)((ulonglong)(uVar1 << 5) + lVar8);
      }
      else {
        pcVar5 = (char *)0x0;
      }
      if (*pcVar5 == -0x40) {
        uVar4 = FUN_180017b1c(lVar9,uVar1,(longlong)local_258,0x104);
        if ((char)uVar4 != '\0') {
          lVar9 = -1;
          do {
            lVar9 = lVar9 + 1;
          } while (local_258[lVar9] != L'\0');
          bVar2 = FUN_18001c32c(param_2,(ushort *)local_258,(uint)lVar9);
          if (bVar2 != 0) {
            lVar9 = -1;
            do {
              lVar9 = lVar9 + 1;
            } while (local_468[lVar9] != L'\0');
            bVar2 = FUN_18001c32c(param_2,(ushort *)local_468,(uint)lVar9);
            if (bVar2 != 0) {
              iVar3 = wcsncmp(local_258,local_468,0x104);
              if (iVar3 == 0) goto LAB_180018bc4;
            }
          }
        }
      }
      uVar7 = uVar7 + 1;
      param_4 = param_4 + 1;
    } while (uVar7 < param_3);
  }
  uVar6 = 0;
LAB_180018bc4:
  local_488 = 0;
  local_498[0] = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)local_498);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar6);
}


/* ==================== FUN_180018c1c @ 180018c1c ==================== */

ulonglong FUN_180018c1c(undefined8 param_1,ushort *param_2,byte param_3)

{
  ushort uVar1;
  undefined8 in_RAX;
  ulonglong uVar2;
  
  uVar1 = *param_2;
  uVar2 = CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)uVar1) & 0xffffffffffffff1f;
  if ((((byte)uVar2 < 0x1e) && (uVar2 = (ulonglong)(uVar1 & 0x7e0), (uVar1 & 0x7e0) < 0x761)) &&
     (uVar2 = 0xb800, (uVar1 & 0xf800) < 0xb801)) {
    uVar1 = param_2[1] & 0x1e0;
    uVar2 = (ulonglong)uVar1;
    if (uVar1 < 0x181) {
      return (ulonglong)CONCAT11((char)(uVar1 >> 8),param_3 < 200);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


/* ==================== QueryFileSize @ 180018c80 ==================== */

/* public: __int64 __cdecl EXFAT_DIRENT::QueryFileSize(void) __ptr64 */

__int64 __thiscall EXFAT_DIRENT::QueryFileSize(EXFAT_DIRENT *this)

{
                    /* 0x18c80  25  ?QueryFileSize@EXFAT_DIRENT@@QEAA_JXZ */
  return *(__int64 *)(*(longlong *)(this + 0x10) + 0x18);
}


/* ==================== QueryStartingCluster @ 180018c90 ==================== */

/* public: unsigned long __cdecl EXFAT_DIRENT::QueryStartingCluster(void) __ptr64 */

ulong __thiscall EXFAT_DIRENT::QueryStartingCluster(EXFAT_DIRENT *this)

{
                    /* 0x18c90  28  ?QueryStartingCluster@EXFAT_DIRENT@@QEAAKXZ */
  return *(ulong *)(*(longlong *)(this + 0x10) + 0x14);
}


/* ==================== FUN_180018ca0 @ 180018ca0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180018ca0(longlong param_1,int param_2,MESSAGE *param_3,longlong param_4,longlong param_5,
             uint param_6,longlong param_7,longlong param_8,longlong param_9)

{
  wchar_t wVar1;
  code *pcVar2;
  ushort uVar3;
  wchar_t *pwVar4;
  uint7 extraout_var;
  undefined8 uVar5;
  uint7 extraout_var_00;
  uint7 extraout_var_01;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  undefined1 uVar10;
  wchar_t *pwVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auStackY_2d8 [32];
  uint local_298;
  int local_294;
  uint local_290 [2];
  longlong local_288;
  longlong local_280;
  longlong local_278;
  longlong local_270;
  undefined8 local_268;
  longlong local_260;
  wchar_t local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_2d8;
  uVar10 = 0;
  local_260 = param_7;
  local_278 = param_8;
  local_270 = param_9;
  local_280 = param_5;
  local_298 = 0;
  local_290[0] = 0;
  local_268 = 0;
  local_294 = param_2;
  local_288 = param_4;
  memset(local_258,0,0x208);
  pwVar11 = local_258;
  lVar8 = 0x100;
  do {
    if ((lVar8 == -0x7ffffefe) ||
       (wVar1 = *(wchar_t *)((param_5 - (longlong)local_258) + (longlong)pwVar11), wVar1 == L'\0'))
    break;
    *pwVar11 = wVar1;
    pwVar11 = pwVar11 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  pwVar4 = pwVar11 + -1;
  if (lVar8 != 0) {
    pwVar4 = pwVar11;
  }
  *pwVar4 = L'\0';
  if ((lVar8 != 0) && (param_6 < 0x100)) {
    iVar6 = (param_6 / 0xf) * 0xf;
    if (param_6 < 0xf9) {
      if (param_6 % 0xf == 0) {
        uVar7 = iVar6 - 6;
        if (param_6 < 0xf) {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = param_6;
        if (8 < param_6 % 0xf - 1) {
          uVar7 = iVar6 + 9;
        }
      }
    }
    else {
      uVar7 = param_6 - 6;
    }
    uVar9 = 1;
    uVar13 = uVar7 % 0xf;
LAB_180018dea:
    local_258[uVar7] = L'-';
    if (0x207 < (ulonglong)(uVar7 + 1) * 2) {
LAB_180019082:
      FUN_180001d84();
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return uVar5;
    }
    local_258[uVar7 + 1] = L'\0';
    if (0x207 < (ulonglong)(uVar7 + 2) * 2) goto LAB_180019082;
    local_258[uVar7 + 2] = L'\0';
    if (0x207 < (ulonglong)(uVar7 + 3) * 2) goto LAB_180019082;
    local_258[uVar7 + 3] = L'\0';
    if (0x207 < (ulonglong)(uVar7 + 4) * 2) goto LAB_180019082;
    local_258[uVar7 + 4] = L'\0';
    if (0x207 < (ulonglong)(uVar7 + 5) * 2) goto LAB_180019082;
    local_258[uVar7 + 5] = L'\0';
    _itow_s(uVar9,local_258 + (uVar7 + 1),(ulonglong)(0x103 - uVar7),10);
    pwVar4 = (wchar_t *)
             FUN_18001812c(*(longlong *)(param_1 + 0x18),(longlong)local_258,&local_298,local_278);
    if ((char)pwVar4 != '\0') {
      uVar9 = uVar9 + 1;
      if (99999 < uVar9) goto code_r0x000180018ea9;
      goto LAB_180018dea;
    }
    if (local_294 != 1) goto LAB_180018f28;
    *(undefined2 *)(local_270 + 2 + (ulonglong)uVar13 * 2) = 0x2d;
    _itow_s(uVar9,(wchar_t *)(local_270 + ((ulonglong)(uVar13 + 1) + 1) * 2),
            (ulonglong)(0xe - uVar13),10);
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (local_258[lVar8] != L'\0');
    *(char *)(*(longlong *)(param_1 + 0x10) + 3) = (char)lVar8;
    lVar8 = *(longlong *)(param_1 + 0x10);
    uVar3 = FUN_180017ab0((byte *)local_258,(uint)*(byte *)(lVar8 + 3) * 2,'\0');
    *(ushort *)(lVar8 + 4) = uVar3;
    uVar9 = 0;
    uVar7 = (uint)*(byte *)(*(longlong *)(param_1 + 0x10) + 3);
    if (uVar7 != 0) {
      pwVar11 = local_258;
      uVar12 = (ulonglong)(uVar7 * 2);
      do {
        wVar1 = *pwVar11;
        pwVar11 = (wchar_t *)((longlong)pwVar11 + 1);
        uVar9 = uVar9 << 2 ^ (uint)(byte)wVar1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar5 = FUN_18001c99c(local_260,uVar9,*(undefined4 *)(param_1 + 0x28),&local_268,local_290);
    if ((char)uVar5 != '\0') {
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x13b2,0,3);
      MESSAGE::Display(param_3,"%ws%ws%ws",local_280,*(undefined8 *)(local_288 + 0x10));
      pwVar4 = (wchar_t *)((ulonglong)extraout_var_01 << 8);
LAB_180018f28:
      uVar10 = 1;
      goto LAB_180018ef3;
    }
    MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatdirent.cxx");
    MESSAGE::DisplayMsg(param_3,0x43c,1,3,"%I64x%x");
    pwVar4 = (wchar_t *)((ulonglong)extraout_var_00 << 8);
  }
LAB_180018ef3:
  return CONCAT71((int7)((ulonglong)pwVar4 >> 8),uVar10);
code_r0x000180018ea9:
  (**(code **)(*(longlong *)param_3 + 0x20))(param_3,0x13b1,0,3);
  MESSAGE::Display(param_3,"%ws%ws%ws",local_280,*(undefined8 *)(local_288 + 0x10));
  pwVar4 = (wchar_t *)((ulonglong)extraout_var << 8);
  goto LAB_180018ef3;
}


/* ==================== FUN_180019090 @ 180019090 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180019090(undefined8 param_1,ushort *param_2,char *param_3)

{
  undefined1 auStack_58 [32];
  _LARGE_INTEGER local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_1800261c0 ^ (ulonglong)auStack_58;
  local_38.QuadPart = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  IFS_SYSTEM::QueryNtfsTime(&local_38);
  RtlSystemTimeToLocalTime(&local_38,&local_30);
  RtlTimeToTimeFields(&local_30,&local_28);
  *param_2 = ((ushort)uStack_20 & 0x3f | local_28._6_2_ << 6) << 5 |
             (ushort)((longlong)(int)uStack_20._2_2_ / 2) & 0x1f;
  param_2[1] = (((short)local_28 + -0x3c) * 0x10 | local_28._2_2_ & 0xf) << 5 |
               local_28._4_2_ & 0x1f;
  if (param_3 != (char *)0x0) {
    *param_3 = (char)((int)uStack_20._4_2_ / 10) + (char)((longlong)(int)uStack_20._2_2_ % 2) * 'd';
  }
  return 1;
}


/* ==================== SetFileSize @ 1800191b0 ==================== */

/* public: unsigned char __cdecl EXFAT_DIRENT::SetFileSize(__int64) __ptr64 */

uchar __thiscall EXFAT_DIRENT::SetFileSize(EXFAT_DIRENT *this,__int64 param_1)

{
  char *pcVar1;
  
                    /* 0x191b0  32  ?SetFileSize@EXFAT_DIRENT@@QEAAE_J@Z */
  pcVar1 = *(char **)(this + 0x10);
  *(__int64 *)(pcVar1 + 0x18) = param_1;
  if (*pcVar1 == -0x40) {
    *(__int64 *)(*(longlong *)(this + 0x10) + 8) = param_1;
  }
  *(undefined1 *)(*(longlong *)(this + 0x18) + 0x7c) = 1;
  return '\x01';
}


/* ==================== SetStartingCluster @ 1800191e0 ==================== */

/* public: unsigned char __cdecl EXFAT_DIRENT::SetStartingCluster(unsigned long) __ptr64 */

uchar __thiscall EXFAT_DIRENT::SetStartingCluster(EXFAT_DIRENT *this,ulong param_1)

{
                    /* 0x191e0  33  ?SetStartingCluster@EXFAT_DIRENT@@QEAAEK@Z */
  *(ulong *)(*(longlong *)(this + 0x10) + 0x14) = param_1;
  *(undefined1 *)(*(longlong *)(this + 0x18) + 0x7c) = 1;
  return '\x01';
}


/* ==================== FUN_1800191fc @ 1800191fc ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1800191fc(longlong param_1,int param_2,MESSAGE *param_3,char param_4,char param_5,FAT *param_6,
             EXFATBITMAP *param_7,longlong param_8,undefined8 param_9,longlong param_10,
             longlong param_11,undefined8 param_12,int *param_13,int *param_14,char *param_15)

{
  byte bVar1;
  char cVar2;
  byte *_Buf1;
  char *pcVar3;
  bool bVar4;
  bool bVar5;
  uchar uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  ulong uVar10;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined8 extraout_RAX;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  FAT *this;
  EXFATBITMAP *pEVar19;
  undefined1 auStackY_178 [32];
  char *in_stack_fffffffffffffeb8;
  char local_117;
  char local_116;
  char local_115 [5];
  EXFATBITMAP *local_110;
  uint local_108;
  FAT *local_100;
  int local_f8;
  undefined **local_f0;
  undefined8 local_e8;
  byte *local_e0;
  longlong local_d8;
  undefined8 local_d0;
  int local_c8;
  MESSAGE *local_c0;
  uint local_b8 [2];
  int *local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  undefined **local_90;
  undefined8 local_88;
  byte *local_80;
  longlong local_78;
  undefined8 local_70;
  int local_68;
  undefined1 local_60;
  undefined8 local_5f;
  undefined8 uStack_57;
  undefined8 local_4f;
  undefined4 local_47;
  undefined2 local_43;
  undefined1 local_41;
  ulonglong local_40;
  
  local_40 = DAT_1800261c0 ^ (ulonglong)auStackY_178;
  local_100 = param_6;
  local_98 = param_8;
  local_a0 = param_10;
  local_a8 = param_11;
  local_110 = param_7;
  local_b0 = param_14;
  local_f8 = param_2;
  local_c0 = param_3;
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)&local_f0);
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)&local_90);
  *param_15 = '\0';
  _Buf1 = *(byte **)(param_1 + 0x10);
  local_108 = 0;
  local_115[0] = '\0';
  uVar17 = 1;
  local_117 = '\0';
  bVar1 = *_Buf1;
  local_116 = '\0';
  bVar5 = false;
  local_4f = 0;
  local_47 = 0;
  local_43 = 0;
  local_41 = 0;
  local_5f = 0;
  uStack_57 = 0;
  if (-1 < (char)bVar1) goto LAB_180019897;
  local_60 = 0xa1;
  iVar9 = memcmp(_Buf1,&local_60,0x20);
  if (iVar9 == 0) goto LAB_180019897;
  if ((bVar1 & 0x40) == 0) {
    if ((bVar1 == 0x85) || (uVar8 = 0, (byte)(bVar1 + 0x60) < 0x20)) {
      uVar8 = *(ushort *)(_Buf1 + 2);
    }
    uVar7 = FUN_180018860(param_1);
    this = local_100;
    pEVar19 = local_110;
    if (uVar8 != uVar7) goto LAB_180019840;
    if (bVar1 == 0x80) {
LAB_18001956b:
      *_Buf1 = bVar1 & 0x7f;
LAB_180019576:
      if (*(longlong *)(param_1 + 0x18) != 0) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      }
      *param_15 = '\x01';
      this = local_100;
    }
    else {
      if ((bVar1 == 0x81) || (bVar1 == 0x82)) {
        if ((param_4 == '\0') ||
           ((*(uint *)(_Buf1 + 0x14) < 2 || (*(uint *)(local_100 + 0x38) <= *(uint *)(_Buf1 + 0x14))
            ))) goto LAB_18001956b;
        bVar1 = *(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x70) + 0x6d);
        iVar9 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x20) + 0x30) + 0x18))();
        pEVar19 = local_110;
        in_stack_fffffffffffffeb8 = &local_117;
        FUN_18001be14((longlong)this,*(uint *)(*(longlong *)(param_1 + 0x10) + 0x14),
                      (longlong)local_110,param_5,iVar9 * (1 << (bVar1 & 0x1f)),local_115,
                      in_stack_fffffffffffffeb8,local_b8);
        if (local_115[0] == '\0') {
          if (local_117 == '\0') {
            uVar10 = FAT::QueryLengthOfChain
                               (this,*(ulong *)(*(longlong *)(param_1 + 0x10) + 0x14),(ulong *)0x0);
            *local_b0 = *local_b0 + uVar10;
            pcVar3 = *(char **)(param_1 + 0x10);
            if ((*pcVar3 == -0x7f) && ((pcVar3[1] & 0xfeU) != 0)) {
              FAT::FreeChain(this,pEVar19,*(ulong *)(pcVar3 + 0x14));
              **(byte **)(param_1 + 0x10) = **(byte **)(param_1 + 0x10) & 0x7f;
              if (*(longlong *)(param_1 + 0x18) != 0) {
                *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
              }
              *param_15 = '\x01';
            }
            goto LAB_180019590;
          }
        }
        else if (local_117 == '\0') {
          FAT::FreeChain(this,pEVar19,*(ulong *)(*(longlong *)(param_1 + 0x10) + 0x14));
        }
        **(byte **)(param_1 + 0x10) = **(byte **)(param_1 + 0x10) & 0x7f;
        goto LAB_180019576;
      }
      if (bVar1 == 0x83) {
        if ((param_4 == '\0') || (0xf < _Buf1[1])) goto LAB_18001956b;
        uVar18 = 0;
        if (_Buf1[1] != 0) {
          do {
            uVar8 = *(ushort *)(_Buf1 + (ulonglong)uVar18 * 2 + 2);
            if ((uVar8 < 0x20) ||
               ((((ushort)(uVar8 - 0x22) < 0x3c &&
                 ((0xe0000003f003701U >> ((ulonglong)(uVar8 - 0x22) & 0x3f) & 1) != 0)) ||
                (uVar8 == 0x7c)))) {
              *_Buf1 = 3;
              if (*(longlong *)(param_1 + 0x18) != 0) {
                *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
              }
              *param_15 = '\x01';
              break;
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < _Buf1[1]);
        }
      }
      else {
        if (bVar1 != 0x84) {
          if (bVar1 == 0x85) {
            uVar14 = FUN_180019d08(param_1,param_15);
            if ((char)uVar14 != '\0') goto LAB_180019445;
          }
          else {
            if (bVar1 == 0xa0) goto LAB_1800193bf;
            if ((bVar1 & 0x60) == 0) goto LAB_180019840;
            lVar11 = FUN_180019900(param_1,local_c0,local_100,(longlong)local_110,(int *)0x0,
                                   param_15);
            if ((char)lVar11 != '\0') goto LAB_180019590;
          }
          uVar17 = 0;
          goto LAB_180019897;
        }
LAB_1800193bf:
        if ((_Buf1[1] != 0) || (param_4 == '\0')) goto LAB_180019840;
      }
LAB_180019445:
      this = local_100;
      pEVar19 = local_110;
    }
LAB_180019590:
    bVar1 = **(byte **)(param_1 + 0x10);
    if (((bVar1 == 0x85) || ((byte)(bVar1 + 0x60) < 0x20)) && ((*(byte **)(param_1 + 0x10))[1] != 0)
       ) {
      uVar18 = (uint)bVar1;
      uVar16 = 0;
LAB_1800195be:
      piVar13 = (int *)0x0;
      pcVar3 = *(char **)(param_1 + 0x10);
      if ((*pcVar3 == -0x7b) || ((byte)(*pcVar3 + 0x60U) < 0x20)) {
        piVar12 = (int *)(ulonglong)(byte)pcVar3[1];
      }
      else {
        piVar12 = piVar13;
      }
      if ((uint)piVar12 <= uVar16) {
LAB_1800197e7:
        if (**(char **)(param_1 + 0x10) == -0x7b) {
          if ((local_116 == '\0') || (!bVar5)) goto LAB_18001980e;
        }
        else if ((local_116 != '\0') || (bVar5)) {
LAB_18001980e:
          FUN_180018990(param_1);
          *param_15 = '\x01';
        }
        if ((**(char **)(param_1 + 0x10) < '\0') && (*param_15 != '\0')) {
          FUN_1800188a8(param_1,param_15);
        }
        goto LAB_180019853;
      }
      lVar11 = *(longlong *)(param_1 + 0x18);
      uVar15 = *(int *)(param_1 + 0x28) + uVar16;
      if (*(uint *)(lVar11 + 0x78) <= uVar15) {
        *local_e0 = *local_e0 & 0x7f;
        if (local_d8 != 0) {
          *(undefined1 *)(local_d8 + 0x7c) = 1;
        }
        *param_15 = '\x01';
        goto LAB_1800197e7;
      }
      local_c8 = uVar15 + 1;
      local_d0 = *(undefined8 *)(param_1 + 0x20);
      local_e0 = (byte *)(pcVar3 + (ulonglong)(uVar16 + 1) * 0x20);
      bVar1 = *local_e0;
      local_d8 = lVar11;
      if ((-1 < (char)bVar1) || ((byte)(bVar1 + 0x7f) < 0x3f)) {
LAB_18001979e:
        *local_e0 = bVar1 & 0x7f;
LAB_1800197a3:
        if (local_d8 != 0) {
          *(undefined1 *)(local_d8 + 0x7c) = 1;
        }
        uVar18 = 0;
        *param_15 = '\x01';
LAB_1800197ba:
        uVar16 = uVar16 + 1;
        goto LAB_1800195be;
      }
      if (bVar1 != 0xc0) {
        if (bVar1 != 0xc1) {
          if (param_5 == '\0') {
            piVar13 = param_13;
          }
          lVar11 = FUN_180019900((longlong)&local_f0,local_c0,this,(longlong)pEVar19,piVar13,
                                 param_15);
          if ((char)lVar11 != '\0') {
            goto LAB_180019798;
          }
          *local_e0 = *local_e0 & 0x7f;
          goto LAB_1800197a3;
        }
        if ((local_108 == 0) || (1 < uVar18 - 0xc0)) goto LAB_18001979e;
        if (local_108 < 0x10) {
          local_108 = 0;
        }
        else {
          local_108 = local_108 - 0xf;
        }
        local_116 = '\x01';
LAB_180019798:
        uVar18 = (uint)*local_e0;
        goto LAB_1800197ba;
      }
      if ((uVar18 != 0x85) || (bVar5)) goto LAB_18001979e;
      if ((*pcVar3 != -0x7b) || (bVar4 = true, (pcVar3[4] & 0x10U) == 0)) {
        bVar4 = false;
      }
      if (!bVar4) {
        piVar13 = param_13;
      }
      uVar14 = FUN_18001a674((longlong)&local_f0,local_f8,local_c0,this,(longlong)pEVar19,local_98,
                             in_stack_fffffffffffffeb8,local_a0,local_a8,piVar13,param_15);
      if ((char)uVar14 != '\0') {
        if ((char)*local_e0 < '\0') {
          local_88 = local_e8;
          local_78 = local_d8;
          local_70 = local_d0;
          local_68 = local_c8;
          local_80 = local_e0;
          bVar5 = true;
          if (*local_e0 == 0xc0) {
            local_108 = (uint)local_e0[3];
          }
          else {
            local_108 = 0;
          }
        }
        else {
          FUN_180018990(param_1);
        }
        goto LAB_180019798;
      }
      FUN_180018990(param_1);
      *param_15 = '\x01';
      goto LAB_180019897;
    }
  }
  else {
LAB_180019840:
    *_Buf1 = bVar1 & 0x7f;
    if (*(longlong *)(param_1 + 0x18) != 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
    }
    *param_15 = '\x01';
  }
LAB_180019853:
  if ((*(char *)(*(longlong *)(param_1 + 0x18) + 0x7c) != '\0') && (local_f8 != 0)) {
    pcVar3 = *(char **)(param_1 + 0x10);
    cVar2 = *pcVar3;
    if ((cVar2 == -0x7b) || ((byte)(cVar2 + 0x60U) < 0x20)) {
      uVar8 = FUN_180018860(param_1);
      *(ushort *)(pcVar3 + 2) = uVar8;
    }
    lVar11 = *(longlong *)(param_1 + 0x18);
    uVar6 = CLUSTER_CHAIN::WriteAndSkipBadSectors((CLUSTER_CHAIN *)(lVar11 + 0x28));
    if (uVar6 != '\0') {
      *(undefined1 *)(lVar11 + 0x7c) = 0;
    }
  }
LAB_180019897:
  local_80 = (byte *)0x0;
  local_90 = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)&local_90);
  local_e0 = (byte *)0x0;
  local_f0 = &PTR_FUN_18001f1b8;
  OBJECT::~OBJECT((OBJECT *)&local_f0);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar17);
}


/* ==================== FUN_180019900 @ 180019900 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

longlong FUN_180019900(longlong param_1,MESSAGE *param_2,FAT *param_3,longlong param_4,int *param_5,
                      undefined1 *param_6)

{
  ushort *puVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  __uint64 _Var10;
  uint7 extraout_var;
  longlong lVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  ulong uVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  ushort uVar20;
  char local_res8;
  undefined4 uVar22;
  MESSAGE *pMVar21;
  char local_58;
  char local_57;
  char local_56;
  char local_55;
  byte local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  
  piVar6 = param_5;
  local_56 = '\0';
  lVar17 = 0;
  local_58 = '\0';
  local_res8 = '\0';
  pbVar5 = *(byte **)(param_1 + 0x10);
  local_57 = '\0';
  local_55 = param_5 == (int *)0x0;
  local_4c = 0;
  local_50 = 0;
  param_5._0_1_ = '\0';
  local_54 = *pbVar5;
  lVar11 = 0;
  bVar15 = local_54 & 0x40;
  if (bVar15 == 0) {
    uVar20 = *(ushort *)(pbVar5 + 4);
  }
  else {
    uVar20 = (ushort)pbVar5[1];
  }
  if ((uVar20 & 1) == 0) goto LAB_180019ce4;
  bVar3 = *(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x70) + 0x6d);
  iVar7 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x20) + 0x30) + 0x18))();
  lVar11 = *(longlong *)(param_1 + 0x10);
  local_48 = iVar7 * (1 << (bVar3 & 0x1f));
  uVar4 = *(uint *)(lVar11 + 0x14);
  if (uVar4 == 0) {
    if ((uVar20 & 2) != 0) {
      if (bVar15 == 0) {
        *(ushort *)(lVar11 + 4) = *(ushort *)(lVar11 + 4) & 0xfffd;
      }
      else {
        *(byte *)(lVar11 + 1) = *(byte *)(lVar11 + 1) & 0xfd;
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      *param_6 = 1;
    }
LAB_180019cca:
    lVar11 = *(longlong *)(param_1 + 0x10);
    if (*(longlong *)(lVar11 + 0x18) <= lVar17) goto LAB_180019ce4;
    *(longlong *)(lVar11 + 0x18) = lVar17;
LAB_180019cd8:
    lVar11 = *(longlong *)(param_1 + 0x18);
    *(undefined1 *)(lVar11 + 0x7c) = 1;
  }
  else {
    if ((uVar4 < 2) || (*(uint *)(param_3 + 0x38) <= uVar4)) {
      *(undefined4 *)(lVar11 + 0x14) = 0;
      *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18) = 0;
      if (bVar15 == 0) {
        puVar1 = (ushort *)(*(longlong *)(param_1 + 0x10) + 4);
        *puVar1 = *puVar1 & 0xfffd;
      }
      else {
        pbVar5 = (byte *)(*(longlong *)(param_1 + 0x10) + 1);
        *pbVar5 = *pbVar5 & 0xfd;
      }
      goto LAB_180019cd8;
    }
    if ((uVar20 & 2) == 0) {
      FUN_18001be14((longlong)param_3,uVar4,param_4,local_55,local_48,&local_58,&local_57,&local_50)
      ;
      uVar16 = FAT::QueryLengthOfChain(param_3,uVar4,(ulong *)0x0);
      uVar13 = local_50;
      cVar12 = local_58;
      local_res8 = local_57;
LAB_180019b20:
      if (local_res8 == '\0') {
LAB_180019c5d:
        if (cVar12 == '\0') goto LAB_180019c65;
      }
      else {
        if (piVar6 != (int *)0x0) {
          *(undefined1 *)(*(longlong *)(param_1 + 0x20) + 0x260) = 1;
          goto LAB_180019c5d;
        }
        pMVar21 = param_2;
        uVar9 = FUN_180007b00(*(longlong *)(param_1 + 0x20),param_1,0,0,uVar13,(char)param_5,param_2
                             );
        uVar22 = (undefined4)((ulonglong)pMVar21 >> 0x20);
        if ((char)uVar9 == '\0') {
          _Var10 = MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatdirent.cxx");
          MESSAGE::DisplayMsg(param_2,0x43c,1,3,"%I64x%x",_Var10,CONCAT44(uVar22,0x4e6));
          return (ulonglong)extraout_var << 8;
        }
        lVar11 = *(longlong *)(param_1 + 0x10);
        if (*(longlong *)(lVar11 + 0x18) == 0) {
          if ((local_54 & 0x40) == 0) {
            *(ushort *)(lVar11 + 4) = *(ushort *)(lVar11 + 4) & 0xfffd;
          }
          else {
            *(byte *)(lVar11 + 1) = *(byte *)(lVar11 + 1) & 0xfd;
          }
        }
        *param_6 = 1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      }
      *param_6 = 1;
LAB_180019c65:
      lVar17 = (ulonglong)uVar16 * (ulonglong)local_48;
      if (piVar6 != (int *)0x0) {
        *piVar6 = *piVar6 + uVar16;
      }
      goto LAB_180019cca;
    }
    param_5._0_1_ = '\x01';
    if (*(longlong *)(lVar11 + 0x18) != 0) {
      uVar19 = (ulonglong)local_48;
      uVar8 = (longlong)(*(longlong *)(lVar11 + 0x18) + -1 + uVar19 & -(ulonglong)local_48) /
              (longlong)uVar19;
      uVar16 = (ulong)uVar8;
      if ((piVar6 == (int *)0x0) && (0x10000000 < (uVar8 & 0xffffffff) * uVar19)) {
        *(undefined8 *)(lVar11 + 0x18) = 0x10000000;
        uVar16 = (ulong)(0x10000000 / (ulonglong)local_48);
        lVar11 = *(longlong *)(param_1 + 0x10);
        if (*(longlong *)(lVar11 + 0x18) < *(longlong *)(lVar11 + 8)) {
          *(longlong *)(lVar11 + 8) = *(longlong *)(lVar11 + 0x18);
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
        *param_6 = 1;
      }
      uVar18 = 0;
      uVar13 = 0;
      if (uVar16 != 0) {
        do {
          uVar14 = uVar4;
          uVar4 = uVar14 - 2;
          if (*(uint *)(param_4 + 0x18) < uVar4) {
            uVar16 = uVar18 - 1;
            cVar12 = '\x01';
            uVar13 = local_4c;
            goto LAB_180019b19;
          }
          if ((uVar14 < 2) ||
             ((*(uint *)(*(longlong *)(param_4 + 0x10) +
                        (ulonglong)(uVar4 >> ((byte)*(undefined4 *)(param_4 + 0x1c) & 0x3f)) * 4) >>
               (*(uint *)(param_4 + 0x20) & uVar4 & 0x1f) & 1) != 0)) {
            local_res8 = '\x01';
            if (piVar6 == (int *)0x0) goto LAB_180019b15;
            if (1 < uVar14) goto LAB_180019ae1;
          }
          else {
LAB_180019ae1:
            puVar2 = (uint *)(*(longlong *)(param_4 + 0x10) +
                             (ulonglong)
                             (uVar14 - 2 >> ((byte)*(undefined4 *)(param_4 + 0x1c) & 0x3f)) * 4);
            *puVar2 = *puVar2 | 1 << ((byte)*(uint *)(param_4 + 0x20) & (byte)(uVar14 - 2) & 0x1f);
            *(undefined1 *)(param_4 + 0x74) = 1;
          }
          uVar18 = uVar18 + 1;
          uVar4 = uVar14 + 1;
          uVar13 = uVar14;
        } while (uVar18 < uVar16);
        uVar13 = local_4c;
LAB_180019b15:
        cVar12 = local_56;
LAB_180019b19:
        goto LAB_180019b20;
      }
      goto LAB_180019c65;
    }
    *(undefined4 *)(lVar11 + 0x14) = 0;
    lVar11 = *(longlong *)(param_1 + 0x10);
    if (bVar15 == 0) {
      *(ushort *)(lVar11 + 4) = *(ushort *)(lVar11 + 4) & 0xfffd;
    }
    else {
      *(byte *)(lVar11 + 1) = *(byte *)(lVar11 + 1) & 0xfd;
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
  }
  *param_6 = 1;
LAB_180019ce4:
  return CONCAT71((int7)((ulonglong)lVar11 >> 8),1);
}


/* ==================== FUN_180019d08 @ 180019d08 ==================== */

undefined8 FUN_180019d08(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ushort *puVar7;
  char *pcVar8;
  byte *pbVar9;
  
  plVar1 = (longlong *)(param_1 + 0x10);
  plVar2 = (longlong *)(param_1 + 0x18);
  pbVar9 = (byte *)(*plVar1 + 0x14);
  puVar7 = (ushort *)(*plVar1 + 8);
  lVar6 = param_1;
  uVar4 = FUN_180018c1c(param_1,puVar7,*pbVar9);
  if ((char)uVar4 == '\0') {
    FUN_180019090(lVar6,puVar7,(char *)pbVar9);
    *(undefined1 *)(*plVar2 + 0x7c) = 1;
    *param_2 = 1;
  }
  pbVar9 = (byte *)(*plVar1 + 0x15);
  puVar7 = (ushort *)(*plVar1 + 0xc);
  uVar4 = FUN_180018c1c(lVar6,puVar7,*pbVar9);
  if ((char)uVar4 == '\0') {
    FUN_180019090(lVar6,puVar7,(char *)pbVar9);
    *(undefined1 *)(*plVar2 + 0x7c) = 1;
    *param_2 = 1;
  }
  pcVar8 = (char *)0x0;
  puVar7 = (ushort *)(*plVar1 + 0x10);
  uVar4 = FUN_180018c1c(lVar6,puVar7,0);
  if ((char)uVar4 == '\0') {
    FUN_180019090(lVar6,puVar7,pcVar8);
    *(undefined1 *)(*plVar2 + 0x7c) = 1;
    *param_2 = 1;
  }
  cVar3 = **(char **)(param_1 + 0x10);
  if (((cVar3 != -0x7b) && (0x1f < (byte)(cVar3 + 0x60U))) ||
     (uVar5 = 0, (byte)(*(char **)(param_1 + 0x10))[1] < 2)) {
    uVar5 = FUN_180018990(param_1);
    *param_2 = 1;
  }
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
}


/* ==================== VerifyAndFixPhase2 @ 180019e00 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: unsigned char __cdecl EXFAT_DIRENT::VerifyAndFixPhase2(class EXFATBITMAP * __ptr64,class
   EXFATBITMAP * __ptr64,class WSTRING * __ptr64,unsigned char,unsigned char,unsigned char,enum
   FIX_LEVEL,unsigned char * __ptr64,class MESSAGE * __ptr64) __ptr64 */

uchar __thiscall
EXFAT_DIRENT::VerifyAndFixPhase2
          (EXFAT_DIRENT *this,EXFATBITMAP *param_1,EXFATBITMAP *param_2,WSTRING *param_3,
          uchar param_4,uchar param_5,uchar param_6,FIX_LEVEL param_7,uchar *param_8,
          MESSAGE *param_9)

{
  uint uVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  uchar uVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  byte bVar15;
  byte bVar16;
  EXFATBITMAP *pEVar17;
  bool bVar18;
  undefined1 auStackY_1b8 [32];
  bool local_168;
  char local_167;
  char local_166;
  char local_165 [5];
  uchar *local_160;
  EXFATBITMAP *local_158;
  uint local_150;
  uint local_14c;
  WSTRING *local_148;
  EXFATBITMAP *local_140;
  undefined **local_138 [2];
  char *local_128;
  undefined8 local_120;
  undefined8 local_118;
  int local_110;
  DSTRING local_108 [16];
  wchar_t *local_f8;
  uint local_f0;
  DSTRING local_d8 [48];
  DSTRING local_a8 [48];
  undefined1 local_78;
  undefined8 local_77;
  undefined8 uStack_6f;
  undefined8 local_67;
  undefined4 local_5f;
  undefined2 local_5b;
  undefined1 local_59;
  ulonglong local_58;
  
                    /* 0x19e00  34
                       ?VerifyAndFixPhase2@EXFAT_DIRENT@@QEAAEPEAVEXFATBITMAP@@0PEAVWSTRING@@EEEW4FIX_LEVEL@@PEAEPEAVMESSAGE@@@Z
                        */
  local_58 = DAT_1800261c0 ^ (ulonglong)auStackY_1b8;
  local_160 = param_8;
  local_168 = true;
  local_158 = param_2;
  local_148 = param_3;
  local_140 = param_1;
  EXFAT_DIRENT((EXFAT_DIRENT *)local_138);
  local_67 = 0;
  local_5f = 0;
  local_77 = 0;
  uStack_6f = 0;
  local_5b = 0;
  local_59 = 0;
  local_167 = '\0';
  local_150 = 0;
  local_165[0] = '\0';
  local_166 = '\0';
  DSTRING::DSTRING(local_a8);
  DSTRING::DSTRING(local_108);
  DSTRING::DSTRING(local_d8);
  pbVar5 = *(byte **)(this + 0x10);
  bVar3 = *pbVar5;
  if (-1 < (char)bVar3) {
LAB_18001a5fa:
    DSTRING::~DSTRING(local_d8);
    DSTRING::~DSTRING(local_108);
    DSTRING::~DSTRING(local_a8);
    local_128 = (char *)0x0;
    local_138[0] = &PTR_FUN_18001f1b8;
    OBJECT::~OBJECT((OBJECT *)local_138);
    return '\x01';
  }
  local_78 = 0xa1;
  iVar9 = memcmp(pbVar5,&local_78,0x20);
  if (iVar9 == 0) goto LAB_18001a5fa;
  bVar15 = bVar3 & 0x40;
  if (bVar15 == 0) {
    bVar16 = pbVar5[4];
  }
  else {
    bVar16 = pbVar5[1];
  }
  if (bVar3 == 0x80) goto LAB_18001a44a;
  if ((bVar3 == 0x81) || (bVar3 == 0x82)) {
    if (param_4 != '\0') {
      bVar3 = *(byte *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x70) + 0x6d);
      iVar9 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
      pEVar17 = local_158;
      uVar13 = *(uint *)(*(longlong *)(this + 0x10) + 0x14);
      uVar10 = FUN_180004600(*(longlong *)(this + 0x20),(longlong)param_1,(longlong)local_158,uVar13
                             ,(int)((*(longlong *)(*(longlong *)(this + 0x10) + 0x18) + -1) /
                                   (longlong)(ulonglong)(uint)(iVar9 * (1 << (bVar3 & 0x1f)))) +
                              uVar13,'\0',&local_167,&local_150);
      if ((char)uVar10 == '\0') goto LAB_18001a3b2;
      if (local_167 != '\0') {
        (**(code **)(*(longlong *)param_9 + 0x20))(param_9,0x7924,0,3);
        MESSAGE::Display(param_9,"");
        goto LAB_18001a3b2;
      }
      goto LAB_18001a454;
    }
    pEVar17 = local_158;
  }
  else {
    if (((((bVar3 == 0x83) || (bVar3 == 0x84)) || (bVar3 == 0x85)) ||
        ((bVar3 == 0xa0 || (bVar3 == 0xa1)))) || ((bVar3 == 0xc1 || ((bVar16 & 1) == 0)))) {
LAB_18001a44a:
      pEVar17 = local_158;
LAB_18001a454:
    }
    else {
      bVar4 = *(byte *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x70) + 0x6d);
      iVar9 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
      local_14c = iVar9 * (1 << (bVar4 & 0x1f));
      iVar9 = *(int *)(*(longlong *)(this + 0x10) + 0x14);
      if (iVar9 == 0) goto LAB_18001a44a;
      bVar16 = bVar16 & 2;
      uVar13 = iVar9 + (int)((*(longlong *)(*(longlong *)(this + 0x10) + 0x18) + -1) /
                            (longlong)(ulonglong)local_14c);
      uVar6 = WSTRING::Initialize((WSTRING *)local_108);
      if ((uVar6 == '\0') || (uVar6 = DSTRING::Resize(local_108,0x104), uVar6 == '\0'))
      goto LAB_18001a3b2;
      if (bVar3 == 0xc0) {
        uVar10 = FUN_180017b1c(*(longlong *)(this + 0x18),*(uint *)(this + 0x28),(longlong)local_f8,
                               0x104);
        if ((char)uVar10 == '\0') goto LAB_18001a3b2;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (local_f8[lVar11] != L'\0');
        local_f0 = (uint)lVar11;
        bVar18 = local_f0 == 0;
LAB_18001a077:
        if (bVar18) goto LAB_18001a3b2;
      }
      else {
        uVar10 = FUN_180011300(local_f8,(ulonglong)local_f0,L"(index %u)",
                               (ulonglong)*(uint *)(this + 0x28));
        if ((int)uVar10 != 0) {
LAB_18001a05a:
          uVar6 = WSTRING::Initialize((WSTRING *)local_108,(ushort *)L"(cannot format index)",
                                      0xffffffff);
          bVar18 = uVar6 == '\0';
          goto LAB_18001a077;
        }
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (local_f8[lVar11] != L'\0');
        local_f0 = (uint)lVar11;
        if (local_f0 == 0) goto LAB_18001a05a;
      }
      uVar12 = *(uint *)(local_148 + 0x18);
      if (uVar12 != 0) {
        uVar1 = uVar12 - 1;
        if ((uVar1 < uVar12) &&
           (*(short *)(*(longlong *)(local_148 + 0x10) + (ulonglong)uVar1 * 2) == 0x5c)) {
          uVar12 = uVar1;
        }
      }
      uVar6 = WSTRING::Initialize((WSTRING *)local_a8,(ushort *)&DAT_18001fca0,0xffffffff);
      if ((((uVar6 == '\0') ||
           (uVar6 = WSTRING::Initialize((WSTRING *)local_d8,local_148,0,uVar12), uVar6 == '\0')) ||
          (uVar6 = WSTRING::Strcat((WSTRING *)local_d8,(WSTRING *)local_a8), uVar6 == '\0')) ||
         (uVar6 = WSTRING::Strcat((WSTRING *)local_d8,(WSTRING *)local_108), uVar6 == '\0')) {
LAB_18001a3b2:
        DSTRING::~DSTRING(local_d8);
        DSTRING::~DSTRING(local_108);
        DSTRING::~DSTRING(local_a8);
        local_138[0] = &PTR_FUN_18001f1b8;
        local_128 = (char *)0x0;
        OBJECT::~OBJECT((OBJECT *)local_138);
        return '\0';
      }
      if (param_4 != '\0') {
        uVar10 = FUN_180004600(*(longlong *)(this + 0x20),(longlong)local_140,(longlong)local_158,
                               *(uint *)(*(longlong *)(this + 0x10) + 0x14),uVar13,bVar16,&local_167
                               ,&local_150);
        if ((char)uVar10 == '\0') goto LAB_18001a3b2;
        if (local_167 != '\0') {
          (**(code **)(*(longlong *)param_9 + 0x20))(param_9,0x40c,0,3);
          uVar1 = local_150;
          uVar12 = local_150;
          if (local_150 == 0) {
            uVar12 = *(uint *)(*(longlong *)(this + 0x10) + 0x14);
          }
          MESSAGE::Display(param_9,"%W%d",local_d8,(ulonglong)uVar12);
          if (param_7 == 0) {
            *local_160 = '\x01';
          }
          else {
            cVar7 = FUN_180005ee0(*(EXFAT_SA **)(this + 0x20),(longlong)this,(longlong)local_140,
                                  (longlong)local_158,uVar1,bVar16,local_165,param_9);
            local_168 = cVar7 != '\0';
            if ((bVar16 != 0) && (local_165[0] == '\0')) {
              if (bVar15 == 0) {
                puVar2 = (ushort *)(*(longlong *)(this + 0x10) + 4);
                *puVar2 = *puVar2 & 0xfffd;
              }
              else {
                pbVar5 = (byte *)(*(longlong *)(this + 0x10) + 1);
                *pbVar5 = *pbVar5 & 0xfd;
              }
              bVar16 = 0;
            }
            *local_160 = '\x01';
            *(undefined1 *)(*(longlong *)(this + 0x18) + 0x7c) = 1;
          }
        }
      }
      if (param_5 != '\0') {
        if (param_6 == '\0') {
          uVar10 = FUN_1800072e4(*(EXFAT_SA **)(this + 0x20),
                                 (uint *)(*(longlong *)(this + 0x10) + 0x14),uVar13,local_d8,
                                 param_7 != 0,bVar16,&local_166,param_9);
          cVar7 = (char)uVar10;
        }
        else {
          uVar10 = FUN_1800077ac(*(EXFAT_SA **)(this + 0x20),
                                 (uint *)(*(longlong *)(this + 0x10) + 0x14),
                                 (*(int *)(*(longlong *)(this + 0x10) + 0x18) + -1 + local_14c) /
                                 local_14c,local_d8,&local_166,bVar16,param_9);
          cVar7 = (char)uVar10;
        }
        local_168 = (bool)(-(cVar7 != '\0') & local_168);
        if (local_166 != '\0') {
          *local_160 = '\x01';
          if (bVar16 != 0) {
            if (bVar15 == 0) {
              puVar2 = (ushort *)(*(longlong *)(this + 0x10) + 4);
              *puVar2 = *puVar2 & 0xfffd;
            }
            else {
              pbVar5 = (byte *)(*(longlong *)(this + 0x10) + 1);
              *pbVar5 = *pbVar5 & 0xfd;
            }
          }
          *(undefined1 *)(*(longlong *)(this + 0x18) + 0x7c) = 1;
        }
        pEVar17 = local_158;
        goto LAB_18001a454;
      }
      pEVar17 = local_158;
    }
  }
  pcVar14 = *(char **)(this + 0x10);
  cVar7 = *pcVar14;
  if ((cVar7 == -0x7b) || ((byte)(cVar7 + 0x60U) < 0x20)) {
    if (pcVar14[1] != '\0') {
      uVar13 = 0;
      while( true ) {
        uVar12 = 0;
        pcVar14 = *(char **)(this + 0x10);
        cVar7 = *pcVar14;
        if ((cVar7 == -0x7b) || ((byte)(cVar7 + 0x60U) < 0x20)) {
          uVar12 = (uint)(byte)pcVar14[1];
        }
        if (uVar12 <= uVar13) break;
        local_110 = *(int *)(this + 0x28) + 1 + uVar13;
        local_128 = pcVar14 + (ulonglong)(uVar13 + 1) * 0x20;
        local_120 = *(undefined8 *)(this + 0x18);
        local_118 = *(undefined8 *)(this + 0x20);
        uVar6 = VerifyAndFixPhase2((EXFAT_DIRENT *)local_138,local_140,pEVar17,local_148,param_4,
                                   param_5,param_6,param_7,local_160,param_9);
        local_168 = (bool)(local_168 & -(uVar6 != '\0'));
        uVar13 = uVar13 + 1;
      }
    }
    if (cVar7 != -0x7b) goto LAB_18001a56a;
  }
  else {
LAB_18001a56a:
    if (0x1f < (byte)(cVar7 + 0x60U)) goto LAB_18001a5a3;
  }
  if ((*(char *)(*(longlong *)(this + 0x18) + 0x7c) != '\0') && (param_7 != 0)) {
    uVar8 = FUN_180018860((longlong)this);
    *(ushort *)(pcVar14 + 2) = uVar8;
    lVar11 = *(longlong *)(this + 0x18);
    uVar6 = CLUSTER_CHAIN::WriteAndSkipBadSectors((CLUSTER_CHAIN *)(lVar11 + 0x28));
    if (uVar6 != '\0') {
      *(undefined1 *)(lVar11 + 0x7c) = 0;
    }
  }
LAB_18001a5a3:
  DSTRING::~DSTRING(local_d8);
  DSTRING::~DSTRING(local_108);
  DSTRING::~DSTRING(local_a8);
  local_138[0] = &PTR_FUN_18001f1b8;
  local_128 = (char *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_138);
  return local_168;
}


/* ==================== FUN_18001a674 @ 18001a674 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18001a674(longlong param_1,int param_2,MESSAGE *param_3,FAT *param_4,longlong param_5,
             longlong param_6,undefined8 param_7,longlong param_8,longlong param_9,int *param_10,
             undefined1 *param_11)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  byte bVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 extraout_RAX;
  ushort *puVar8;
  int *piVar9;
  ushort uVar10;
  uint uVar11;
  ulonglong uVar12;
  ushort uVar13;
  uint uVar14;
  undefined1 uVar15;
  undefined8 uVar16;
  byte *pbVar17;
  MESSAGE *this;
  short sVar18;
  undefined1 *puVar19;
  undefined1 auStackY_328 [32];
  uint local_2d4;
  int local_2cc;
  uint local_2c8 [2];
  MESSAGE *local_2c0;
  uint *local_2b8;
  longlong local_2b0;
  undefined1 *local_2a8;
  longlong local_2a0;
  longlong local_298;
  FAT *local_290;
  undefined **local_288 [2];
  byte *local_278;
  undefined8 local_270;
  undefined8 local_268;
  int local_260;
  ushort local_258 [264];
  ulonglong local_48;
  
  local_48 = DAT_1800261c0 ^ (ulonglong)auStackY_328;
  local_298 = param_5;
  local_2b0 = param_6;
  local_2a0 = param_9;
  local_2a8 = param_11;
  local_2d4 = 0;
  local_2c0 = param_3;
  local_290 = param_4;
  EXFAT_DIRENT::EXFAT_DIRENT((EXFAT_DIRENT *)local_288);
  pbVar2 = *(byte **)(param_1 + 0x10);
  uVar15 = 1;
  local_2c8[0] = 0;
  local_2b8 = (uint *)0x0;
  if (pbVar2[3] == 0) {
LAB_18001a713:
    *pbVar2 = *pbVar2 & 0x7f;
    puVar19 = param_11;
LAB_18001a934:
    lVar7 = *(longlong *)(param_1 + 0x18);
    if (lVar7 != 0) goto LAB_18001aa19;
  }
  else {
    local_2cc = *(int *)(param_1 + 0x28);
    bVar5 = 0;
    if (pbVar2[3] != 0) {
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      uVar16 = *(undefined8 *)(param_1 + 0x20);
      pbVar3 = pbVar2;
      do {
        local_2cc = local_2cc + 1;
        pbVar17 = pbVar3 + 0x20;
        local_270 = uVar6;
        local_268 = uVar16;
        local_260 = local_2cc;
        if ((*pbVar17 != 0xc1) || ((pbVar3[0x21] & 3) != 0)) goto LAB_18001a713;
        uVar14 = 0xf;
        if (pbVar2[3] - local_2d4 < 0xf) {
          uVar14 = pbVar2[3] - local_2d4;
        }
        uVar11 = 0x100 - local_2d4;
        if (uVar14 <= 0x100 - local_2d4) {
          uVar11 = uVar14;
        }
        local_278 = pbVar17;
        memcpy(local_258 + local_2d4,pbVar3 + 0x22,(ulonglong)uVar11 * 2);
        local_2d4 = local_2d4 + uVar11;
        bVar5 = pbVar2[3];
        uVar6 = *(undefined8 *)(param_1 + 0x18);
        uVar16 = *(undefined8 *)(param_1 + 0x20);
        pbVar3 = pbVar17;
      } while (local_2d4 < bVar5);
    }
    lVar7 = local_2b0;
    uVar14 = 0;
    local_258[bVar5] = 0;
    FUN_18001c32c(local_2b0,local_258,(uint)pbVar2[3]);
    if (pbVar2[3] != 0) {
      puVar8 = local_258;
      uVar12 = (ulonglong)((uint)pbVar2[3] * 2);
      do {
        uVar10 = *puVar8;
        puVar8 = (ushort *)((longlong)puVar8 + 1);
        uVar14 = uVar14 << 2 ^ (uint)(byte)uVar10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar6 = FUN_18001c99c(param_8,uVar14,*(undefined4 *)(param_1 + 0x28),&local_2b8,local_2c8);
    if ((char)uVar6 == '\0') {
      MESSAGE::MakeFileToken("onecore\\base\\fs\\utils\\uexfat\\src\\exfatdirent.cxx");
      MESSAGE::DisplayMsg(local_2c0,0x43c,1,3,"%I64x%x");
      uVar15 = 0;
      goto LAB_18001aa20;
    }
    if ((local_2c8[0] - 1 == 0) ||
       (uVar6 = FUN_180018a54(param_1,lVar7,local_2c8[0] - 1,local_2b8), puVar19 = local_2a8,
       this = local_2c0, (char)uVar6 == '\0')) {
      bVar4 = false;
      this = local_2c0;
    }
    else {
      *param_11 = 1;
      uVar10 = 0;
      sVar18 = 0x20;
      do {
        sVar18 = sVar18 - *(short *)(param_8 + 0x1c);
        uVar13 = (ushort)uVar14;
        uVar14 = uVar14 >> ((byte)*(short *)(param_8 + 0x1c) & 0x1f);
        uVar10 = uVar10 ^ *(ushort *)(param_8 + 0x1a) & uVar13;
      } while (0 < sVar18);
      piVar9 = (int *)((ulonglong)uVar10 * 0x10 + *(longlong *)(param_8 + 0x10));
      iVar1 = *piVar9;
      if (iVar1 != 0) {
        *piVar9 = iVar1 + -1;
      }
      uVar6 = FUN_180018ca0(param_1,param_2,local_2c0,local_2a0,(longlong)local_258,
                            (uint)*(byte *)(*(longlong *)(param_1 + 0x10) + 3),param_8,lVar7,
                            (longlong)local_278);
      if ((char)uVar6 == '\0') {
        **(byte **)(param_1 + 0x10) = **(byte **)(param_1 + 0x10) & 0x7f;
        goto LAB_18001a934;
      }
      bVar4 = true;
      param_11 = puVar19;
    }
    lVar7 = *(longlong *)(param_1 + 0x10);
    uVar10 = FUN_180017ab0((byte *)local_258,(uint)*(byte *)(lVar7 + 3) * 2,'\0');
    if (((uVar10 != *(ushort *)(lVar7 + 4)) && (!bVar4)) && (*param_11 = 1, param_2 != 0)) {
      *(ushort *)(*(longlong *)(param_1 + 0x10) + 4) = uVar10;
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      *param_11 = 1;
    }
    bVar5 = *(byte *)(*(longlong *)(param_1 + 0x10) + 1);
    if ((bVar5 & 1) == 0) {
      *(byte *)(*(longlong *)(param_1 + 0x10) + 1) = bVar5 | 1;
      *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 1;
      *param_11 = 1;
    }
    lVar7 = FUN_180019900(param_1,this,local_290,local_298,param_10,param_11);
    if ((char)lVar7 == '\0') {
      uVar15 = 0;
      goto LAB_18001aa20;
    }
    if (*(longlong *)(*(longlong *)(param_1 + 0x10) + 8) <=
        *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x18)) goto LAB_18001aa20;
    MESSAGE::DisplayMsg(this,0x13b9);
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18);
    lVar7 = *(longlong *)(param_1 + 0x18);
    puVar19 = param_11;
LAB_18001aa19:
    *(undefined1 *)(lVar7 + 0x7c) = 1;
  }
  *puVar19 = 1;
LAB_18001aa20:
  local_288[0] = &PTR_FUN_18001f1b8;
  local_278 = (byte *)0x0;
  OBJECT::~OBJECT((OBJECT *)local_288);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar15);
}


/* ==================== FUN_18001aa78 @ 18001aa78 ==================== */

OBJECT * FUN_18001aa78(OBJECT *param_1)

{
  OBJECT::OBJECT(param_1);
  *(undefined8 *)(param_1 + 8) = DAT_180027028;
  *(undefined ***)param_1 = &PTR_FUN_18001f1d0;
  CLUSTER_CHAIN::CLUSTER_CHAIN((CLUSTER_CHAIN *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 8) = DAT_180027020;
  return param_1;
}


/* ==================== FUN_18001aac8 @ 18001aac8 ==================== */

void FUN_18001aac8(OBJECT *param_1)

{
  param_1[0x74] = (OBJECT)0x0;
  *(undefined ***)param_1 = &PTR_FUN_18001f1d0;
  CLUSTER_CHAIN::~CLUSTER_CHAIN((CLUSTER_CHAIN *)(param_1 + 0x28));
  *(undefined ***)param_1 = &PTR_FUN_18001f188;
                    /* WARNING: Could not recover jumptable at 0x00018001aafa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT(param_1);
  return;
}


/* ==================== FUN_18001ab10 @ 18001ab10 ==================== */

OBJECT * FUN_18001ab10(OBJECT *param_1,ulonglong param_2)

{
  FUN_18001aac8(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (OBJECT *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


/* ==================== FUN_18001ab64 @ 18001ab64 ==================== */

ulonglong FUN_18001ab64(longlong param_1,int *param_2)

{
  ulonglong uVar1;
  ulonglong in_RAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = 0;
  uVar4 = *(uint *)(param_1 + 0x18) >> 5;
  if (uVar4 != 0) {
    uVar1 = 0;
    do {
      in_RAX = uVar1;
      iVar3 = (int)in_RAX;
      uVar5 = *(uint *)(*(longlong *)(param_1 + 0x10) + in_RAX * 4);
      if (uVar5 != 0xffffffff) {
        if (iVar3 != -1) goto LAB_18001abd1;
        break;
      }
      uVar1 = (ulonglong)(iVar3 + 1U);
    } while (iVar3 + 1U < uVar4);
  }
  uVar5 = *(uint *)(param_1 + 0x18) & 0x1f;
  if (uVar5 != 0) {
    in_RAX = *(ulonglong *)(param_1 + 0x10);
    do {
      if ((*(uint *)(in_RAX + (ulonglong)uVar4 * 4) >> (uVar2 & 0x1f) & 1) == 0) {
        iVar3 = uVar4 * 0x20 + uVar2;
LAB_18001abf4:
        *param_2 = iVar3 + 2;
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar5);
  }
LAB_18001abbd:
  return in_RAX & 0xffffffffffffff00;
  while (uVar2 = uVar2 + 1, uVar2 < 0x20) {
LAB_18001abd1:
    if ((uVar5 >> (uVar2 & 0x1f) & 1) == 0) {
      iVar3 = iVar3 * 0x20 + uVar2;
      goto LAB_18001abf4;
    }
  }
  goto LAB_18001abbd;
}


/* ==================== FUN_18001ac04 @ 18001ac04 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

bool FUN_18001ac04(longlong param_1,HMEM *param_2,int param_3)

{
  void *_Dst;
  
  HMEM::Initialize(param_2);
  _Dst = (void *)(**(code **)(*(longlong *)param_2 + 0x18))(param_2,param_3 + 7U >> 3,0);
  *(void **)(param_1 + 0x10) = _Dst;
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,(ulonglong)(param_3 + 7U >> 3));
    *(int *)(param_1 + 0x18) = param_3;
    *(undefined4 *)(param_1 + 0x20) = 0x1f;
    *(undefined4 *)(param_1 + 0x1c) = 5;
  }
  return _Dst != (void *)0x0;
}


/* ==================== FUN_18001ac94 @ 18001ac94 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined1
FUN_18001ac94(longlong param_1,MEM *param_2,LOG_IO_DP_DRIVE *param_3,EXFAT_SA *param_4,FAT *param_5,
             ulong param_6,uint param_7,ulong param_8,uchar param_9)

{
  byte bVar1;
  longlong lVar2;
  uchar uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar7 = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(ulong *)(param_1 + 0x70) = param_6;
  uVar3 = CLUSTER_CHAIN::Initialize
                    ((CLUSTER_CHAIN *)(param_1 + 0x28),param_2,param_3,param_4,param_5,param_6,
                     param_8,param_9);
  if (uVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x74) = 0;
    uVar4 = 0;
  }
  else {
    if ((*(longlong **)(param_1 + 0x38) != (longlong *)0x0) &&
       (lVar2 = **(longlong **)(param_1 + 0x38), lVar2 != 0)) {
      uVar7 = *(undefined8 *)(lVar2 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    bVar1 = *(byte *)(*(longlong *)(param_4 + 0x70) + 0x6d);
    iVar5 = (**(code **)(**(longlong **)(param_4 + 0x30) + 0x18))();
    uVar6 = iVar5 * *(int *)(param_1 + 0x44) * (1 << (bVar1 & 0x1f)) * 8;
    *(uint *)(param_1 + 0x18) = uVar6;
    if (param_7 < uVar6) {
      *(uint *)(param_1 + 0x18) = param_7;
    }
    *(undefined4 *)(param_1 + 0x20) = 0x1f;
    uVar4 = 1;
    *(undefined4 *)(param_1 + 0x1c) = 5;
  }
  return uVar4;
}


/* ==================== FUN_18001ad68 @ 18001ad68 ==================== */

void FUN_18001ad68(longlong param_1,uint param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar7 = param_2 + param_3;
  for (; (param_2 < uVar7 && (uVar3 = param_2 & *(uint *)(param_1 + 0x20), uVar3 != 0));
      param_2 = param_2 + 1) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                     (ulonglong)(param_2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)uVar3 & 0x1f));
  }
  for (; uVar4 = (ulonglong)param_2, uVar4 + 0x20 <= (ulonglong)uVar7; param_2 = param_2 + 0x20) {
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x10) +
     (ulonglong)(param_2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4) = 0;
  }
  if (param_2 < uVar7) {
    uVar6 = uVar4;
    do {
      uVar5 = uVar4 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f);
      uVar4 = uVar4 + 1;
      bVar2 = (byte)uVar6;
      uVar3 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar3;
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) + uVar5 * 4);
      *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & bVar2 & 0x1f));
    } while (uVar3 < uVar7);
  }
  return;
}


/* ==================== CLUSTER_CHAIN @ 18001ae20 ==================== */

/* public: __cdecl CLUSTER_CHAIN::CLUSTER_CHAIN(void) __ptr64 */

CLUSTER_CHAIN * __thiscall CLUSTER_CHAIN::CLUSTER_CHAIN(CLUSTER_CHAIN *this)

{
                    /* 0x1ae20  1  ??0CLUSTER_CHAIN@@QEAA@XZ */
  OBJECT::OBJECT((OBJECT *)this);
  *(undefined ***)this = &PTR_FUN_18001f1e8;
  *(undefined8 *)(this + 8) = DAT_180027030;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  return this;
}


/* ==================== ~CLUSTER_CHAIN @ 18001ae80 ==================== */

/* public: virtual __cdecl CLUSTER_CHAIN::~CLUSTER_CHAIN(void) __ptr64 */

void __thiscall CLUSTER_CHAIN::~CLUSTER_CHAIN(CLUSTER_CHAIN *this)

{
                    /* 0x1ae80  6  ??1CLUSTER_CHAIN@@UEAA@XZ */
  *(undefined ***)this = &PTR_FUN_18001f1e8;
  FUN_18001af80((longlong)this);
                    /* WARNING: Could not recover jumptable at 0x00018001aea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT((OBJECT *)this);
  return;
}


/* ==================== FUN_18001aec0 @ 18001aec0 ==================== */

CLUSTER_CHAIN * FUN_18001aec0(CLUSTER_CHAIN *param_1,ulonglong param_2)

{
  CLUSTER_CHAIN *pCVar1;
  CLUSTER_CHAIN *this;
  longlong lVar2;
  
  if ((param_2 & 2) == 0) {
    CLUSTER_CHAIN::~CLUSTER_CHAIN(param_1);
    if (((param_2 & 1) != 0) && (param_1 != (CLUSTER_CHAIN *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
    }
  }
  else {
    pCVar1 = param_1 + -8;
    lVar2 = *(longlong *)pCVar1;
    this = param_1 + lVar2 * 0x48;
    for (; lVar2 != 0; lVar2 = lVar2 + -1) {
      this = this + -0x48;
      CLUSTER_CHAIN::~CLUSTER_CHAIN(this);
    }
    if (((param_2 & 1) != 0) && (pCVar1 != (CLUSTER_CHAIN *)0x0)) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,pCVar1);
    }
    param_1 = pCVar1;
  }
  return param_1;
}


/* ==================== FUN_18001af80 @ 18001af80 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001af80(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  uint uVar4;
  
  plVar1 = (longlong *)(param_1 + 0x10);
  uVar4 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      uVar3 = (ulonglong)uVar4;
      puVar2 = *(undefined8 **)(*plVar1 + uVar3 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      uVar4 = uVar4 + 1;
      *(undefined8 *)(*plVar1 + uVar3 * 8) = 0;
    } while (uVar4 < *(ushort *)(param_1 + 0x18));
  }
  if (*plVar1 != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    *plVar1 = 0;
  }
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


/* ==================== Initialize @ 18001b030 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl CLUSTER_CHAIN::Initialize(class MEM * __ptr64,class LOG_IO_DP_DRIVE
   * __ptr64,class EXFAT_SA * __ptr64,class FAT const * __ptr64,unsigned long,unsigned long,unsigned
   char) __ptr64 */

uchar __thiscall
CLUSTER_CHAIN::Initialize
          (CLUSTER_CHAIN *this,MEM *param_1,LOG_IO_DP_DRIVE *param_2,EXFAT_SA *param_3,FAT *param_4,
          ulong param_5,ulong param_6,uchar param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uchar uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  SECRUN *this_00;
  uint uVar9;
  void *pvVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  CONT_MEM local_58 [32];
  
                    /* 0x1b030  19
                       ?Initialize@CLUSTER_CHAIN@@QEAAEPEAVMEM@@PEAVLOG_IO_DP_DRIVE@@PEAVEXFAT_SA@@PEBVFAT@@KKE@Z
                        */
  CONT_MEM::CONT_MEM(local_58);
  pvVar10 = *(void **)(this + 0x40);
  uVar11 = *(ulong *)(this + 0x1c);
  FUN_18001af80((longlong)this);
  if (((((param_1 != (MEM *)0x0) && (param_2 != (LOG_IO_DP_DRIVE *)0x0)) &&
       (param_3 != (EXFAT_SA *)0x0)) && ((param_4 != (FAT *)0x0 && (1 < param_5)))) &&
     (param_5 < *(uint *)(param_4 + 0x38))) {
    if (param_6 == 0) {
      param_6 = FAT::QueryLengthOfChain(param_4,param_5,(ulong *)0x0);
    }
    *(ulong *)(this + 0x1c) = param_6;
    if (uVar11 != param_6) {
      pvVar10 = (void *)0x0;
    }
    if (param_6 != 0) {
      uVar12 = *(uint *)(this + 0x1c);
      iVar5 = 1 << (*(byte *)(*(longlong *)(param_3 + 0x70) + 0x6d) & 0x1f);
      iVar6 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
      *(EXFAT_SA **)(this + 0x20) = param_3;
      uVar11 = iVar6 * uVar12 * iVar5;
      lVar8 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                              (ulonglong)uVar12 << 3);
      *(longlong *)(this + 0x10) = lVar8;
      if (((lVar8 != 0) &&
          ((pvVar10 != (void *)0x0 ||
           (pvVar10 = (void *)(**(code **)(*(longlong *)param_1 + 0x18))
                                        (param_1,uVar11,*(undefined4 *)(param_2 + 0x15c)),
           pvVar10 != (void *)0x0)))) &&
         (uVar4 = CONT_MEM::Initialize(local_58,pvVar10,uVar11), uVar4 != '\0')) {
        *(void **)(this + 0x40) = pvVar10;
        uVar7 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2);
        uVar12 = 0;
        *(uint *)(this + 0x3c) = uVar11 / uVar7;
        uVar7 = param_5;
        while( true ) {
          uVar13 = 1;
          bVar1 = *(byte *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x70) + 0x6d);
          uVar2 = *(uint *)(*(longlong *)(*(longlong *)(this + 0x20) + 0x70) + 0x58);
          if (param_7 == '\0') {
            uVar9 = uVar7;
            uVar3 = uVar12;
            while( true ) {
              uVar3 = uVar3 + 1;
              if (((*(int *)(*(longlong *)(param_4 + 0x30) + (ulonglong)uVar9 * 4) ==
                    *(int *)(param_4 + 0x3c)) ||
                  (uVar9 + 1 != *(uint *)(*(longlong *)(param_4 + 0x30) + (ulonglong)uVar9 * 4))) ||
                 (*(uint *)(this + 0x1c) <= uVar3)) break;
              uVar13 = uVar13 + 1;
              uVar9 = uVar9 + 1;
            }
            uVar12 = uVar12 + uVar13;
          }
          else {
            uVar12 = *(uint *)(this + 0x1c);
            uVar9 = (param_5 - 1) + uVar12;
            uVar13 = uVar12;
          }
          this_00 = (SECRUN *)
                    RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x30
                                   );
          if (this_00 == (SECRUN *)0x0) {
            lVar8 = 0;
          }
          else {
            lVar8 = SECRUN::SECRUN(this_00);
          }
          *(longlong *)(*(longlong *)(this + 0x10) + (ulonglong)*(ushort *)(this + 0x18) * 8) =
               lVar8;
          if ((lVar8 == 0) ||
             (uVar4 = SECRUN::Initialize(*(SECRUN **)
                                          (*(longlong *)(this + 0x10) +
                                          (ulonglong)*(ushort *)(this + 0x18) * 8),local_58,param_2,
                                         (ulonglong)(uint)(1 << (bVar1 & 0x1f)) *
                                         (ulonglong)(uVar7 - 2) + (ulonglong)uVar2,uVar13 * iVar5),
             uVar4 == '\0')) break;
          *(short *)(this + 0x18) = *(short *)(this + 0x18) + 1;
          if (uVar12 == *(uint *)(this + 0x1c)) {
            OBJECT::~OBJECT((OBJECT *)local_58);
            return '\x01';
          }
          uVar7 = *(uint *)(*(longlong *)(param_4 + 0x30) + (ulonglong)uVar9 * 4);
          if ((uVar7 < 2) || (*(uint *)(param_4 + 0x38) <= uVar7)) break;
        }
      }
    }
  }
  FUN_18001af80((longlong)this);
  OBJECT::~OBJECT((OBJECT *)local_58);
  return '\0';
}


/* ==================== Read @ 18001b340 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: virtual unsigned char __cdecl CLUSTER_CHAIN::Read(void) __ptr64 */

uchar __thiscall CLUSTER_CHAIN::Read(CLUSTER_CHAIN *this)

{
  char cVar1;
  uchar uVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  
                    /* 0x1b340  29  ?Read@CLUSTER_CHAIN@@UEAAEXZ */
  uVar2 = '\x01';
  if (*(longlong *)(this + 0x10) == 0) {
    uVar2 = '\0';
  }
  else {
    uVar4 = 0;
    if (*(short *)(this + 0x18) != 0) {
      do {
        cVar1 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x10) + uVar4 * 8) + 0x18))();
        if ((cVar1 == '\0') || (bVar5 = uVar2 == '\0', uVar2 = '\x01', bVar5)) {
          uVar2 = '\0';
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(ushort *)(this + 0x18));
    }
  }
  return uVar2;
}


/* ==================== ReadAndRecordBadSectors @ 18001b3c0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl CLUSTER_CHAIN::ReadAndRecordBadSectors(class EXFATSECRUNBITMAP *
   __ptr64) __ptr64 */

uchar __thiscall
CLUSTER_CHAIN::ReadAndRecordBadSectors(CLUSTER_CHAIN *this,EXFATSECRUNBITMAP *param_1)

{
  uint *puVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  uchar uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  CONT_MEM local_78 [32];
  SECRUN local_58 [48];
  
                    /* 0x1b3c0  30
                       ?ReadAndRecordBadSectors@CLUSTER_CHAIN@@QEAAEPEAVEXFATSECRUNBITMAP@@@Z */
  SECRUN::SECRUN(local_58);
  CONT_MEM::CONT_MEM(local_78);
  uVar9 = 0;
  if (*(longlong *)(this + 0x10) != 0) {
    FUN_18001ad68((longlong)param_1,0,*(int *)(this + 0x3c));
    iVar7 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
    uVar5 = CONT_MEM::Initialize(local_78,*(void **)(this + 0x40),iVar7 * *(int *)(this + 0x3c));
    if (uVar5 != '\0') {
      uVar8 = 0;
      if (*(short *)(this + 0x18) != 0) {
        do {
          uVar11 = 0;
          plVar3 = *(longlong **)(*(longlong *)(this + 0x10) + (ulonglong)uVar8 * 8);
          uVar2 = *(uint *)(plVar3 + 5);
          cVar6 = (**(code **)(*plVar3 + 0x18))(plVar3);
          if (cVar6 == '\0') {
            lVar4 = plVar3[4];
            iVar7 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
            uVar5 = CONT_MEM::Initialize(local_78,(void *)plVar3[2],iVar7 * uVar2);
            if (uVar5 == '\0') goto LAB_18001b57a;
            if (uVar2 != 0) {
              do {
                uVar5 = SECRUN::Initialize(local_58,local_78,plVar3[3],uVar11 + lVar4,1);
                if (uVar5 == '\0') goto LAB_18001b57a;
                uVar5 = SECRUN::Read(local_58);
                if (uVar5 == '\0') {
                  puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                                   (ulonglong)
                                   (uVar9 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4);
                  *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)uVar9 &
                                           0x1f);
                }
                uVar9 = uVar9 + 1;
                uVar10 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar10;
              } while (uVar10 < uVar2);
            }
          }
          else {
            uVar9 = uVar9 + uVar2;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(this + 0x18));
      }
      OBJECT::~OBJECT((OBJECT *)local_78);
      SECRUN::~SECRUN(local_58);
      return '\x01';
    }
  }
LAB_18001b57a:
  OBJECT::~OBJECT((OBJECT *)local_78);
  SECRUN::~SECRUN(local_58);
  return '\0';
}


/* ==================== Write @ 18001b5d0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: virtual unsigned char __cdecl CLUSTER_CHAIN::Write(void) __ptr64 */

uchar __thiscall CLUSTER_CHAIN::Write(CLUSTER_CHAIN *this)

{
  char cVar1;
  uchar uVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  
                    /* 0x1b5d0  35  ?Write@CLUSTER_CHAIN@@UEAAEXZ */
  uVar2 = '\x01';
  if (*(longlong *)(this + 0x10) == 0) {
    uVar2 = '\0';
  }
  else {
    uVar4 = 0;
    if (*(short *)(this + 0x18) != 0) {
      do {
        cVar1 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x10) + uVar4 * 8) + 0x28))();
        if ((cVar1 == '\0') || (bVar5 = uVar2 == '\0', uVar2 = '\x01', bVar5)) {
          uVar2 = '\0';
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(ushort *)(this + 0x18));
    }
  }
  return uVar2;
}


/* ==================== WriteAndSkipBadSectors @ 18001b650 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* public: unsigned char __cdecl CLUSTER_CHAIN::WriteAndSkipBadSectors(void) __ptr64 */

uchar __thiscall CLUSTER_CHAIN::WriteAndSkipBadSectors(CLUSTER_CHAIN *this)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  uchar uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uchar uVar8;
  uint uVar9;
  ulonglong uVar10;
  CONT_MEM local_78 [32];
  SECRUN local_58 [48];
  
                    /* 0x1b650  36  ?WriteAndSkipBadSectors@CLUSTER_CHAIN@@QEAAEXZ */
  SECRUN::SECRUN(local_58);
  CONT_MEM::CONT_MEM(local_78);
  uVar8 = '\0';
  if (*(longlong *)(this + 0x10) != 0) {
    iVar6 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
    uVar4 = CONT_MEM::Initialize(local_78,*(void **)(this + 0x40),iVar6 * *(int *)(this + 0x3c));
    if (uVar4 != '\0') {
      uVar7 = 0;
      if (*(short *)(this + 0x18) != 0) {
        do {
          plVar2 = *(longlong **)(*(longlong *)(this + 0x10) + (ulonglong)uVar7 * 8);
          uVar1 = *(uint *)(plVar2 + 5);
          cVar5 = (**(code **)(*plVar2 + 0x28))(plVar2);
          if (cVar5 == '\0') {
            lVar3 = plVar2[4];
            iVar6 = (**(code **)(**(longlong **)(*(longlong *)(this + 0x20) + 0x30) + 0x18))();
            uVar4 = CONT_MEM::Initialize(local_78,(void *)plVar2[2],iVar6 * uVar1);
            if (uVar4 == '\0') goto LAB_18001b7e4;
            uVar10 = 0;
            if (uVar1 != 0) {
              do {
                uVar4 = SECRUN::Initialize(local_58,local_78,plVar2[3],uVar10 + lVar3,1);
                if (uVar4 == '\0') goto LAB_18001b7e4;
                uVar4 = SECRUN::Write(local_58);
                if (uVar4 != '\0') {
                  uVar8 = '\x01';
                }
                uVar9 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar9;
              } while (uVar9 < uVar1);
            }
          }
          else {
            uVar8 = '\x01';
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(this + 0x18));
      }
      OBJECT::~OBJECT((OBJECT *)local_78);
      SECRUN::~SECRUN(local_58);
      return uVar8;
    }
  }
LAB_18001b7e4:
  OBJECT::~OBJECT((OBJECT *)local_78);
  SECRUN::~SECRUN(local_58);
  return '\0';
}


/* ==================== FUN_18001b830 @ 18001b830 ==================== */

void FUN_18001b830(SECRUN *param_1)

{
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined ***)param_1 = &PTR_FUN_18001f210;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x48] = (SECRUN)0x0;
                    /* WARNING: Could not recover jumptable at 0x00018001b84e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SECRUN::~SECRUN(param_1);
  return;
}


/* ==================== FUN_18001b860 @ 18001b860 ==================== */

SECRUN * FUN_18001b860(SECRUN *param_1,ulonglong param_2)

{
  FUN_18001b830(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (SECRUN *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


/* ==================== AllocChain @ 18001b8c0 ==================== */

/* public: unsigned long __cdecl FAT::AllocChain(class EXFATBITMAP * __ptr64,unsigned long,unsigned
   long * __ptr64) __ptr64 */

ulong __thiscall FAT::AllocChain(FAT *this,EXFATBITMAP *param_1,ulong param_2,ulong *param_3)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint local_res18 [2];
  
                    /* 0x1b8c0  11  ?AllocChain@FAT@@QEAAKPEAVEXFATBITMAP@@KPEAK@Z */
  local_res18[0] = 0;
  if (param_2 != 0) {
    uVar6 = 0;
    uVar5 = 0;
    while( true ) {
      uVar3 = FUN_18001ab64((longlong)param_1,(int *)local_res18);
      uVar4 = (uint)uVar5;
      if ((char)uVar3 == '\0') break;
      if (1 < local_res18[0]) {
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                         (ulonglong)
                         (local_res18[0] - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4)
        ;
        *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(local_res18[0] - 2)
                                 & 0x1f);
        param_1[0x74] = (EXFATBITMAP)0x1;
      }
      if (uVar6 == 0) {
        uVar6 = local_res18[0];
      }
      else {
        *(uint *)(*(longlong *)(this + 0x30) + uVar5 * 4) = local_res18[0];
        *(undefined4 *)(this + 0x44) = 0xffffffff;
        this[0x48] = (FAT)0x1;
      }
      param_2 = param_2 - 1;
      uVar5 = (ulonglong)local_res18[0];
      if (param_2 == 0) {
        *(undefined4 *)(*(longlong *)(this + 0x30) + (ulonglong)local_res18[0] * 4) =
             *(undefined4 *)(this + 0x3c);
        *(undefined4 *)(this + 0x44) = 0xffffffff;
        this[0x48] = (FAT)0x1;
        if (param_3 != (ulong *)0x0) {
          *param_3 = local_res18[0];
        }
        return uVar6;
      }
    }
    while (uVar2 = uVar6, uVar2 != uVar4) {
      uVar6 = *(uint *)(*(longlong *)(this + 0x30) + (ulonglong)uVar2 * 4);
      *(undefined4 *)(*(longlong *)(this + 0x30) + (ulonglong)uVar2 * 4) = 0;
      *(undefined4 *)(this + 0x44) = 0xffffffff;
      this[0x48] = (FAT)0x1;
      if (1 < uVar2) {
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                         (ulonglong)(uVar2 - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) *
                         4);
        *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(uVar2 - 2) & 0x1f
                                   ));
        param_1[0x74] = (EXFATBITMAP)0x1;
      }
    }
    if (uVar4 != 0) {
      *(undefined4 *)(*(longlong *)(this + 0x30) + uVar5 * 4) = 0;
      *(undefined4 *)(this + 0x44) = 0xffffffff;
      this[0x48] = (FAT)0x1;
      if (1 < uVar4) {
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                         (ulonglong)(uVar4 - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) *
                         4);
        *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(uVar4 - 2) & 0x1f
                                   ));
        param_1[0x74] = (EXFATBITMAP)0x1;
      }
    }
  }
  return 0;
}


/* ==================== FreeChain @ 18001ba40 ==================== */

/* public: void __cdecl FAT::FreeChain(class EXFATBITMAP * __ptr64,unsigned long) __ptr64 */

void __thiscall FAT::FreeChain(FAT *this,EXFATBITMAP *param_1,ulong param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
                    /* 0x1ba40  16  ?FreeChain@FAT@@QEAAXPEAVEXFATBITMAP@@K@Z */
  while( true ) {
    uVar2 = *(uint *)(this + 0x3c);
    uVar3 = *(uint *)(*(longlong *)(this + 0x30) + (ulonglong)param_2 * 4);
    *(undefined4 *)(*(longlong *)(this + 0x30) + (ulonglong)param_2 * 4) = 0;
    *(undefined4 *)(this + 0x44) = 0xffffffff;
    this[0x48] = (FAT)0x1;
    if (uVar3 == uVar2) break;
    if ((param_1 != (EXFATBITMAP *)0x0) && (1 < param_2)) {
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                       (ulonglong)(param_2 - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) *
                       4);
      *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(param_2 - 2) & 0x1f
                                 ));
      param_1[0x74] = (EXFATBITMAP)0x1;
    }
    param_2 = uVar3;
  }
  if ((param_1 != (EXFATBITMAP *)0x0) && (1 < param_2)) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x10) +
                     (ulonglong)(param_2 - 2 >> ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x3f)) * 4)
    ;
    *puVar1 = *puVar1 & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x20) & (byte)(param_2 - 2) & 0x1f))
    ;
    param_1[0x74] = (EXFATBITMAP)0x1;
  }
  return;
}


/* ==================== FUN_18001baec @ 18001baec ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_18001baec(SECRUN *param_1,undefined8 param_2,longlong *param_3,undefined4 param_4,
                       uint param_5,int param_6)

{
  uchar uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined7 extraout_var;
  uint uVar5;
  
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  param_1[0x48] = (SECRUN)0x0;
  uVar4 = (**(code **)(*param_3 + 0x18))(param_3);
  iVar2 = (int)uVar4;
  if (iVar2 != 0) {
    *(uint *)(param_1 + 0x38) = param_5;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x40) = 0xfffffff7;
    iVar3 = (int)((ulonglong)(param_5 * 4 + -1 + iVar2) / (uVar4 & 0xffffffff));
    if (param_6 != 0) {
      uVar5 = (uint)(iVar2 * param_6) >> 2;
      if (param_5 < uVar5) {
        uVar5 = param_5;
      }
      *(uint *)(param_1 + 0x38) = uVar5;
      iVar3 = param_6;
    }
    *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
    uVar1 = SECRUN::Initialize(param_1,param_2,param_3,param_4,iVar3);
    uVar4 = CONCAT71(extraout_var,uVar1);
    if (uVar1 != '\0') {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x10);
      return CONCAT71((int7)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 8),1);
    }
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  param_1[0x48] = (SECRUN)0x0;
  return uVar4 & 0xffffffffffffff00;
}


/* ==================== QueryAllocatedClusters @ 18001bbf0 ==================== */

/* public: unsigned long __cdecl FAT::QueryAllocatedClusters(void)const __ptr64 */

ulong __thiscall FAT::QueryAllocatedClusters(FAT *this)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
                    /* 0x1bbf0  24  ?QueryAllocatedClusters@FAT@@QEBAKXZ */
  uVar3 = 0;
  for (uVar2 = 2; (1 < uVar2 && (uVar2 < *(uint *)(this + 0x38))); uVar2 = uVar2 + 1) {
    iVar1 = *(int *)(*(longlong *)(this + 0x30) + (ulonglong)uVar2 * 4);
    if ((iVar1 != *(int *)(this + 0x40)) && (iVar1 != 0)) {
      uVar3 = uVar3 + 1;
    }
  }
  return uVar3;
}


/* ==================== QueryLengthOfChain @ 18001bc30 ==================== */

/* public: unsigned long __cdecl FAT::QueryLengthOfChain(unsigned long,unsigned long * __ptr64)const
   __ptr64 */

ulong __thiscall FAT::QueryLengthOfChain(FAT *this,ulong param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  
                    /* 0x1bc30  26  ?QueryLengthOfChain@FAT@@QEBAKKPEAK@Z */
  if (param_1 == 0) {
    if (param_2 != (ulong *)0x0) {
      *param_2 = 0;
    }
    return 0;
  }
  uVar2 = 1;
  while (((1 < param_1 && (param_1 < *(uint *)(this + 0x38))) &&
         (uVar1 = *(uint *)(*(longlong *)(this + 0x30) + (ulonglong)param_1 * 4),
         uVar1 != *(uint *)(this + 0x3c)))) {
    uVar2 = uVar2 + 1;
    param_1 = uVar1;
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = param_1;
  }
  return uVar2;
}


/* ==================== QueryNthCluster @ 18001bc80 ==================== */

/* public: unsigned long __cdecl FAT::QueryNthCluster(unsigned long,unsigned long)const __ptr64 */

ulong __thiscall FAT::QueryNthCluster(FAT *this,ulong param_1,ulong param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return param_1;
    }
    if ((param_1 < 2) || (*(uint *)(this + 0x38) <= param_1)) break;
    param_1 = *(uint *)(*(longlong *)(this + 0x30) + (ulonglong)param_1 * 4);
    param_2 = param_2 - 1;
  }
  return 0;
}


/* ==================== FUN_18001bcb0 @ 18001bcb0 ==================== */

uint FUN_18001bcb0(longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint local_res18 [2];
  
  local_res18[0] = 0;
  if ((param_3 < 2) || (*(uint *)(param_1 + 0x38) <= param_3)) {
LAB_18001bded:
    param_4 = 0;
  }
  else {
    uVar3 = 1;
    while (uVar4 = (ulonglong)param_3,
          *(int *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4) != *(int *)(param_1 + 0x3c)) {
      param_3 = *(uint *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4);
      if ((param_3 < 2) || (*(uint *)(param_1 + 0x38) <= param_3)) goto LAB_18001bded;
      uVar3 = uVar3 + 1;
    }
    if (uVar3 < param_4) {
      iVar6 = param_4 - uVar3;
      uVar7 = uVar4;
      uVar5 = 0;
      if (iVar6 != 0) {
LAB_18001bd37:
        uVar2 = FUN_18001ab64(param_2,(int *)local_res18);
        if ((char)uVar2 != '\0') goto code_r0x00018001bd48;
        if (param_3 != (uint)uVar7) {
          uVar2 = uVar4;
          do {
            uVar5 = *(uint *)(*(longlong *)(param_1 + 0x30) + uVar2 * 4);
            *(undefined4 *)(*(longlong *)(param_1 + 0x30) + uVar2 * 4) = 0;
            *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
            *(undefined1 *)(param_1 + 0x48) = 1;
            uVar2 = (ulonglong)uVar5;
          } while (uVar5 != (uint)uVar7);
        }
        *(undefined4 *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4) = *(undefined4 *)(param_1 + 0x3c)
        ;
        *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x48) = 1;
        goto LAB_18001bd25;
      }
LAB_18001bd97:
      *(undefined4 *)(*(longlong *)(param_1 + 0x30) + (ulonglong)uVar5 * 4) =
           *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    else {
LAB_18001bd25:
      param_4 = uVar3;
    }
  }
  return param_4;
code_r0x00018001bd48:
  if (1 < local_res18[0]) {
    puVar1 = (uint *)(*(longlong *)(param_2 + 0x10) +
                     (ulonglong)
                     (local_res18[0] - 2 >> ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x3f)) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_2 + 0x20) & (byte)(local_res18[0] - 2) &
                             0x1f);
    *(undefined1 *)(param_2 + 0x74) = 1;
  }
  *(uint *)(*(longlong *)(param_1 + 0x30) + uVar7 * 4) = local_res18[0];
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x48) = 1;
  iVar6 = iVar6 + -1;
  uVar7 = (ulonglong)local_res18[0];
  uVar5 = local_res18[0];
  if (iVar6 == 0) goto LAB_18001bd97;
  goto LAB_18001bd37;
}


/* ==================== FUN_18001be14 @ 18001be14 ==================== */

void FUN_18001be14(longlong param_1,uint param_2,longlong param_3,char param_4,uint param_5,
                  undefined1 *param_6,undefined1 *param_7,uint *param_8)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  *param_6 = 0;
  *param_7 = 0;
  if ((param_2 < 2) ||
     ((*(uint *)(*(longlong *)(param_3 + 0x10) +
                (ulonglong)(param_2 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4) >>
       (*(uint *)(param_3 + 0x20) & param_2 - 2 & 0x1f) & 1) != 0)) {
    *param_7 = 1;
    *param_8 = 0;
    if (param_4 != '\0') {
      return;
    }
  }
  uVar6 = 0;
  uVar5 = param_2;
  do {
    uVar4 = (ulonglong)uVar5;
    if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4) == *(int *)(param_1 + 0x3c)) {
      if (1 < uVar5) {
        puVar1 = (uint *)(*(longlong *)(param_3 + 0x10) +
                         (ulonglong)(uVar5 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) *
                         4);
        *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)(uVar5 - 2) & 0x1f);
        *(undefined1 *)(param_3 + 0x74) = 1;
      }
      if ((param_4 != '\0') && (0x10000000 < param_5 + uVar6)) {
LAB_18001bfc5:
        *(undefined4 *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4) = *(undefined4 *)(param_1 + 0x3c)
        ;
LAB_18001bfd0:
        *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
        *param_6 = 1;
        *(undefined1 *)(param_1 + 0x48) = 1;
      }
      return;
    }
    if (1 < uVar5) {
      puVar1 = (uint *)(*(longlong *)(param_3 + 0x10) +
                       (ulonglong)(uVar5 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4)
      ;
      *puVar1 = *puVar1 | 1 << ((byte)*(undefined4 *)(param_3 + 0x20) & (byte)(uVar5 - 2) & 0x1f);
      *(undefined1 *)(param_3 + 0x74) = 1;
    }
    uVar6 = uVar6 + param_5;
    if ((param_4 != '\0') && (0x10000000 < uVar6)) goto LAB_18001bfc5;
    lVar3 = *(longlong *)(param_1 + 0x30);
    uVar2 = *(uint *)(lVar3 + uVar4 * 4);
    if ((uVar2 < 2) ||
       ((*(uint *)(param_1 + 0x38) <= uVar2 ||
        (*(int *)(lVar3 + (ulonglong)uVar2 * 4) == *(int *)(param_1 + 0x40))))) {
      *(undefined4 *)(lVar3 + uVar4 * 4) = *(undefined4 *)(param_1 + 0x3c);
      goto LAB_18001bfd0;
    }
    if ((*(uint *)(*(longlong *)(param_3 + 0x10) +
                  (ulonglong)(uVar2 - 2 >> ((byte)*(undefined4 *)(param_3 + 0x1c) & 0x3f)) * 4) >>
         (*(uint *)(param_3 + 0x20) & uVar2 - 2 & 0x1f) & 1) != 0) {
      if (uVar5 == uVar2) {
        *(undefined4 *)(lVar3 + (ulonglong)uVar5 * 4) = *(undefined4 *)(param_1 + 0x3c);
        goto LAB_18001bfd0;
      }
      for (; param_2 != uVar5;
          param_2 = *(uint *)(*(longlong *)(param_1 + 0x30) + (ulonglong)param_2 * 4)) {
        if (param_2 == uVar2) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x30) + (ulonglong)uVar5 * 4) =
               *(undefined4 *)(param_1 + 0x3c);
          goto LAB_18001bfd0;
        }
      }
      *param_7 = 1;
      *param_8 = uVar5;
      if (param_4 != '\0') {
        return;
      }
    }
    uVar5 = uVar2;
  } while( true );
}


/* ==================== FUN_18001c010 @ 18001c010 ==================== */

void FUN_18001c010(SECRUN *param_1)

{
  uchar uVar1;
  
  uVar1 = SECRUN::Write(param_1);
  if (uVar1 != '\0') {
    param_1[0x48] = (SECRUN)0x0;
  }
  return;
}


/* ==================== FUN_18001c03c @ 18001c03c ==================== */

void FUN_18001c03c(OBJECT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_18001f240;
  FUN_18001c0d4((longlong)param_1);
  CLUSTER_CHAIN::~CLUSTER_CHAIN((CLUSTER_CHAIN *)(param_1 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x00018001c065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT(param_1);
  return;
}


/* ==================== FUN_18001c080 @ 18001c080 ==================== */

OBJECT * FUN_18001c080(OBJECT *param_1,ulonglong param_2)

{
  FUN_18001c03c(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (OBJECT *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


/* ==================== FUN_18001c0d4 @ 18001c0d4 ==================== */

void FUN_18001c0d4(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x68) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
  }
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  return;
}


/* ==================== FUN_18001c150 @ 18001c150 ==================== */

undefined1 FUN_18001c150(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  
  FUN_18001c0d4(param_1);
  lVar2 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,0x20000);
  uVar1 = (undefined1)lVar2;
  *(longlong *)(param_1 + 0x68) = lVar2;
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0x78) = param_2;
    uVar1 = 1;
    *(undefined8 *)(param_1 + 0x80) = param_3;
    *(undefined8 *)(param_1 + 0x88) = param_4;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined1 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  return uVar1;
}


/* ==================== FUN_18001c1ec @ 18001c1ec ==================== */

undefined8 FUN_18001c1ec(longlong param_1,MESSAGE *param_2)

{
  longlong *plVar1;
  byte *pbVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  plVar1 = (longlong *)(param_1 + 0xa8);
  uVar5 = 1;
  uVar3 = FUN_18000651c(param_2,plVar1);
  uVar4 = 0;
  uVar6 = uVar3 & 0xffffffff;
  *(ulonglong *)(param_1 + 0xa0) = uVar6;
  if ((int)uVar3 == 0) {
    uVar5 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = 0;
    if ((int)uVar3 != 0) {
      uVar7 = 0;
      uVar3 = 0;
      do {
        pbVar2 = (byte *)(uVar3 + *plVar1);
        uVar4 = uVar4 + 1;
        uVar3 = (ulonglong)uVar4;
        uVar7 = uVar7 * -0x80000000 + (uint)*pbVar2 + (uVar7 >> 1);
        *(uint *)(param_1 + 0x74) = uVar7;
      } while (uVar3 < uVar6);
    }
    *(longlong *)(param_1 + 0x58) = *plVar1;
    *(ulonglong *)(param_1 + 0x60) = uVar6;
    uVar3 = FUN_18001c290(param_1);
    *(undefined1 *)(param_1 + 0x70) = 1;
  }
  return CONCAT71((int7)(uVar3 >> 8),uVar5);
}


/* ==================== FUN_18001c290 @ 18001c290 ==================== */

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


/* ==================== FUN_18001c32c @ 18001c32c ==================== */

byte FUN_18001c32c(longlong param_1,ushort *param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  ulonglong uVar4;
  
  bVar3 = 1;
  if (param_3 != 0) {
    uVar4 = (ulonglong)param_3;
    do {
      if (*param_2 < 0x80) {
        if ((*param_2 < 0x20) ||
           ((((ushort)(*param_2 - 0x22) < 0x3b &&
             ((0x400000035002101U >> ((ulonglong)(ushort)(*param_2 - 0x22) & 0x3f) & 1) != 0)) ||
            (cVar1 = '\x01', *param_2 == 0x7c)))) {
          cVar1 = '\0';
        }
      }
      else {
        cVar1 = '\x01';
      }
      bVar3 = bVar3 & -cVar1;
      if (*(char *)(param_1 + 0x70) == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x68) + (ulonglong)*param_2 * 2);
      }
      *param_2 = uVar2;
      param_2 = param_2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return bVar3;
}


/* ==================== FUN_18001c3cc @ 18001c3cc ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_18001c3cc(longlong param_1,FAT *param_2,EXFATBITMAP *param_3)

{
  CLUSTER_CHAIN *this;
  byte bVar1;
  undefined1 uVar2;
  uchar uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 extraout_RAX;
  undefined8 *puVar10;
  void *_Dst;
  char *pcVar11;
  undefined8 uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 uVar15;
  uint uVar16;
  uint local_res8 [2];
  EXFATDIR local_f8 [40];
  CLUSTER_CHAIN local_d0 [16];
  longlong *local_c0;
  uint local_80;
  undefined1 local_7c;
  HMEM local_68 [48];
  
  uVar15 = 0;
  local_res8[0] = 0;
  uVar16 = 0;
  EXFATDIR::EXFATDIR(local_f8);
  HMEM::HMEM(local_68);
  bVar1 = *(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0x70) + 0x6d);
  iVar5 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x88) + 0x30) + 0x18))();
  uVar6 = iVar5 * (1 << (bVar1 & 0x1f));
  HMEM::Initialize(local_68);
  uVar7 = FAT::QueryLengthOfChain
                    (param_2,*(ulong *)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0x70) + 0x60),
                     (ulong *)0x0);
  uVar14 = (ulonglong)uVar6;
  uVar3 = EXFATDIR::Initialize
                    (local_f8,local_68,*(LOG_IO_DP_DRIVE **)(param_1 + 0x80),
                     *(EXFAT_SA **)(param_1 + 0x88),param_2,
                     *(ulong *)(*(longlong *)(*(EXFAT_SA **)(param_1 + 0x88) + 0x70) + 0x60),
                     (ulonglong)(uVar7 * uVar6),'\0');
  if (uVar3 == '\0') {
LAB_18001c73b:
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_1800071ec((longlong)local_f8);
    uVar2 = 1;
    if (uVar3 != '\0') {
      uVar8 = 0;
      *(undefined8 *)(param_1 + 0x90) = 0;
      if (local_80 != 0) {
        do {
          if (uVar8 < local_80) {
            if ((local_c0 == (longlong *)0x0) || (*local_c0 == 0)) {
              lVar13 = 0;
            }
            else {
              lVar13 = *(longlong *)(*local_c0 + 0x10);
            }
            pcVar11 = (char *)((ulonglong)(uVar8 << 5) + lVar13);
          }
          else {
            pcVar11 = (char *)0x0;
          }
          if (*pcVar11 == -0x7e) {
            uVar7 = *(ulong *)(pcVar11 + 0x14);
            *(ulong *)(param_1 + 0x90) = uVar7;
            local_res8[0] = uVar8;
            uVar7 = FAT::QueryLengthOfChain(param_2,uVar7,(ulong *)0x0);
            *(ulong *)(param_1 + 0x94) = uVar7;
            uVar16 = uVar8;
            break;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_80);
      }
      if (*(int *)(param_1 + 0x90) == 0) {
        uVar12 = 1;
        uVar9 = FUN_180018248((longlong)local_f8,1,local_res8);
        if ((char)uVar9 == '\0') {
          uVar9 = FUN_180018000(local_f8,uVar12,param_2,(longlong)param_3);
          if ((char)uVar9 == '\0') goto LAB_18001c741;
          uVar9 = FUN_180018248((longlong)local_f8,1,local_res8);
          if ((char)uVar9 == '\0') goto LAB_18001c73b;
        }
        uVar7 = FAT::AllocChain(param_2,param_3,
                                (ulong)((longlong)(*(longlong *)(param_1 + 0x60) + -1 + uVar14) /
                                       (longlong)uVar14),(ulong *)0x0);
        *(ulong *)(param_1 + 0x90) = uVar7;
        if (uVar7 == 0) goto LAB_18001c73b;
        uVar7 = FAT::QueryLengthOfChain(param_2,uVar7,(ulong *)0x0);
        *(ulong *)(param_1 + 0x94) = uVar7;
        uVar16 = local_res8[0];
      }
      if ((longlong)(ulonglong)(uVar6 * *(int *)(param_1 + 0x94)) < *(longlong *)(param_1 + 0x60)) {
        uVar6 = FUN_18001bcb0((longlong)param_2,(longlong)param_3,*(uint *)(param_1 + 0x90),
                              (uint)((longlong)((uVar14 - 1) + *(longlong *)(param_1 + 0x60)) /
                                    (longlong)uVar14));
        *(uint *)(param_1 + 0x94) = uVar6;
        if (uVar6 == 0) goto LAB_18001c73b;
      }
      if (uVar16 < local_80) {
        if ((local_c0 == (longlong *)0x0) || (*local_c0 == 0)) {
          lVar13 = 0;
        }
        else {
          lVar13 = *(longlong *)(*local_c0 + 0x10);
        }
        puVar10 = (undefined8 *)((ulonglong)(uVar16 << 5) + lVar13);
      }
      else {
        puVar10 = (undefined8 *)0x0;
      }
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
      *(undefined1 *)puVar10 = 0x82;
      *(undefined4 *)((longlong)puVar10 + 4) = *(undefined4 *)(param_1 + 0x74);
      *(undefined4 *)((longlong)puVar10 + 0x14) = *(undefined4 *)(param_1 + 0x90);
      puVar10[3] = *(undefined8 *)(param_1 + 0x60);
      cVar4 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2);
      if ((cVar4 != '\0') &&
         ((*(int *)(param_3 + 0x70) == 0 ||
          (cVar4 = (**(code **)(*(longlong *)(param_3 + 0x28) + 0x20))(), cVar4 != '\0')))) {
        param_3[0x74] = (EXFATBITMAP)0x0;
        uVar3 = CLUSTER_CHAIN::WriteAndSkipBadSectors(local_d0);
        if (uVar3 != '\0') {
          this = (CLUSTER_CHAIN *)(param_1 + 0x10);
          local_7c = 0;
          uVar3 = CLUSTER_CHAIN::Initialize
                            (this,*(MEM **)(param_1 + 0x78),*(LOG_IO_DP_DRIVE **)(param_1 + 0x80),
                             *(EXFAT_SA **)(param_1 + 0x88),param_2,*(ulong *)(param_1 + 0x90),
                             *(ulong *)(param_1 + 0x94),'\0');
          if (uVar3 != '\0') {
            if ((*(longlong **)(param_1 + 0x20) == (longlong *)0x0) ||
               (lVar13 = **(longlong **)(param_1 + 0x20), lVar13 == 0)) {
              _Dst = (void *)0x0;
            }
            else {
              _Dst = *(void **)(lVar13 + 0x10);
            }
            *(void **)(param_1 + 0x58) = _Dst;
            if (_Dst != (void *)0x0) {
              memcpy(_Dst,*(void **)(param_1 + 0xa8),*(size_t *)(param_1 + 0xa0));
              cVar4 = (**(code **)(*(longlong *)this + 0x20))(this);
              if (cVar4 != '\0') goto LAB_18001c73e;
            }
          }
        }
      }
      goto LAB_18001c73b;
    }
  }
LAB_18001c73e:
  uVar15 = uVar2;
LAB_18001c741:
  HMEM::~HMEM(local_68);
  EXFATDIR::~EXFATDIR(local_f8);
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar15);
}


/* ==================== FUN_18001c780 @ 18001c780 ==================== */

void FUN_18001c780(OBJECT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_18001f258;
  FUN_18001c814((longlong)param_1);
                    /* WARNING: Could not recover jumptable at 0x00018001c7a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OBJECT::~OBJECT(param_1);
  return;
}


/* ==================== FUN_18001c7c0 @ 18001c7c0 ==================== */

OBJECT * FUN_18001c7c0(OBJECT *param_1,ulonglong param_2)

{
  FUN_18001c780(param_1);
  if (((param_2 & 1) != 0) && (param_1 != (OBJECT *)0x0)) {
    RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,param_1);
  }
  return param_1;
}


/* ==================== FUN_18001c814 @ 18001c814 ==================== */

void FUN_18001c814(longlong param_1)

{
  ushort uVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar1 = 0;
    if (*(short *)(param_1 + 0x18) != 0) {
      plVar2 = (longlong *)(*(longlong *)(param_1 + 0x10) + 8);
      do {
        if (*plVar2 != 0) {
          RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
          *plVar2 = 0;
        }
        plVar2 = plVar2 + 2;
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(ushort *)(param_1 + 0x18));
    }
    if (*(longlong *)(param_1 + 0x10) != 0) {
      RtlFreeHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0);
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}


/* ==================== FUN_18001c8c0 @ 18001c8c0 ==================== */

bool FUN_18001c8c0(longlong param_1,uint param_2)

{
  void *_Dst;
  uint uVar1;
  
  FUN_18001c814(param_1);
  uVar1 = 0x400;
  if (param_2 < 0x401) {
    *(undefined2 *)(param_1 + 0x1c) = 10;
  }
  else {
    uVar1 = 0x800;
    if (param_2 < 0x801) {
      *(undefined2 *)(param_1 + 0x1c) = 0xb;
    }
    else {
      uVar1 = 0x1000;
      if (param_2 < 0x1001) {
        *(undefined2 *)(param_1 + 0x1c) = 0xc;
      }
      else {
        uVar1 = 0x2000;
        if (param_2 < 0x2001) {
          *(undefined2 *)(param_1 + 0x1c) = 0xd;
        }
        else {
          uVar1 = 0x4000;
          if (param_2 < 0x4001) {
            *(undefined2 *)(param_1 + 0x1c) = 0xe;
          }
          else {
            *(undefined2 *)(param_1 + 0x1c) = 0xf;
            uVar1 = 0x8000;
          }
        }
      }
    }
  }
  *(undefined2 *)(param_1 + 0x1e) = 10;
  *(short *)(param_1 + 0x1a) = (short)uVar1 + -1;
  *(short *)(param_1 + 0x18) = (short)uVar1;
  _Dst = (void *)RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                                 (ulonglong)uVar1 << 4);
  *(void **)(param_1 + 0x10) = _Dst;
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,(ulonglong)*(ushort *)(param_1 + 0x18) << 4);
  }
  return _Dst != (void *)0x0;
}


/* ==================== FUN_18001c99c @ 18001c99c ==================== */

undefined8
FUN_18001c99c(longlong param_1,uint param_2,undefined4 param_3,undefined8 *param_4,uint *param_5)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ushort uVar4;
  uint *puVar5;
  short sVar6;
  ushort uVar7;
  
  uVar7 = 0;
  sVar6 = 0x20;
  do {
    sVar6 = sVar6 - *(short *)(param_1 + 0x1c);
    uVar4 = (ushort)param_2;
    param_2 = param_2 >> ((byte)*(short *)(param_1 + 0x1c) & 0x1f);
    uVar7 = uVar7 ^ *(ushort *)(param_1 + 0x1a) & uVar4;
  } while (0 < sVar6);
  puVar5 = (uint *)((ulonglong)uVar7 * 0x10 + *(longlong *)(param_1 + 0x10));
  lVar2 = *(longlong *)(puVar5 + 2);
  if (lVar2 == 0) {
    lVar2 = RtlAllocateHeap(*(undefined8 *)((longlong)ProcessEnvironmentBlock + 0x30),0,
                            (ulonglong)*(ushort *)(param_1 + 0x1e) << 2);
    *(longlong *)(puVar5 + 2) = lVar2;
    if (lVar2 != 0) {
      *puVar5 = 0;
      puVar5[1] = (uint)*(ushort *)(param_1 + 0x1e);
      goto LAB_18001ca35;
    }
LAB_18001ca5c:
    uVar3 = 0;
  }
  else {
LAB_18001ca35:
    if (*puVar5 == puVar5[1]) {
      lVar2 = UlibRealloc(lVar2,((uint)*(ushort *)(param_1 + 0x1e) + puVar5[1]) * 4);
      if (lVar2 == 0) goto LAB_18001ca5c;
      *(longlong *)(puVar5 + 2) = lVar2;
      puVar5[1] = puVar5[1] + (uint)*(ushort *)(param_1 + 0x1e);
    }
    uVar1 = *puVar5;
    *(undefined4 *)(lVar2 + (ulonglong)uVar1 * 4) = param_3;
    uVar3 = CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    *puVar5 = *puVar5 + 1;
    uVar1 = *puVar5;
    *param_4 = *(undefined8 *)(puVar5 + 2);
    *param_5 = uVar1;
  }
  return uVar3;
}


/* ==================== FUN_18001caa8 @ 18001caa8 ==================== */

ulonglong FUN_18001caa8(longlong param_1,uint param_2,uint param_3,int param_4,char param_5,
                       char param_6,char param_7,uint param_8)

{
  void *_Src;
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  
  uVar1 = param_8;
  uVar9 = 0;
  uVar5 = (ulonglong)(param_4 - 1U);
  if (param_4 - 1U < 2) {
    if (param_4 == 1) {
      uVar7 = *(byte *)((ulonglong)param_3 + param_1) + 0x100;
    }
    else {
      uVar7 = (uint)CONCAT11(*(undefined1 *)((ulonglong)(param_3 + 1) + param_1),
                             *(undefined1 *)((ulonglong)param_3 + param_1));
    }
    puVar4 = (uint *)0x0;
    uVar6 = (ulonglong)uVar7;
    if (param_8 != 0) {
      puVar4 = &param_8;
      do {
        puVar4 = puVar4 + 2;
        _Src = *(void **)puVar4;
        *(char *)((ulonglong)(uVar9 * param_4 + param_3) + param_1) = (char)uVar6;
        uVar7 = (uint)uVar6;
        if (param_4 == 2) {
          *(char *)((ulonglong)(param_3 + 1 + uVar9 * 2) + param_1) = (char)(uVar6 >> 8);
        }
        if (param_5 != '\0') {
          uVar5 = (ulonglong)(uVar7 + 2);
          if (param_2 < uVar7 + 2) goto LAB_18001cc18;
          *(undefined1 *)(uVar6 + param_1) = 0xd;
          *(undefined1 *)((ulonglong)(uVar7 + 1) + param_1) = 10;
          uVar7 = uVar7 + 2;
        }
        uVar6 = 0xffffffffffffffff;
        do {
          uVar6 = uVar6 + 1;
        } while (*(char *)((longlong)_Src + uVar6) != '\0');
        uVar2 = uVar7 + (int)uVar6;
        uVar5 = (ulonglong)uVar2;
        if (param_2 < uVar2) goto LAB_18001cc18;
        memcpy((void *)((ulonglong)uVar7 + param_1),_Src,uVar6 & 0xffffffff);
        lVar3 = -1;
        do {
          lVar3 = lVar3 + 1;
        } while (*(char *)((longlong)_Src + lVar3) != '\0');
        uVar7 = uVar7 + (int)lVar3;
        uVar8 = (ulonglong)uVar7;
        uVar2 = uVar1 - 1;
        uVar5 = (ulonglong)uVar2;
        if ((uVar9 == uVar2) && (param_7 != '\0')) {
          if (param_5 != '\0') {
            uVar5 = (ulonglong)(uVar7 + 2);
            if (param_2 < uVar7 + 2) goto LAB_18001cc18;
            *(undefined1 *)(uVar8 + param_1) = 0xd;
            *(undefined1 *)((ulonglong)(uVar7 + 1) + param_1) = 10;
            uVar8 = (ulonglong)(uVar7 + 2);
          }
          uVar7 = (int)uVar8 + 1;
          if (param_2 < uVar7) goto LAB_18001cc18;
          *(undefined1 *)(uVar8 + param_1) = 0;
          uVar6 = (ulonglong)uVar7;
        }
        else {
          uVar6 = (ulonglong)(uVar7 + 1);
          if (param_2 < uVar7 + 1) goto LAB_18001cc18;
          if (param_6 == '\0') {
            *(undefined1 *)(uVar8 + param_1) = 0;
          }
          else {
            *(undefined1 *)(uVar8 + param_1) = 0xff;
          }
        }
        uVar7 = (uint)uVar6;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    uVar5 = CONCAT71((int7)((ulonglong)puVar4 >> 8),uVar7 <= param_3);
  }
  else {
LAB_18001cc18:
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}


/* ==================== __GSHandlerCheck @ 18001cc34 ==================== */

/* Library Function - Single Match
    __GSHandlerCheck
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}


/* ==================== __GSHandlerCheckCommon @ 18001cc58 ==================== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __GSHandlerCheckCommon
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

ulonglong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  uVar1 = *(ulonglong *)(param_2 + 8);
  if ((*(byte *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (ulonglong)(*(byte *)(uVar2 + 3 + uVar1) & 0xfffffff0);
  }
  return uVar1;
}


/* ==================== memcmp @ 18001ccc6 ==================== */

int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018001ccc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}


/* ==================== memcpy @ 18001ccd2 ==================== */

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018001ccd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}


/* ==================== memset @ 18001ccde ==================== */

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018001ccde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}


/* ==================== __security_check_cookie @ 18001cd10 ==================== */

/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie == DAT_1800261c0) && ((short)(_StackCookie >> 0x30) == 0)) {
    return;
  }
  FUN_180001be0(_StackCookie);
  return;
}


/* ==================== _guard_dispatch_icall @ 18001cd50 ==================== */

/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  (*(code *)PTR__guard_dispatch_icall_18001f988)();
  return;
}


/* ==================== _guard_dispatch_icall @ 18001cd80 ==================== */

/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x00018001cd80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ==================== _guard_dispatch_icall @ 18001cdb0 ==================== */

/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  (*(code *)PTR__guard_dispatch_icall_18001f988)();
  return;
}


/* ==================== FUN_18001cdd0 @ 18001cdd0 ==================== */

void FUN_18001cdd0(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  void *pvVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    pvVar2 = StackLimit;
    do {
      pvVar2 = (void *)((longlong)pvVar2 - 0x1000);
    } while ((void *)((ulonglong)puVar1 & 0xfffffffffffff000) < pvVar2);
  }
  return;
}


/* ==================== FUN_18001ce23 @ 18001ce23 ==================== */

undefined4 FUN_18001ce23(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x108) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xa4) = uVar1;
  *(undefined8 **)(param_2 + 200) = param_1;
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  if (*(int *)(param_2 + 0x28) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x28),*(_EXCEPTION_POINTERS **)(param_2 + 200));
    *(int *)(param_2 + 0x30) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  return *(undefined4 *)(param_2 + 0x30);
}


/* ==================== FUN_18001ce77 @ 18001ce77 ==================== */

undefined4 FUN_18001ce77(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x110) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xa8) = uVar1;
  *(undefined8 **)(param_2 + 0xd0) = param_1;
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  if (*(int *)(param_2 + 0x38) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x38),*(_EXCEPTION_POINTERS **)(param_2 + 0xd0));
    *(int *)(param_2 + 0x40) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  return *(undefined4 *)(param_2 + 0x40);
}


/* ==================== FUN_18001cecb @ 18001cecb ==================== */

undefined4 FUN_18001cecb(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x118) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xac) = uVar1;
  *(undefined8 **)(param_2 + 0xd8) = param_1;
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  if (*(int *)(param_2 + 0x48) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x48),*(_EXCEPTION_POINTERS **)(param_2 + 0xd8));
    *(int *)(param_2 + 0x50) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x50) = 0;
  }
  return *(undefined4 *)(param_2 + 0x50);
}


/* ==================== FUN_18001cf1f @ 18001cf1f ==================== */

undefined4 FUN_18001cf1f(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x120) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb0) = uVar1;
  *(undefined8 **)(param_2 + 0xe0) = param_1;
  *(undefined4 *)(param_2 + 0x58) = uVar1;
  if (*(int *)(param_2 + 0x58) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x58),*(_EXCEPTION_POINTERS **)(param_2 + 0xe0));
    *(int *)(param_2 + 0x60) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  return *(undefined4 *)(param_2 + 0x60);
}


/* ==================== FUN_18001cf73 @ 18001cf73 ==================== */

undefined4 FUN_18001cf73(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x128) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb4) = uVar1;
  *(undefined8 **)(param_2 + 0xe8) = param_1;
  *(undefined4 *)(param_2 + 0x68) = uVar1;
  if (*(int *)(param_2 + 0x68) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x68),*(_EXCEPTION_POINTERS **)(param_2 + 0xe8));
    *(int *)(param_2 + 0x70) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x70) = 0;
  }
  return *(undefined4 *)(param_2 + 0x70);
}


/* ==================== FUN_18001cfc7 @ 18001cfc7 ==================== */

undefined4 FUN_18001cfc7(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x130) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xb8) = uVar1;
  *(undefined8 **)(param_2 + 0xf0) = param_1;
  *(undefined4 *)(param_2 + 0x78) = uVar1;
  if (*(int *)(param_2 + 0x78) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x78),*(_EXCEPTION_POINTERS **)(param_2 + 0xf0));
    *(int *)(param_2 + 0x80) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  return *(undefined4 *)(param_2 + 0x80);
}


/* ==================== FUN_18001d024 @ 18001d024 ==================== */

undefined4 FUN_18001d024(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x138) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xbc) = uVar1;
  *(undefined8 **)(param_2 + 0xf8) = param_1;
  *(undefined4 *)(param_2 + 0x88) = uVar1;
  if (*(int *)(param_2 + 0x88) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x88),*(_EXCEPTION_POINTERS **)(param_2 + 0xf8));
    *(int *)(param_2 + 0x90) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0x90) = 0;
  }
  return *(undefined4 *)(param_2 + 0x90);
}


/* ==================== FUN_18001d08a @ 18001d08a ==================== */

undefined4 FUN_18001d08a(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined8 **)(param_2 + 0x140) = param_1;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)(param_2 + 0xc0) = uVar1;
  *(undefined8 **)(param_2 + 0x100) = param_1;
  *(undefined4 *)(param_2 + 0x98) = uVar1;
  if (*(int *)(param_2 + 0x98) == -0x1f928c9d) {
    iVar2 = _XcptFilter(*(ulong *)(param_2 + 0x98),*(_EXCEPTION_POINTERS **)(param_2 + 0x100));
    *(int *)(param_2 + 0xa0) = iVar2;
  }
  else {
    *(undefined4 *)(param_2 + 0xa0) = 0;
  }
  return *(undefined4 *)(param_2 + 0xa0);
}


/* ==================== FUN_18001d0f0 @ 18001d0f0 ==================== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18001d0f0(undefined8 param_1,longlong param_2)

{
  if (*(uint *)(param_2 + 0x178) < 2) {
    _DAT_180026180 = 0xffffffff;
  }
  return;
}


/* ==================== FUN_18001d119 @ 18001d119 ==================== */

void FUN_18001d119(void)

{
  _unlock(8);
  return;
}


/* ==================== FUN_18001d140 @ 18001d140 ==================== */

bool FUN_18001d140(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}


/* ==================== FUN_18001d170 @ 18001d170 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001d170(void)

{
  char cVar1;
  
  if (DAT_180027218 != '\0') {
LAB_18001d1a2:
    FUN_18000cae8(&DAT_1800269e8);
    return;
  }
  if (DAT_180027220 != (code *)0x0) {
    cVar1 = (*DAT_180027220)();
    if (cVar1 != '\0') goto LAB_18001d1a2;
  }
  FUN_180008b38(&DAT_1800269e8);
  return;
}


/* ==================== FUN_18001d1c0 @ 18001d1c0 ==================== */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_18001d1c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  
  if (DAT_180027218 != '\0') {
LAB_18001d1f2:
    DAT_180026048 = 0;
    if (DAT_180026058 != (int *)0x0) {
      FUN_1800105bc(DAT_180026058,param_2,param_3,param_4);
    }
    return;
  }
  if (DAT_180027220 != (code *)0x0) {
    cVar1 = (*DAT_180027220)();
    if (cVar1 != '\0') goto LAB_18001d1f2;
  }
  FUN_180008d58(&DAT_180026048,param_2,param_3,param_4);
  return;
}


/* ==================== FUN_18001d220 @ 18001d220 ==================== */

void FUN_18001d220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (DAT_180026040 != (int *)0x0) {
    FUN_18001042c(DAT_180026040,param_2,param_3,param_4);
  }
  return;
}


/* ==================== FUN_18001d250 @ 18001d250 ==================== */

void FUN_18001d250(void)

{
  FUN_180008a04((undefined8 *)&DAT_180026990);
  return;
}


/* ==================== _guard_dispatch_icall @ 18001e010 ==================== */

/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  (*(code *)PTR__guard_dispatch_icall_18001f988)();
  return;
}


