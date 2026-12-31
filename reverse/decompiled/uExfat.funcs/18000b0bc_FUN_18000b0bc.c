// FUN_18000b0bc @ 18000b0bc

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


