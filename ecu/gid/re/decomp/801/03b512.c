// FUN_ram_0003b512 @ ram:0003b512  (22 bytes)

void FUN_ram_0003b512(void)

{
  FUN_ram_0003b0f0(0x10e);
  return;
}


/* ---- disassembly ----
ram:0003b512  add -0x4,sp
ram:0003b514  st.w lp,0x0[sp]
ram:0003b518  movea 0x10e,r0,r6
ram:0003b51c  jarl 0x0003b0f0,lp
ram:0003b520  ld.w 0x0[sp],lp
ram:0003b524  add 0x4,sp
ram:0003b526  jmp [lp]
*/
