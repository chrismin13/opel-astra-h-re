// FUN_ram_000bca50 @ ram:000bca50  (2 bytes)

void FUN_ram_000bca50(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puStack_20;
  
  FUN_ram_000bca72();
  puStack_20 = param_1;
  FUN_ram_000bceb8(&puStack_20,FUN_ram_000bca26,param_2,param_3,param_4);
  *puStack_20 = 0;
  return;
}


/* ---- disassembly ----
ram:000bca50  mov r8,r0
*/
