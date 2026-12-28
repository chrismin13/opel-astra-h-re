// thunk_FUN_ram_0005a0d0 @ ram:0005a108  (4 bytes)

void thunk_FUN_ram_0005a0d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  if (*(char *)(iVar1 + 0x16440) == '\0') {
    FUN_ram_0005a066(param_1);
  }
  else {
    FUN_ram_0005a004();
  }
  return;
}


/* ---- disassembly ----
ram:0005a108  jr 0x0005a0d0
*/
