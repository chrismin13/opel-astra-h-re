// Gateway_Indicate425 @ ram:0009ec20  (28 bytes)

/* Mark 5 */

void Gateway_Indicate425(void)

{
  Gateway_MarkFrame(5);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ec20  add -0x4,sp
ram:0009ec22  st.w lp,0x0[sp]
ram:0009ec26  mov 0x5,r6
ram:0009ec28  jarl 0x0009d862,lp
ram:0009ec2c  movea 0x100,r0,r6
ram:0009ec30  jarl 0x00009428,lp
ram:0009ec34  ld.w 0x0[sp],lp
ram:0009ec38  add 0x4,sp
ram:0009ec3a  jmp [lp]
*/
