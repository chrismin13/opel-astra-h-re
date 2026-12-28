// diag_confirm_ms @ ram:00040748  (18 bytes)

/* Answer frame was sent */

void diag_confirm_ms(void)

{
  diag_uudt_sent();
  return;
}


/* ---- disassembly ----
ram:00040748  add -0x4,sp
ram:0004074a  st.w lp,0x0[sp]
ram:0004074e  jarl 0x0001b604,lp
ram:00040752  ld.w 0x0[sp],lp
ram:00040756  add 0x4,sp
ram:00040758  jmp [lp]
*/
