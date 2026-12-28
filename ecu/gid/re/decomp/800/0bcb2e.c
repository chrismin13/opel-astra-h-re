// FUN_ram_000bcb2e @ ram:000bcb2e  (2 bytes)

undefined4
FUN_ram_000bcb2e(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puStack_2c;
  int iStack_28;
  
  FUN_ram_000bcb54();
  puStack_2c = param_1;
  iStack_28 = param_2;
  uVar1 = FUN_ram_000bceb8(&puStack_2c,FUN_ram_000bcaf4,param_3,param_4,param_5);
  if (iStack_28 < 1) {
    if (param_2 != 0) {
      param_1[param_2 + -1] = 0;
    }
  }
  else {
    *puStack_2c = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bcb2e  mov r12,r0
*/
