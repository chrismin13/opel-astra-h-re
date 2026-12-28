// Gateway_Indicate155 @ ram:0009ece8  (28 bytes)

/* Mark 8 */

void Gateway_Indicate155(void)

{
  Gateway_MarkFrame(8);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ece8  add -0x4,sp
ram:0009ecea  st.w lp,0x0[sp]
ram:0009ecee  mov 0x8,r6
ram:0009ecf0  jarl 0x0009d862,lp
ram:0009ecf4  movea 0x100,r0,r6
ram:0009ecf8  jarl 0x00009428,lp
ram:0009ecfc  ld.w 0x0[sp],lp
ram:0009ed00  add 0x4,sp
ram:0009ed02  jmp [lp]
*/
