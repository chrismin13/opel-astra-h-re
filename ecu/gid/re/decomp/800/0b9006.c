// FUN_ram_000b9006 @ ram:000b9006  (12 bytes)

void FUN_ram_000b9006(void)

{
  DAT_ram_01046365 = 0;
  FUN_ram_000b74ec();
  return;
}


/* ---- disassembly ----
ram:000b9006  movhi 0x104,r0,r1
ram:000b900a  st.b r0,0x6365[r1]
ram:000b900e  jr 0x000b74ec
*/
