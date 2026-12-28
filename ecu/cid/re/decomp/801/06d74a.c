// FuRuCom_OnFudeSentNode8 @ ram:0006d74a  (26 bytes)

/* Posts FUDE_NODE8_CONF (0x81) */

void FuRuCom_OnFudeSentNode8(void)

{
  cs_post_message(0x81,0,0);
  return;
}


/* ---- disassembly ----
ram:0006d74a  add -0x4,sp
ram:0006d74c  st.w lp,0x0[sp]
ram:0006d750  movea 0x81,r0,r6
ram:0006d754  mov 0x0,r7
ram:0006d756  mov 0x0,r8
ram:0006d758  jarl 0x00039c00,lp
ram:0006d75c  ld.w 0x0[sp],lp
ram:0006d760  add 0x4,sp
ram:0006d762  jmp [lp]
*/
