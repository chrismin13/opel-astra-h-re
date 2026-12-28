// Gateway_Indicate110 @ ram:0009fa62  (28 bytes)

/* Mark 0 */

void Gateway_Indicate110(void)

{
  Gateway_MarkFrame(0);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fa62  add -0x4,sp
ram:0009fa64  st.w lp,0x0[sp]
ram:0009fa68  mov 0x0,r6
ram:0009fa6a  jarl 0x0009e714,lp
ram:0009fa6e  movea 0x100,r0,r6
ram:0009fa72  jarl 0x00009428,lp
ram:0009fa76  ld.w 0x0[sp],lp
ram:0009fa7a  add 0x4,sp
ram:0009fa7c  jmp [lp]
*/
