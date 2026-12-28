// cxx_array_cookie_error @ ram:000af4d6  (30 bytes)

/* Array length word damaged: runtime error 9 */

void cxx_array_cookie_error(void)

{
  cxx_runtime_error(9);
  return;
}


/* ---- disassembly ----
ram:000af4d6  add -0x8,sp
ram:000af4d8  st.w lp,0x4[sp]
ram:000af4dc  st.w r28,0x0[sp]
ram:000af4e0  mov sp,r28
ram:000af4e2  mov 0x9,r6
ram:000af4e4  jarl 0x000afd16,lp
ram:000af4e8  ld.w 0x4[sp],lp
ram:000af4ec  ld.w 0x0[sp],r28
ram:000af4f0  add 0x8,sp
ram:000af4f2  jmp [lp]
*/
