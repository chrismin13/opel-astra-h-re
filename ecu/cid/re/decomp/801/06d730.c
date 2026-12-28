// FuRuCom_OnFudeSentNode7 @ ram:0006d730  (26 bytes)

/* Posts FUDE_NODE7_CONF (0x80) */

void FuRuCom_OnFudeSentNode7(void)

{
  cs_post_message(0x80,0,0);
  return;
}


/* ---- disassembly ----
ram:0006d730  add -0x4,sp
ram:0006d732  st.w lp,0x0[sp]
ram:0006d736  movea 0x80,r0,r6
ram:0006d73a  mov 0x0,r7
ram:0006d73c  mov 0x0,r8
ram:0006d73e  jarl 0x00039c00,lp
ram:0006d742  ld.w 0x0[sp],lp
ram:0006d746  add 0x4,sp
ram:0006d748  jmp [lp]
*/
