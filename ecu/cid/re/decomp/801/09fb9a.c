// Gateway_Indicate155 @ ram:0009fb9a  (28 bytes)

/* Mark 8 */

void Gateway_Indicate155(void)

{
  Gateway_MarkFrame(8);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fb9a  add -0x4,sp
ram:0009fb9c  st.w lp,0x0[sp]
ram:0009fba0  mov 0x8,r6
ram:0009fba2  jarl 0x0009e714,lp
ram:0009fba6  movea 0x100,r0,r6
ram:0009fbaa  jarl 0x00009428,lp
ram:0009fbae  ld.w 0x0[sp],lp
ram:0009fbb2  add 0x4,sp
ram:0009fbb4  jmp [lp]
*/
