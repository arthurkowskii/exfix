// FUN_180011258 @ 180011258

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


