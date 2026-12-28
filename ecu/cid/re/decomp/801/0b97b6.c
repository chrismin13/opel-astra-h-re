// abort @ ram:000b97b6  (30 bytes)

/* Signal 6 */

void abort(void)

{
  raise(6);
  return;
}


/* ---- disassembly ----
ram:000b97b6  add -0x8,sp
ram:000b97b8  st.w lp,0x4[sp]
ram:000b97bc  st.w r28,0x0[sp]
ram:000b97c0  mov sp,r28
ram:000b97c2  mov 0x6,r6
ram:000b97c4  jarl 0x000bafe0,lp
ram:000b97c8  ld.w 0x4[sp],lp
ram:000b97cc  ld.w 0x0[sp],r28
ram:000b97d0  add 0x8,sp
ram:000b97d2  jmp [lp]
*/
