// gw_on_425 @ ram:00025f18  (26 bytes)

/* LS 425 delivered from the queue: message 0x109 */

void gw_on_425(void)

{
  cs_post_message(0x109,0,0);
  return;
}


/* ---- disassembly ----
ram:00025f18  add -0x4,sp
ram:00025f1a  st.w lp,0x0[sp]
ram:00025f1e  movea 0x109,r0,r6
ram:00025f22  mov 0x0,r7
ram:00025f24  mov 0x0,r8
ram:00025f26  jarl 0x00039c00,lp
ram:00025f2a  ld.w 0x0[sp],lp
ram:00025f2e  add 0x4,sp
ram:00025f30  jmp [lp]
*/
