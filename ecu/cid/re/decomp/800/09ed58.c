// Gateway_Indicate230 @ ram:0009ed58  (28 bytes)

/* Mark 12 */

void Gateway_Indicate230(void)

{
  Gateway_MarkFrame(0xc);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ed58  add -0x4,sp
ram:0009ed5a  st.w lp,0x0[sp]
ram:0009ed5e  mov 0xc,r6
ram:0009ed60  jarl 0x0009d862,lp
ram:0009ed64  movea 0x100,r0,r6
ram:0009ed68  jarl 0x00009428,lp
ram:0009ed6c  ld.w 0x0[sp],lp
ram:0009ed70  add 0x4,sp
ram:0009ed72  jmp [lp]
*/
