// FUN_ram_0000a142 @ ram:0000a142  (26 bytes)

void FUN_ram_0000a142(void)

{
  FUN_ram_0003a3a2(0x87,0,0);
  return;
}


/* ---- disassembly ----
ram:0000a142  add -0x4,sp
ram:0000a144  st.w lp,0x0[sp]
ram:0000a148  movea 0x87,r0,r6
ram:0000a14c  mov 0x0,r7
ram:0000a14e  mov 0x0,r8
ram:0000a150  jarl 0x0003a3a2,lp
ram:0000a154  ld.w 0x0[sp],lp
ram:0000a158  add 0x4,sp
ram:0000a15a  jmp [lp]
*/
