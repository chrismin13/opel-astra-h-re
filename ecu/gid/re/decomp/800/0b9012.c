// FUN_ram_000b9012 @ ram:000b9012  (26 bytes)

void FUN_ram_000b9012(void)

{
  FUN_ram_000ba7f0();
  DAT_ram_010454d8 = 0;
  return;
}


/* ---- disassembly ----
ram:000b9012  add -0x4,sp
ram:000b9014  st.w lp,0x0[sp]
ram:000b9018  jarl 0x000ba7f0,lp
ram:000b901c  movhi 0x104,r0,r1
ram:000b9020  st.w r0,0x54d8[r1]
ram:000b9024  ld.w 0x0[sp],lp
ram:000b9028  add 0x4,sp
ram:000b902a  jmp [lp]
*/
