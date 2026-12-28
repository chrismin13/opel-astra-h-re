// FUN_ram_0006c90a @ ram:0006c90a  (18 bytes)

void FUN_ram_0006c90a(void)

{
  FUN_ram_0006cc2a();
  return;
}


/* ---- disassembly ----
ram:0006c90a  add -0x4,sp
ram:0006c90c  st.w lp,0x0[sp]
ram:0006c910  jarl 0x0006cc2a,lp
ram:0006c914  ld.w 0x0[sp],lp
ram:0006c918  add 0x4,sp
ram:0006c91a  jmp [lp]
*/
