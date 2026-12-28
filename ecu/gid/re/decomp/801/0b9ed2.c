// FUN_ram_000b9ed2 @ ram:000b9ed2  (26 bytes)

void FUN_ram_000b9ed2(void)

{
  FUN_ram_000bb6b0();
  DAT_ram_01045e04 = 0;
  return;
}


/* ---- disassembly ----
ram:000b9ed2  add -0x4,sp
ram:000b9ed4  st.w lp,0x0[sp]
ram:000b9ed8  jarl 0x000bb6b0,lp
ram:000b9edc  movhi 0x104,r0,r1
ram:000b9ee0  st.w r0,0x5e04[r1]
ram:000b9ee4  ld.w 0x0[sp],lp
ram:000b9ee8  add 0x4,sp
ram:000b9eea  jmp [lp]
*/
