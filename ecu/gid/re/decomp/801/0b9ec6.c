// FUN_ram_000b9ec6 @ ram:000b9ec6  (12 bytes)

void FUN_ram_000b9ec6(void)

{
  DAT_ram_01046c8d = 0;
  FUN_ram_000b83ac();
  return;
}


/* ---- disassembly ----
ram:000b9ec6  movhi 0x104,r0,r1
ram:000b9eca  st.b r0,0x6c8d[r1]
ram:000b9ece  jr 0x000b83ac
*/
