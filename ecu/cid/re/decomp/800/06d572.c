// FuRuCom_OnFudeSentNode1 @ ram:0006d572  (26 bytes)

/* Posts FUDE_NODE1_CONF (0x7F): data exchange to the radio was sent */

void FuRuCom_OnFudeSentNode1(void)

{
  cs_post_message(0x7f,0,0);
  return;
}


/* ---- disassembly ----
ram:0006d572  add -0x4,sp
ram:0006d574  st.w lp,0x0[sp]
ram:0006d578  movea 0x7f,r0,r6
ram:0006d57c  mov 0x0,r7
ram:0006d57e  mov 0x0,r8
ram:0006d580  jarl 0x00039be2,lp
ram:0006d584  ld.w 0x0[sp],lp
ram:0006d588  add 0x4,sp
ram:0006d58a  jmp [lp]
*/
