// cxx_array_cookie_error @ ram:000b0386  (30 bytes)

/* Array length word damaged: runtime error 9 */

void cxx_array_cookie_error(void)

{
  cxx_runtime_error(9);
  return;
}


/* ---- disassembly ----
ram:000b0386  add -0x8,sp
ram:000b0388  st.w lp,0x4[sp]
ram:000b038c  st.w r28,0x0[sp]
ram:000b0390  mov sp,r28
ram:000b0392  mov 0x9,r6
ram:000b0394  jarl 0x000b0bc6,lp
ram:000b0398  ld.w 0x4[sp],lp
ram:000b039c  ld.w 0x0[sp],r28
ram:000b03a0  add 0x8,sp
ram:000b03a2  jmp [lp]
*/
