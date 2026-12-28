// FUN_ram_0006eefe @ ram:0006eefe  (26 bytes)

void FUN_ram_0006eefe(void)

{
  FUN_ram_0003a3a2(0x80,0,0);
  return;
}


/* ---- disassembly ----
ram:0006eefe  add -0x4,sp
ram:0006ef00  st.w lp,0x0[sp]
ram:0006ef04  movea 0x80,r0,r6
ram:0006ef08  mov 0x0,r7
ram:0006ef0a  mov 0x0,r8
ram:0006ef0c  jarl 0x0003a3a2,lp
ram:0006ef10  ld.w 0x0[sp],lp
ram:0006ef14  add 0x4,sp
ram:0006ef16  jmp [lp]
*/
