// diag2_confirm @ ram:00041ece  (18 bytes)

/* Answer frame was sent */

void diag2_confirm(void)

{
  diag_ls_uudt_sent();
  return;
}


/* ---- disassembly ----
ram:00041ece  add -0x4,sp
ram:00041ed0  st.w lp,0x0[sp]
ram:00041ed4  jarl 0x0001ecdc,lp
ram:00041ed8  ld.w 0x0[sp],lp
ram:00041edc  add 0x4,sp
ram:00041ede  jmp [lp]
*/
