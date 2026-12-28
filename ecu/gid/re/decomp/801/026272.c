// FUN_ram_00026272 @ ram:00026272  (26 bytes)

void FUN_ram_00026272(void)

{
  FUN_ram_0003a3a2(0x112,0,0);
  return;
}


/* ---- disassembly ----
ram:00026272  add -0x4,sp
ram:00026274  st.w lp,0x0[sp]
ram:00026278  movea 0x112,r0,r6
ram:0002627c  mov 0x0,r7
ram:0002627e  mov 0x0,r8
ram:00026280  jarl 0x0003a3a2,lp
ram:00026284  ld.w 0x0[sp],lp
ram:00026288  add 0x4,sp
ram:0002628a  jmp [lp]
*/
