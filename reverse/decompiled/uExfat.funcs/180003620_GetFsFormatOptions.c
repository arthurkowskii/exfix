// GetFsFormatOptions @ 180003620

undefined1 GetFsFormatOptions(char *param_1,undefined4 *param_2,uint *param_3)

{
  undefined8 uVar1;
  
                    /* 0x3620  18  GetFsFormatOptions */
  if (*param_1 == '\x01') {
    if (7 < *param_3) {
      *param_2 = 1;
      param_2[1] = 2;
      *param_3 = 8;
      return 1;
    }
    *param_3 = 8;
    uVar1 = 0x105;
  }
  else {
    uVar1 = 0xc000000d;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(uVar1);
  return 0;
}


