// gw_on_130_timeout @ ram:000260cc  (26 bytes)

/* LS 130 missing: message 0x112 */

void gw_on_130_timeout(void)

{
  cs_post_message(0x112,0,0);
  return;
}


/* ---- disassembly ----
ram:000260cc  add -0x4,sp
ram:000260ce  st.w lp,0x0[sp]
ram:000260d2  movea 0x112,r0,r6
ram:000260d6  mov 0x0,r7
ram:000260d8  mov 0x0,r8
ram:000260da  jarl 0x00039be2,lp
ram:000260de  ld.w 0x0[sp],lp
ram:000260e2  add 0x4,sp
ram:000260e4  jmp [lp]
*/
