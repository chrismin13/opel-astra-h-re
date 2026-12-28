// Gateway_Indicate235 @ ram:0009ec04  (28 bytes)

/* Mark 4 */

void Gateway_Indicate235(void)

{
  Gateway_MarkFrame(4);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ec04  add -0x4,sp
ram:0009ec06  st.w lp,0x0[sp]
ram:0009ec0a  mov 0x4,r6
ram:0009ec0c  jarl 0x0009d862,lp
ram:0009ec10  movea 0x100,r0,r6
ram:0009ec14  jarl 0x00009428,lp
ram:0009ec18  ld.w 0x0[sp],lp
ram:0009ec1c  add 0x4,sp
ram:0009ec1e  jmp [lp]
*/
