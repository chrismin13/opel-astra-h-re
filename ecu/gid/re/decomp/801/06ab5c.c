// FUN_ram_0006ab5c @ ram:0006ab5c  (18 bytes)

void FUN_ram_0006ab5c(void)

{
  FUN_ram_0006b3c8();
  return;
}


/* ---- disassembly ----
ram:0006ab5c  add -0x4,sp
ram:0006ab5e  st.w lp,0x0[sp]
ram:0006ab62  jarl 0x0006b3c8,lp
ram:0006ab66  ld.w 0x0[sp],lp
ram:0006ab6a  add 0x4,sp
ram:0006ab6c  jmp [lp]
*/
