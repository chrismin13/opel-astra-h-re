// Gateway_Indicate188 @ ram:0009fa7e  (28 bytes)

/* Mark 1, frame 0x188 */

void Gateway_Indicate188(void)

{
  Gateway_MarkFrame(1);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fa7e  add -0x4,sp
ram:0009fa80  st.w lp,0x0[sp]
ram:0009fa84  mov 0x1,r6
ram:0009fa86  jarl 0x0009e714,lp
ram:0009fa8a  movea 0x100,r0,r6
ram:0009fa8e  jarl 0x00009428,lp
ram:0009fa92  ld.w 0x0[sp],lp
ram:0009fa96  add 0x4,sp
ram:0009fa98  jmp [lp]
*/
