// FUN_180019d08 @ 180019d08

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


