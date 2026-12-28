// diag_disable_comm @ ram:0003e62e  (18 bytes)

/* Service 28: stops normal messages (013FDA) */

void diag_disable_comm(void)

{
  nm_comm_off();
  return;
}


/* ---- disassembly ----
ram:0003e62e  add -0x4,sp
ram:0003e630  st.w lp,0x0[sp]
ram:0003e634  jarl 0x00014082,lp
ram:0003e638  ld.w 0x0[sp],lp
ram:0003e63c  add 0x4,sp
ram:0003e63e  jmp [lp]
*/
