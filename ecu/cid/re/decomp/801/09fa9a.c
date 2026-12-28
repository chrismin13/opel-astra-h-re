// Gateway_Indicate170 @ ram:0009fa9a  (28 bytes)

/* Mark 2 */

void Gateway_Indicate170(void)

{
  Gateway_MarkFrame(2);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fa9a  add -0x4,sp
ram:0009fa9c  st.w lp,0x0[sp]
ram:0009faa0  mov 0x2,r6
ram:0009faa2  jarl 0x0009e714,lp
ram:0009faa6  movea 0x100,r0,r6
ram:0009faaa  jarl 0x00009428,lp
ram:0009faae  ld.w 0x0[sp],lp
ram:0009fab2  add 0x4,sp
ram:0009fab4  jmp [lp]
*/
