// operator_delete_array @ ram:000b0c5a  (28 bytes)

/* Calls operator_delete */

void operator_delete_array(void)

{
  operator_delete();
  return;
}


/* ---- disassembly ----
ram:000b0c5a  add -0x8,sp
ram:000b0c5c  st.w lp,0x4[sp]
ram:000b0c60  st.w r28,0x0[sp]
ram:000b0c64  mov sp,r28
ram:000b0c66  jarl 0x000b0c1e,lp
ram:000b0c6a  ld.w 0x4[sp],lp
ram:000b0c6e  ld.w 0x0[sp],r28
ram:000b0c72  add 0x8,sp
ram:000b0c74  jmp [lp]
*/
