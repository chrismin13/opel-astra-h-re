// Gateway_Indicate305 @ ram:0009ed04  (28 bytes)

/* Mark 9 */

void Gateway_Indicate305(void)

{
  Gateway_MarkFrame(9);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ed04  add -0x4,sp
ram:0009ed06  st.w lp,0x0[sp]
ram:0009ed0a  mov 0x9,r6
ram:0009ed0c  jarl 0x0009d862,lp
ram:0009ed10  movea 0x100,r0,r6
ram:0009ed14  jarl 0x00009428,lp
ram:0009ed18  ld.w 0x0[sp],lp
ram:0009ed1c  add 0x4,sp
ram:0009ed1e  jmp [lp]
*/
