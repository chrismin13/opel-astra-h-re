// gw_on_425 @ ram:00025f06  (26 bytes)

/* LS 425 delivered from the queue: message 0x109 */

void gw_on_425(void)

{
  cs_post_message(0x109,0,0);
  return;
}


/* ---- disassembly ----
ram:00025f06  add -0x4,sp
ram:00025f08  st.w lp,0x0[sp]
ram:00025f0c  movea 0x109,r0,r6
ram:00025f10  mov 0x0,r7
ram:00025f12  mov 0x0,r8
ram:00025f14  jarl 0x00039be2,lp
ram:00025f18  ld.w 0x0[sp],lp
ram:00025f1c  add 0x4,sp
ram:00025f1e  jmp [lp]
*/
