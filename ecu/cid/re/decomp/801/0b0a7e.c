// cxx_pure_virtual @ ram:000b0a7e  (30 bytes)

/* Pure virtual function called: runtime error 6 */

void cxx_pure_virtual(void)

{
  cxx_runtime_error(6);
  return;
}


/* ---- disassembly ----
ram:000b0a7e  add -0x8,sp
ram:000b0a80  st.w lp,0x4[sp]
ram:000b0a84  st.w r28,0x0[sp]
ram:000b0a88  mov sp,r28
ram:000b0a8a  mov 0x6,r6
ram:000b0a8c  jarl 0x000b0bc6,lp
ram:000b0a90  ld.w 0x4[sp],lp
ram:000b0a94  ld.w 0x0[sp],r28
ram:000b0a98  add 0x8,sp
ram:000b0a9a  jmp [lp]
*/
