// FuRuCom_OnFudeSentNode7 @ ram:0006d58c  (26 bytes)

/* Posts FUDE_NODE7_CONF (0x80) */

void FuRuCom_OnFudeSentNode7(void)

{
  cs_post_message(0x80,0,0);
  return;
}


/* ---- disassembly ----
ram:0006d58c  add -0x4,sp
ram:0006d58e  st.w lp,0x0[sp]
ram:0006d592  movea 0x80,r0,r6
ram:0006d596  mov 0x0,r7
ram:0006d598  mov 0x0,r8
ram:0006d59a  jarl 0x00039be2,lp
ram:0006d59e  ld.w 0x0[sp],lp
ram:0006d5a2  add 0x4,sp
ram:0006d5a4  jmp [lp]
*/
