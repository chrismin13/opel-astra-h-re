// diag_disable_comm @ ram:0003e610  (18 bytes)

/* Service 28: stops normal messages (013FDA) */

void diag_disable_comm(void)

{
  nm_comm_off();
  return;
}


/* ---- disassembly ----
ram:0003e610  add -0x4,sp
ram:0003e612  st.w lp,0x0[sp]
ram:0003e616  jarl 0x00014082,lp
ram:0003e61a  ld.w 0x0[sp],lp
ram:0003e61e  add 0x4,sp
ram:0003e620  jmp [lp]
*/
