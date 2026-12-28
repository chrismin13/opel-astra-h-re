// thunk_FUN_ram_000b835c @ ram:000b73e6  (4 bytes)

void thunk_FUN_ram_000b835c(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_01045e00 != param_1) {
    DAT_ram_01045e00 = param_1;
    uVar1 = FUN_ram_000b82e6();
    FUN_ram_000b8336(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b73e6  jr 0x000b835c
*/
