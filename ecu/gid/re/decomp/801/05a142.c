// thunk_FUN_ram_0005a10a @ ram:0005a142  (4 bytes)

void thunk_FUN_ram_0005a10a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  if (*(char *)(iVar1 + 0x16440) == '\0') {
    FUN_ram_0005a0a0(param_1);
  }
  else {
    FUN_ram_0005a03e();
  }
  return;
}


/* ---- disassembly ----
ram:0005a142  jr 0x0005a10a
*/
