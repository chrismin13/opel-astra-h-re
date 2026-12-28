// FuRuCom_OnDispRespSent @ ram:0006d6c0  (26 bytes)

/* Posts FURUCOM_DISP_RESP_CONF (0x7D) */

void FuRuCom_OnDispRespSent(void)

{
  cs_post_message(0x7d,0,0);
  return;
}


/* ---- disassembly ----
ram:0006d6c0  add -0x4,sp
ram:0006d6c2  st.w lp,0x0[sp]
ram:0006d6c6  movea 0x7d,r0,r6
ram:0006d6ca  mov 0x0,r7
ram:0006d6cc  mov 0x0,r8
ram:0006d6ce  jarl 0x00039c00,lp
ram:0006d6d2  ld.w 0x0[sp],lp
ram:0006d6d6  add 0x4,sp
ram:0006d6d8  jmp [lp]
*/
