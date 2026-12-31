// FUN_18001bcb0 @ 18001bcb0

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


