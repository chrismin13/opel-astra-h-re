// Gateway_Indicate350 @ ram:0009ed20  (28 bytes)

/* Mark 10 */

void Gateway_Indicate350(void)

{
  Gateway_MarkFrame(10);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ed20  add -0x4,sp
ram:0009ed22  st.w lp,0x0[sp]
ram:0009ed26  mov 0xa,r6
ram:0009ed28  jarl 0x0009d862,lp
ram:0009ed2c  movea 0x100,r0,r6
ram:0009ed30  jarl 0x00009428,lp
ram:0009ed34  ld.w 0x0[sp],lp
ram:0009ed38  add 0x4,sp
ram:0009ed3a  jmp [lp]
*/
