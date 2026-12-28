// FUN_ram_0006ee8e @ ram:0006ee8e  (26 bytes)

void FUN_ram_0006ee8e(void)

{
  FUN_ram_0003a3a2(0x7d,0,0);
  return;
}


/* ---- disassembly ----
ram:0006ee8e  add -0x4,sp
ram:0006ee90  st.w lp,0x0[sp]
ram:0006ee94  movea 0x7d,r0,r6
ram:0006ee98  mov 0x0,r7
ram:0006ee9a  mov 0x0,r8
ram:0006ee9c  jarl 0x0003a3a2,lp
ram:0006eea0  ld.w 0x0[sp],lp
ram:0006eea4  add 0x4,sp
ram:0006eea6  jmp [lp]
*/
