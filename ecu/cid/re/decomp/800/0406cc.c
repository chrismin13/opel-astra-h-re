// diag_confirm_ms @ ram:000406cc  (18 bytes)

/* Answer frame was sent */

void diag_confirm_ms(void)

{
  diag_uudt_sent();
  return;
}


/* ---- disassembly ----
ram:000406cc  add -0x4,sp
ram:000406ce  st.w lp,0x0[sp]
ram:000406d2  jarl 0x0001b604,lp
ram:000406d6  ld.w 0x0[sp],lp
ram:000406da  add 0x4,sp
ram:000406dc  jmp [lp]
*/
