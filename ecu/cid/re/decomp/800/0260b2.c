// gw_on_130 @ ram:000260b2  (26 bytes)

/* LS 130 received: message 0x112 */

void gw_on_130(void)

{
  cs_post_message(0x112,0,0);
  return;
}


/* ---- disassembly ----
ram:000260b2  add -0x4,sp
ram:000260b4  st.w lp,0x0[sp]
ram:000260b8  movea 0x112,r0,r6
ram:000260bc  mov 0x0,r7
ram:000260be  mov 0x0,r8
ram:000260c0  jarl 0x00039be2,lp
ram:000260c4  ld.w 0x0[sp],lp
ram:000260c8  add 0x4,sp
ram:000260ca  jmp [lp]
*/
