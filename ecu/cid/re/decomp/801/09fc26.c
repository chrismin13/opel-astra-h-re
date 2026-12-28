// Gateway_Indicate090 @ ram:0009fc26  (28 bytes)

/* Mark 14; inferred: read in the code, not tried in the emulator */

void Gateway_Indicate090(void)

{
  Gateway_MarkFrame(0xe);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fc26  add -0x4,sp
ram:0009fc28  st.w lp,0x0[sp]
ram:0009fc2c  mov 0xe,r6
ram:0009fc2e  jarl 0x0009e714,lp
ram:0009fc32  movea 0x100,r0,r6
ram:0009fc36  jarl 0x00009428,lp
ram:0009fc3a  ld.w 0x0[sp],lp
ram:0009fc3e  add 0x4,sp
ram:0009fc40  jmp [lp]
*/
