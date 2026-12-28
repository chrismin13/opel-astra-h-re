// operator_delete_array @ ram:000afdaa  (28 bytes)

/* Calls operator_delete */

void operator_delete_array(void)

{
  operator_delete();
  return;
}


/* ---- disassembly ----
ram:000afdaa  add -0x8,sp
ram:000afdac  st.w lp,0x4[sp]
ram:000afdb0  st.w r28,0x0[sp]
ram:000afdb4  mov sp,r28
ram:000afdb6  jarl 0x000afd6e,lp
ram:000afdba  ld.w 0x4[sp],lp
ram:000afdbe  ld.w 0x0[sp],r28
ram:000afdc2  add 0x8,sp
ram:000afdc4  jmp [lp]
*/
