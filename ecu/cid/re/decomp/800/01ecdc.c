// diag_ls_uudt_sent @ ram:0001ecdc  (20 bytes)

/* LS-CAN 0x546 is out */

void diag_ls_uudt_sent(void)

{
  diag_ls_set_event(2);
  return;
}


/* ---- disassembly ----
ram:0001ecdc  add -0x4,sp
ram:0001ecde  st.w lp,0x0[sp]
ram:0001ece2  mov 0x2,r6
ram:0001ece4  jarl 0x0001fae2,lp
ram:0001ece8  ld.w 0x0[sp],lp
ram:0001ecec  add 0x4,sp
ram:0001ecee  jmp [lp]
*/
