// FuRuCom_OnFudeSentNode8 @ ram:0006d5a6  (26 bytes)

/* Posts FUDE_NODE8_CONF (0x81) */

void FuRuCom_OnFudeSentNode8(void)

{
  cs_post_message(0x81,0,0);
  return;
}


/* ---- disassembly ----
ram:0006d5a6  add -0x4,sp
ram:0006d5a8  st.w lp,0x0[sp]
ram:0006d5ac  movea 0x81,r0,r6
ram:0006d5b0  mov 0x0,r7
ram:0006d5b2  mov 0x0,r8
ram:0006d5b4  jarl 0x00039be2,lp
ram:0006d5b8  ld.w 0x0[sp],lp
ram:0006d5bc  add 0x4,sp
ram:0006d5be  jmp [lp]
*/
