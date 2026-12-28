// Gateway_Indicate090 @ ram:0009ed74  (28 bytes)

/* Mark 14; inferred: read in the code, not tried in the emulator */

void Gateway_Indicate090(void)

{
  Gateway_MarkFrame(0xe);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ed74  add -0x4,sp
ram:0009ed76  st.w lp,0x0[sp]
ram:0009ed7a  mov 0xe,r6
ram:0009ed7c  jarl 0x0009d862,lp
ram:0009ed80  movea 0x100,r0,r6
ram:0009ed84  jarl 0x00009428,lp
ram:0009ed88  ld.w 0x0[sp],lp
ram:0009ed8c  add 0x4,sp
ram:0009ed8e  jmp [lp]
*/
