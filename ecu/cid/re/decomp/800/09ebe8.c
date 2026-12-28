// Gateway_Indicate170 @ ram:0009ebe8  (28 bytes)

/* Mark 2 */

void Gateway_Indicate170(void)

{
  Gateway_MarkFrame(2);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ebe8  add -0x4,sp
ram:0009ebea  st.w lp,0x0[sp]
ram:0009ebee  mov 0x2,r6
ram:0009ebf0  jarl 0x0009d862,lp
ram:0009ebf4  movea 0x100,r0,r6
ram:0009ebf8  jarl 0x00009428,lp
ram:0009ebfc  ld.w 0x0[sp],lp
ram:0009ec00  add 0x4,sp
ram:0009ec02  jmp [lp]
*/
