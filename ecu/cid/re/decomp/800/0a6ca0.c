// tp1_sent @ ram:000a6ca0  (26 bytes)

/* Channel 1: LS 646 */

void tp1_sent(void)

{
  tp_confirm(&DAT_ram_01100550,0);
  return;
}


/* ---- disassembly ----
ram:000a6ca0  add -0x4,sp
ram:000a6ca2  st.w lp,0x0[sp]
ram:000a6ca6  mov 0x1100550,r6
ram:000a6cac  mov 0x0,r7
ram:000a6cae  jarl 0x000229b8,lp
ram:000a6cb2  ld.w 0x0[sp],lp
ram:000a6cb6  add 0x4,sp
ram:000a6cb8  jmp [lp]
*/
