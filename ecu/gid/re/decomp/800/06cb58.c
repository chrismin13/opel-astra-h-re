// FUN_ram_0006cb58 @ ram:0006cb58  (22 bytes)

void FUN_ram_0006cb58(void)

{
  FUN_ram_0006cb26();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:0006cb58  add -0x4,sp
ram:0006cb5a  st.w lp,0x0[sp]
ram:0006cb5e  jarl 0x0006cb26,lp
ram:0006cb62  jarl 0x0003aed8,lp
ram:0006cb66  ld.w 0x0[sp],lp
ram:0006cb6a  add 0x4,sp
ram:0006cb6c  jmp [lp]
*/
