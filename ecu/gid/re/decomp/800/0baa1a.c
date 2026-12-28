// FUN_ram_000baa1a @ ram:000baa1a  (26 bytes)

undefined4 FUN_ram_000baa1a(void)

{
  FUN_ram_000ba998();
  return DAT_ram_010457a4;
}


/* ---- disassembly ----
ram:000baa1a  add -0x4,sp
ram:000baa1c  st.w lp,0x0[sp]
ram:000baa20  jarl 0x000ba998,lp
ram:000baa24  movhi 0x104,r0,r10
ram:000baa28  ld.w 0x0[sp],lp
ram:000baa2c  ld.w 0x57a4[r10],r10
ram:000baa30  add 0x4,sp
ram:000baa32  jmp [lp]
*/
