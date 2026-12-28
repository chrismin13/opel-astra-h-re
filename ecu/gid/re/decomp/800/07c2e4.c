// FUN_ram_0007c2e4 @ ram:0007c2e4  (26 bytes)

void FUN_ram_0007c2e4(void)

{
  DAT_ram_010347a8 = FUN_ram_000719b8();
  return;
}


/* ---- disassembly ----
ram:0007c2e4  add -0x4,sp
ram:0007c2e6  st.w lp,0x0[sp]
ram:0007c2ea  jarl 0x000719b8,lp
ram:0007c2ee  movhi 0x103,r0,r1
ram:0007c2f2  st.w r10,0x47a8[r1]
ram:0007c2f6  ld.w 0x0[sp],lp
ram:0007c2fa  add 0x4,sp
ram:0007c2fc  jmp [lp]
*/
