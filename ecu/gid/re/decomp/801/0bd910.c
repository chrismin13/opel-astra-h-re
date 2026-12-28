// FUN_ram_000bd910 @ ram:000bd910  (2 bytes)

void FUN_ram_000bd910(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puStack_20;
  
  FUN_ram_000bd932();
  puStack_20 = param_1;
  FUN_ram_000bdd78(&puStack_20,FUN_ram_000bd8e6,param_2,param_3,param_4);
  *puStack_20 = 0;
  return;
}


/* ---- disassembly ----
ram:000bd910  mov r8,r0
*/
