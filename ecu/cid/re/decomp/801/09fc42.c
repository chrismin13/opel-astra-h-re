// Gateway_Indicate450 @ ram:0009fc42  (28 bytes)

/* Mark 13 */

void Gateway_Indicate450(void)

{
  Gateway_MarkFrame(0xd);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fc42  add -0x4,sp
ram:0009fc44  st.w lp,0x0[sp]
ram:0009fc48  mov 0xd,r6
ram:0009fc4a  jarl 0x0009e714,lp
ram:0009fc4e  movea 0x100,r0,r6
ram:0009fc52  jarl 0x00009428,lp
ram:0009fc56  ld.w 0x0[sp],lp
ram:0009fc5a  add 0x4,sp
ram:0009fc5c  jmp [lp]
*/
