// isr_uart1_error @ ram:0002cd4a  (18 bytes)

/* Counts receive errors in 10001A2; CGI_Poll then resets the UART */

void isr_uart1_error(void)

{
  DAT_ram_010801a2 = DAT_ram_010801a2 + 1;
  return;
}


/* ---- disassembly ----
ram:0002cd4a  mov 0x10801a2,r10
ram:0002cd50  ld.hu 0x0[r10],r17
ram:0002cd54  add 0x1,r17
ram:0002cd56  st.h r17,0x0[r10]
ram:0002cd5a  jmp [lp]
*/
