// gw_on_130_timeout @ ram:000260de  (26 bytes)

/* LS 130 missing: message 0x112 */

void gw_on_130_timeout(void)

{
  cs_post_message(0x112,0,0);
  return;
}


/* ---- disassembly ----
ram:000260de  add -0x4,sp
ram:000260e0  st.w lp,0x0[sp]
ram:000260e4  movea 0x112,r0,r6
ram:000260e8  mov 0x0,r7
ram:000260ea  mov 0x0,r8
ram:000260ec  jarl 0x00039c00,lp
ram:000260f0  ld.w 0x0[sp],lp
ram:000260f4  add 0x4,sp
ram:000260f6  jmp [lp]
*/
