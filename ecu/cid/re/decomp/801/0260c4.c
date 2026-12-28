// gw_on_130 @ ram:000260c4  (26 bytes)

/* LS 130 received: message 0x112 */

void gw_on_130(void)

{
  cs_post_message(0x112,0,0);
  return;
}


/* ---- disassembly ----
ram:000260c4  add -0x4,sp
ram:000260c6  st.w lp,0x0[sp]
ram:000260ca  movea 0x112,r0,r6
ram:000260ce  mov 0x0,r7
ram:000260d0  mov 0x0,r8
ram:000260d2  jarl 0x00039c00,lp
ram:000260d6  ld.w 0x0[sp],lp
ram:000260da  add 0x4,sp
ram:000260dc  jmp [lp]
*/
