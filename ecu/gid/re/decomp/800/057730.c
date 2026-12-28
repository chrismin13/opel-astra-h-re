// FUN_ram_00057730 @ ram:00057730  (20 bytes)

undefined4 FUN_ram_00057730(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00057730  add -0x4,sp
ram:00057732  st.w lp,0x0[sp]
ram:00057736  jarl 0x000684f4,lp
ram:0005773a  ld.w 0x0[sp],lp
ram:0005773e  mov 0x1,r10
ram:00057740  add 0x4,sp
ram:00057742  jmp [lp]
*/
