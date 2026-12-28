// diag_subscribe @ ram:00040c06  (56 bytes)

/* Messages 0xCE-0xD0 */

void diag_subscribe(void)

{
  subscribe_direct(0xce,diag_on_message);
  subscribe_direct(0xcf,diag_on_message);
  subscribe_direct(0xd0,diag_on_message);
  return;
}


/* ---- disassembly ----
ram:00040c06  add -0x4,sp
ram:00040c08  st.w lp,0x0[sp]
ram:00040c0c  mov 0x407a6,r7
ram:00040c12  movea 0xce,r0,r6
ram:00040c16  jarl 0x000398b4,lp
ram:00040c1a  mov 0x407a6,r7
ram:00040c20  movea 0xcf,r0,r6
ram:00040c24  jarl 0x000398b4,lp
ram:00040c28  mov 0x407a6,r7
ram:00040c2e  movea 0xd0,r0,r6
ram:00040c32  jarl 0x000398b4,lp
ram:00040c36  ld.w 0x0[sp],lp
ram:00040c3a  add 0x4,sp
ram:00040c3c  jmp [lp]
*/
