// FUN_18000e614 @ 18000e614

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


