// cxx_pure_virtual @ ram:000afbce  (30 bytes)

/* Pure virtual function called: runtime error 6 */

void cxx_pure_virtual(void)

{
  cxx_runtime_error(6);
  return;
}


/* ---- disassembly ----
ram:000afbce  add -0x8,sp
ram:000afbd0  st.w lp,0x4[sp]
ram:000afbd4  st.w r28,0x0[sp]
ram:000afbd8  mov sp,r28
ram:000afbda  mov 0x6,r6
ram:000afbdc  jarl 0x000afd16,lp
ram:000afbe0  ld.w 0x4[sp],lp
ram:000afbe4  ld.w 0x0[sp],r28
ram:000afbe8  add 0x8,sp
ram:000afbea  jmp [lp]
*/
