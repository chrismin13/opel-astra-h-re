// Gateway_Indicate110 @ ram:0009ebb0  (28 bytes)

/* Mark 0 */

void Gateway_Indicate110(void)

{
  Gateway_MarkFrame(0);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ebb0  add -0x4,sp
ram:0009ebb2  st.w lp,0x0[sp]
ram:0009ebb6  mov 0x0,r6
ram:0009ebb8  jarl 0x0009d862,lp
ram:0009ebbc  movea 0x100,r0,r6
ram:0009ebc0  jarl 0x00009428,lp
ram:0009ebc4  ld.w 0x0[sp],lp
ram:0009ebc8  add 0x4,sp
ram:0009ebca  jmp [lp]
*/
