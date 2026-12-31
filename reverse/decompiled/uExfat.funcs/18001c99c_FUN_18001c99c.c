// FUN_18001c99c @ 18001c99c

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


