// FUN_ram_0006edd2 @ ram:0006edd2  (26 bytes)

void FUN_ram_0006edd2(void)

{
  FUN_ram_0003a638(0x7d,0,0);
  return;
}


/* ---- disassembly ----
ram:0006edd2  add -0x4,sp
ram:0006edd4  st.w lp,0x0[sp]
ram:0006edd8  movea 0x7d,r0,r6
ram:0006eddc  mov 0x0,r7
ram:0006edde  mov 0x0,r8
ram:0006ede0  jarl 0x0003a638,lp
ram:0006ede4  ld.w 0x0[sp],lp
ram:0006ede8  add 0x4,sp
ram:0006edea  jmp [lp]
*/
