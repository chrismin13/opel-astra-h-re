// diag_subscribe @ ram:00040c82  (56 bytes)

/* Messages 0xCE-0xD0 */

void diag_subscribe(void)

{
  subscribe_direct(0xce,diag_on_message);
  subscribe_direct(0xcf,diag_on_message);
  subscribe_direct(0xd0,diag_on_message);
  return;
}


/* ---- disassembly ----
ram:00040c82  add -0x4,sp
ram:00040c84  st.w lp,0x0[sp]
ram:00040c88  mov 0x40822,r7
ram:00040c8e  movea 0xce,r0,r6
ram:00040c92  jarl 0x000398d2,lp
ram:00040c96  mov 0x40822,r7
ram:00040c9c  movea 0xcf,r0,r6
ram:00040ca0  jarl 0x000398d2,lp
ram:00040ca4  mov 0x40822,r7
ram:00040caa  movea 0xd0,r0,r6
ram:00040cae  jarl 0x000398d2,lp
ram:00040cb2  ld.w 0x0[sp],lp
ram:00040cb6  add 0x4,sp
ram:00040cb8  jmp [lp]
*/
