// FUN_180003ca4 @ 180003ca4

undefined8
FUN_180003ca4(IO_DP_DRIVE *param_1,undefined8 param_2,longlong param_3,longlong param_4,int param_5,
             longlong param_6)

{
  uchar uVar1;
  longlong lVar2;
  
  lVar2 = param_3;
  while( true ) {
    if (param_3 + param_4 <= lVar2) {
      return 1;
    }
    uVar1 = IO_DP_DRIVE::HardWrite
                      (param_1,lVar2,1,
                       (ulonglong)(uint)(((int)lVar2 - (int)param_3) * param_5) + param_6,0);
    if ((uVar1 == '\0') &&
       (uVar1 = NUMBER_SET::Add((NUMBER_SET *)(param_1 + 0x1e8),lVar2), uVar1 == '\0')) break;
    lVar2 = lVar2 + 1;
  }
  return 0;
}


