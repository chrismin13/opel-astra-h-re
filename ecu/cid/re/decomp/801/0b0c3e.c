// operator_new_array @ ram:000b0c3e  (28 bytes)

/* Calls operator_new */

void operator_new_array(void)

{
  operator_new();
  return;
}


/* ---- disassembly ----
ram:000b0c3e  add -0x8,sp
ram:000b0c40  st.w lp,0x4[sp]
ram:000b0c44  st.w r28,0x0[sp]
ram:000b0c48  mov sp,r28
ram:000b0c4a  jarl 0x000b0a9c,lp
ram:000b0c4e  ld.w 0x4[sp],lp
ram:000b0c52  ld.w 0x0[sp],r28
ram:000b0c56  add 0x8,sp
ram:000b0c58  jmp [lp]
*/
