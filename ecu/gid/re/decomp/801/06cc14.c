// FUN_ram_0006cc14 @ ram:0006cc14  (22 bytes)

void FUN_ram_0006cc14(void)

{
  FUN_ram_0006cbe2();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:0006cc14  add -0x4,sp
ram:0006cc16  st.w lp,0x0[sp]
ram:0006cc1a  jarl 0x0006cbe2,lp
ram:0006cc1e  jarl 0x0003ac42,lp
ram:0006cc22  ld.w 0x0[sp],lp
ram:0006cc26  add 0x4,sp
ram:0006cc28  jmp [lp]
*/
