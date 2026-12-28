// FuRuCom_OnFudeSentNode1 @ ram:0006d716  (26 bytes)

/* Posts FUDE_NODE1_CONF (0x7F): data exchange to the radio was sent */

void FuRuCom_OnFudeSentNode1(void)

{
  cs_post_message(0x7f,0,0);
  return;
}


/* ---- disassembly ----
ram:0006d716  add -0x4,sp
ram:0006d718  st.w lp,0x0[sp]
ram:0006d71c  movea 0x7f,r0,r6
ram:0006d720  mov 0x0,r7
ram:0006d722  mov 0x0,r8
ram:0006d724  jarl 0x00039c00,lp
ram:0006d728  ld.w 0x0[sp],lp
ram:0006d72c  add 0x4,sp
ram:0006d72e  jmp [lp]
*/
