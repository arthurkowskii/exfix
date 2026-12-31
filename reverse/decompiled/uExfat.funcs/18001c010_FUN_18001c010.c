// FUN_18001c010 @ 18001c010

void FUN_18001c010(SECRUN *param_1)

{
  uchar uVar1;
  
  uVar1 = SECRUN::Write(param_1);
  if (uVar1 != '\0') {
    param_1[0x48] = (SECRUN)0x0;
  }
  return;
}


