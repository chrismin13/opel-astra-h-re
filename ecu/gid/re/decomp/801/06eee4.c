// FUN_ram_0006eee4 @ ram:0006eee4  (26 bytes)

void FUN_ram_0006eee4(void)

{
  FUN_ram_0003a3a2(0x7f,0,0);
  return;
}


/* ---- disassembly ----
ram:0006eee4  add -0x4,sp
ram:0006eee6  st.w lp,0x0[sp]
ram:0006eeea  movea 0x7f,r0,r6
ram:0006eeee  mov 0x0,r7
ram:0006eef0  mov 0x0,r8
ram:0006eef2  jarl 0x0003a3a2,lp
ram:0006eef6  ld.w 0x0[sp],lp
ram:0006eefa  add 0x4,sp
ram:0006eefc  jmp [lp]
*/
