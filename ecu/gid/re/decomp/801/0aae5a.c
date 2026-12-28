// FUN_ram_000aae5a @ ram:000aae5a  (34 bytes)

void FUN_ram_000aae5a(void)

{
  DAT_ram_fffff14a = DAT_ram_fffff14a & 0xbf | 3;
  return;
}


/* ---- disassembly ----
ram:000aae5a  movea -0xeb6,r0,r17
ram:000aae5e  ld.bu 0x0[r17],r16
ram:000aae62  ori 0x3,r16,r16
ram:000aae66  st.b r16,0x0[r17]
ram:000aae6a  movea -0xeb6,r0,r15
ram:000aae6e  ld.bu 0x0[r15],r14
ram:000aae72  andi 0xbf,r14,r14
ram:000aae76  st.b r14,0x0[r15]
ram:000aae7a  jmp [lp]
*/
