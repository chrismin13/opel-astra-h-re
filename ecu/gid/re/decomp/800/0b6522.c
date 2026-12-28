// thunk_FUN_ram_000b744a @ ram:000b6522  (4 bytes)

void thunk_FUN_ram_000b744a(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010454d0 != param_1) {
    DAT_ram_010454d0 = param_1;
    uVar1 = FUN_ram_000b7426();
    FUN_ram_000b7400(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b6522  jr 0x000b744a
*/
