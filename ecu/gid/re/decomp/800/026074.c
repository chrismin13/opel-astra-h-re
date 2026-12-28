// FUN_ram_00026074 @ ram:00026074  (26 bytes)

void FUN_ram_00026074(void)

{
  FUN_ram_0003a638(0x109,0,0);
  return;
}


/* ---- disassembly ----
ram:00026074  add -0x4,sp
ram:00026076  st.w lp,0x0[sp]
ram:0002607a  movea 0x109,r0,r6
ram:0002607e  mov 0x0,r7
ram:00026080  mov 0x0,r8
ram:00026082  jarl 0x0003a638,lp
ram:00026086  ld.w 0x0[sp],lp
ram:0002608a  add 0x4,sp
ram:0002608c  jmp [lp]
*/
