// Gateway_Indicate450 @ ram:0009ed90  (28 bytes)

/* Mark 13 */

void Gateway_Indicate450(void)

{
  Gateway_MarkFrame(0xd);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ed90  add -0x4,sp
ram:0009ed92  st.w lp,0x0[sp]
ram:0009ed96  mov 0xd,r6
ram:0009ed98  jarl 0x0009d862,lp
ram:0009ed9c  movea 0x100,r0,r6
ram:0009eda0  jarl 0x00009428,lp
ram:0009eda4  ld.w 0x0[sp],lp
ram:0009eda8  add 0x4,sp
ram:0009edaa  jmp [lp]
*/
