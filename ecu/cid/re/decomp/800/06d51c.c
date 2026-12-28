// FuRuCom_OnDispRespSent @ ram:0006d51c  (26 bytes)

/* Posts FURUCOM_DISP_RESP_CONF (0x7D) */

void FuRuCom_OnDispRespSent(void)

{
  cs_post_message(0x7d,0,0);
  return;
}


/* ---- disassembly ----
ram:0006d51c  add -0x4,sp
ram:0006d51e  st.w lp,0x0[sp]
ram:0006d522  movea 0x7d,r0,r6
ram:0006d526  mov 0x0,r7
ram:0006d528  mov 0x0,r8
ram:0006d52a  jarl 0x00039be2,lp
ram:0006d52e  ld.w 0x0[sp],lp
ram:0006d532  add 0x4,sp
ram:0006d534  jmp [lp]
*/
