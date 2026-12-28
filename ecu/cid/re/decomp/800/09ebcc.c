// Gateway_Indicate188 @ ram:0009ebcc  (28 bytes)

/* Mark 1, frame 0x188 */

void Gateway_Indicate188(void)

{
  Gateway_MarkFrame(1);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ebcc  add -0x4,sp
ram:0009ebce  st.w lp,0x0[sp]
ram:0009ebd2  mov 0x1,r6
ram:0009ebd4  jarl 0x0009d862,lp
ram:0009ebd8  movea 0x100,r0,r6
ram:0009ebdc  jarl 0x00009428,lp
ram:0009ebe0  ld.w 0x0[sp],lp
ram:0009ebe4  add 0x4,sp
ram:0009ebe6  jmp [lp]
*/
