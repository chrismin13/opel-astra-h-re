// Gateway_Indicate175 @ ram:0009ed3c  (28 bytes)

/* Mark 11 */

void Gateway_Indicate175(void)

{
  Gateway_MarkFrame(0xb);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ed3c  add -0x4,sp
ram:0009ed3e  st.w lp,0x0[sp]
ram:0009ed42  mov 0xb,r6
ram:0009ed44  jarl 0x0009d862,lp
ram:0009ed48  movea 0x100,r0,r6
ram:0009ed4c  jarl 0x00009428,lp
ram:0009ed50  ld.w 0x0[sp],lp
ram:0009ed54  add 0x4,sp
ram:0009ed56  jmp [lp]
*/
