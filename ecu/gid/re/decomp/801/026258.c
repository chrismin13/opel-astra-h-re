// FUN_ram_00026258 @ ram:00026258  (26 bytes)

void FUN_ram_00026258(void)

{
  FUN_ram_0003a3a2(0x112,0,0);
  return;
}


/* ---- disassembly ----
ram:00026258  add -0x4,sp
ram:0002625a  st.w lp,0x0[sp]
ram:0002625e  movea 0x112,r0,r6
ram:00026262  mov 0x0,r7
ram:00026264  mov 0x0,r8
ram:00026266  jarl 0x0003a3a2,lp
ram:0002626a  ld.w 0x0[sp],lp
ram:0002626e  add 0x4,sp
ram:00026270  jmp [lp]
*/
