// FUN_18001102c @ 18001102c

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


