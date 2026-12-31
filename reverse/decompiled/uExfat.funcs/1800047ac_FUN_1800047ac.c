// FUN_1800047ac @ 1800047ac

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


