// FUN_ram_00066244 @ ram:00066244  (20 bytes)

undefined4 FUN_ram_00066244(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00066244  add -0x4,sp
ram:00066246  st.w lp,0x0[sp]
ram:0006624a  jarl 0x000684f4,lp
ram:0006624e  ld.w 0x0[sp],lp
ram:00066252  mov 0x1,r10
ram:00066254  add 0x4,sp
ram:00066256  jmp [lp]
*/
