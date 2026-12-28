// operator_new_array @ ram:000afd8e  (28 bytes)

/* Calls operator_new */

void operator_new_array(void)

{
  operator_new();
  return;
}


/* ---- disassembly ----
ram:000afd8e  add -0x8,sp
ram:000afd90  st.w lp,0x4[sp]
ram:000afd94  st.w r28,0x0[sp]
ram:000afd98  mov sp,r28
ram:000afd9a  jarl 0x000afbec,lp
ram:000afd9e  ld.w 0x4[sp],lp
ram:000afda2  ld.w 0x0[sp],r28
ram:000afda6  add 0x8,sp
ram:000afda8  jmp [lp]
*/
