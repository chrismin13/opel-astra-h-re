// thunk_FUN_ram_000bcd4e @ ram:000bcd80  (4 bytes)

void thunk_FUN_ram_000bcd4e(void)

{
  undefined4 auStack_10 [3];
  
  if (DAT_ram_01046260 != 0) {
    auStack_10[0] = 0x18;
    FUN_ram_000b9ab6((int)DAT_ram_01046260,auStack_10);
    DAT_ram_01046260 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000bcd80  jr 0x000bcd4e
*/
