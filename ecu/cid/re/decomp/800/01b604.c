// diag_uudt_sent @ ram:0001b604  (20 bytes)

/* 0x546 is out */

void diag_uudt_sent(void)

{
  diag_set_event(2);
  return;
}


/* ---- disassembly ----
ram:0001b604  add -0x4,sp
ram:0001b606  st.w lp,0x0[sp]
ram:0001b60a  mov 0x2,r6
ram:0001b60c  jarl 0x0001d394,lp
ram:0001b610  ld.w 0x0[sp],lp
ram:0001b614  add 0x4,sp
ram:0001b616  jmp [lp]
*/
