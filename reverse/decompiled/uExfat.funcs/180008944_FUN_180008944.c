// FUN_180008944 @ 180008944

undefined4 * FUN_180008944(undefined4 *param_1)

{
  *param_1 = 0x40000;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3a) = 0;
  *(undefined2 *)((longlong)param_1 + 6) = 4;
  *(undefined8 *)(param_1 + 4) = 4;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((longlong)param_1 + 0x46) = 4;
  param_1[0x10] = 0x40000;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined1 *)(param_1 + 0x12) = 2;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x14) = 8;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7a) = 0;
  param_1[0x20] = 0x40000;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined2 *)((longlong)param_1 + 0x86) = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((longlong)param_1 + 0xba) = 0;
  return param_1;
}


