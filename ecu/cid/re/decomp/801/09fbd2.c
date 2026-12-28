// Gateway_Indicate350 @ ram:0009fbd2  (28 bytes)

/* Mark 10 */

void Gateway_Indicate350(void)

{
  Gateway_MarkFrame(10);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fbd2  add -0x4,sp
ram:0009fbd4  st.w lp,0x0[sp]
ram:0009fbd8  mov 0xa,r6
ram:0009fbda  jarl 0x0009e714,lp
ram:0009fbde  movea 0x100,r0,r6
ram:0009fbe2  jarl 0x00009428,lp
ram:0009fbe6  ld.w 0x0[sp],lp
ram:0009fbea  add 0x4,sp
ram:0009fbec  jmp [lp]
*/
