// diag_send_response_ms @ ram:00040660  (30 bytes)

/* Queues the diagnostic answer on MS-CAN unless bit 6 of 1044DE4 */

void diag_send_response_ms(void)

{
  if ((DAT_ram_010d3fb0 & 0x40) == 0) {
    can_transmit(8);
  }
  return;
}


/* ---- disassembly ----
ram:00040660  add -0x4,sp
ram:00040662  st.w lp,0x0[sp]
ram:00040666  movhi 0x10d,r0,r1
ram:0004066a  tst1 0x6,0x3fb0[r1]
ram:0004066e  bne 0x00040676
ram:00040670  mov 0x8,r6
ram:00040672  jarl 0x0000b08e,lp
ram:00040676  LAB_ram_00040676: ld.w 0x0[sp],lp
ram:0004067a  add 0x4,sp
ram:0004067c  jmp [lp]
*/
