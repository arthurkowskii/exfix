// FUN_180017d18 @ 180017d18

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


