// thunk_FUN_ram_000b830a @ ram:000b73e2  (4 bytes)

void thunk_FUN_ram_000b830a(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_01045dfc != param_1) {
    DAT_ram_01045dfc = param_1;
    uVar1 = FUN_ram_000b82e6();
    FUN_ram_000b82c0(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b73e2  jr 0x000b830a
*/
