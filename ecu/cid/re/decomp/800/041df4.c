// diag2_confirm @ ram:00041df4  (18 bytes)

/* Answer frame was sent */

void diag2_confirm(void)

{
  diag_ls_uudt_sent();
  return;
}


/* ---- disassembly ----
ram:00041df4  add -0x4,sp
ram:00041df6  st.w lp,0x0[sp]
ram:00041dfa  jarl 0x0001ecdc,lp
ram:00041dfe  ld.w 0x0[sp],lp
ram:00041e02  add 0x4,sp
ram:00041e04  jmp [lp]
*/
