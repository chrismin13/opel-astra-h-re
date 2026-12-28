// Gateway_Indicate230 @ ram:0009fc0a  (28 bytes)

/* Mark 12 */

void Gateway_Indicate230(void)

{
  Gateway_MarkFrame(0xc);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fc0a  add -0x4,sp
ram:0009fc0c  st.w lp,0x0[sp]
ram:0009fc10  mov 0xc,r6
ram:0009fc12  jarl 0x0009e714,lp
ram:0009fc16  movea 0x100,r0,r6
ram:0009fc1a  jarl 0x00009428,lp
ram:0009fc1e  ld.w 0x0[sp],lp
ram:0009fc22  add 0x4,sp
ram:0009fc24  jmp [lp]
*/
