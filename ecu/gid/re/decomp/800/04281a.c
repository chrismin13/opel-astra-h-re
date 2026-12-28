// FUN_ram_0004281a @ ram:0004281a  (18 bytes)

void FUN_ram_0004281a(void)

{
  FUN_ram_0001ec34();
  return;
}


/* ---- disassembly ----
ram:0004281a  add -0x4,sp
ram:0004281c  st.w lp,0x0[sp]
ram:00042820  jarl 0x0001ec34,lp
ram:00042824  ld.w 0x0[sp],lp
ram:00042828  add 0x4,sp
ram:0004282a  jmp [lp]
*/
