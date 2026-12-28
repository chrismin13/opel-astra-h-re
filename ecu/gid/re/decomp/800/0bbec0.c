// thunk_FUN_ram_000bbe8e @ ram:000bbec0  (4 bytes)

void thunk_FUN_ram_000bbe8e(void)

{
  undefined4 auStack_10 [3];
  
  if (DAT_ram_01045934 != 0) {
    auStack_10[0] = 0x18;
    FUN_ram_000b8bf6((int)DAT_ram_01045934,auStack_10);
    DAT_ram_01045934 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000bbec0  jr 0x000bbe8e
*/
