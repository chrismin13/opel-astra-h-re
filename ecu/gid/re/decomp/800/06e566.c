// FUN_ram_0006e566 @ ram:0006e566  (22 bytes)

void FUN_ram_0006e566(void)

{
  FUN_ram_0006e57c();
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:0006e566  add -0x4,sp
ram:0006e568  st.w lp,0x0[sp]
ram:0006e56c  jarl 0x0006e57c,lp
ram:0006e570  jarl 0x0003aed8,lp
ram:0006e574  ld.w 0x0[sp],lp
ram:0006e578  add 0x4,sp
ram:0006e57a  jmp [lp]
*/
