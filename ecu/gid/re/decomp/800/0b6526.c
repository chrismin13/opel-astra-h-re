// thunk_FUN_ram_000b749c @ ram:000b6526  (4 bytes)

void thunk_FUN_ram_000b749c(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010454d4 != param_1) {
    DAT_ram_010454d4 = param_1;
    uVar1 = FUN_ram_000b7426();
    FUN_ram_000b7476(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b6526  jr 0x000b749c
*/
