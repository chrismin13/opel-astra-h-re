// FUN_ram_0005b236 @ ram:0005b236  (20 bytes)

undefined4 FUN_ram_0005b236(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005b236  add -0x4,sp
ram:0005b238  st.w lp,0x0[sp]
ram:0005b23c  jarl 0x0006852e,lp
ram:0005b240  ld.w 0x0[sp],lp
ram:0005b244  mov 0x1,r10
ram:0005b246  add 0x4,sp
ram:0005b248  jmp [lp]
*/
