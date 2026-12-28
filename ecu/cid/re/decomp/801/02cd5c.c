// isr_uart1_error @ ram:0002cd5c  (18 bytes)

/* Counts receive errors in 10001A2; CGI_Poll then resets the UART */

void isr_uart1_error(void)

{
  DAT_ram_010801a2 = DAT_ram_010801a2 + 1;
  return;
}


/* ---- disassembly ----
ram:0002cd5c  mov 0x10801a2,r10
ram:0002cd62  ld.hu 0x0[r10],r17
ram:0002cd66  add 0x1,r17
ram:0002cd68  st.h r17,0x0[r10]
ram:0002cd6c  jmp [lp]
*/
