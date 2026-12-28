// Gateway_Indicate305 @ ram:0009fbb6  (28 bytes)

/* Mark 9 */

void Gateway_Indicate305(void)

{
  Gateway_MarkFrame(9);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fbb6  add -0x4,sp
ram:0009fbb8  st.w lp,0x0[sp]
ram:0009fbbc  mov 0x9,r6
ram:0009fbbe  jarl 0x0009e714,lp
ram:0009fbc2  movea 0x100,r0,r6
ram:0009fbc6  jarl 0x00009428,lp
ram:0009fbca  ld.w 0x0[sp],lp
ram:0009fbce  add 0x4,sp
ram:0009fbd0  jmp [lp]
*/
