// FUN_180009110 @ 180009110

undefined8
FUN_180009110(longlong param_1,undefined8 *param_2,size_t *param_3,undefined8 *param_4,
             ulonglong *param_5,int *param_6)

{
  ulonglong uVar1;
  undefined1 uVar2;
  
  uVar1 = **(ulonglong **)(param_1 + 0x10);
  if (uVar1 <= **(ulonglong **)(param_1 + 8)) {
    uVar1 = FUN_18000e614(*(ushort **)(param_1 + 0x18),(void *)*param_2,*param_3,(void *)*param_4,
                          *param_5,*param_6);
    uVar2 = 0;
    if ((char)uVar1 == '\0') goto LAB_180009167;
  }
  uVar2 = 1;
  **(longlong **)(param_1 + 8) = **(longlong **)(param_1 + 8) + 1;
LAB_180009167:
  return CONCAT71((int7)(uVar1 >> 8),uVar2);
}


