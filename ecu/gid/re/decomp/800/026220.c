// FUN_ram_00026220 @ ram:00026220  (26 bytes)

void FUN_ram_00026220(void)

{
  FUN_ram_0003a638(0x112,0,0);
  return;
}


/* ---- disassembly ----
ram:00026220  add -0x4,sp
ram:00026222  st.w lp,0x0[sp]
ram:00026226  movea 0x112,r0,r6
ram:0002622a  mov 0x0,r7
ram:0002622c  mov 0x0,r8
ram:0002622e  jarl 0x0003a638,lp
ram:00026232  ld.w 0x0[sp],lp
ram:00026236  add 0x4,sp
ram:00026238  jmp [lp]
*/
