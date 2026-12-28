// FUN_ram_000bd9ee @ ram:000bd9ee  (2 bytes)

undefined4
FUN_ram_000bd9ee(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puStack_2c;
  int iStack_28;
  
  FUN_ram_000bda14();
  puStack_2c = param_1;
  iStack_28 = param_2;
  uVar1 = FUN_ram_000bdd78(&puStack_2c,FUN_ram_000bd9b4,param_3,param_4,param_5);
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
ram:000bd9ee  mov r12,r0
*/
