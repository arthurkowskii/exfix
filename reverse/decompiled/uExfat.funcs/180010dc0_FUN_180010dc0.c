// FUN_180010dc0 @ 180010dc0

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


