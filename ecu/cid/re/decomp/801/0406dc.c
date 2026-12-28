// diag_send_response_ms @ ram:000406dc  (30 bytes)

/* Queues the diagnostic answer on MS-CAN unless bit 6 of 1044DE4 */

void diag_send_response_ms(void)

{
  if ((DAT_ram_010d48d8 & 0x40) == 0) {
    can_transmit(8);
  }
  return;
}


/* ---- disassembly ----
ram:000406dc  add -0x4,sp
ram:000406de  st.w lp,0x0[sp]
ram:000406e2  movhi 0x10d,r0,r1
ram:000406e6  tst1 0x6,0x48d8[r1]
ram:000406ea  bne 0x000406f2
ram:000406ec  mov 0x8,r6
ram:000406ee  jarl 0x0000b08e,lp
ram:000406f2  LAB_ram_000406f2: ld.w 0x0[sp],lp
ram:000406f6  add 0x4,sp
ram:000406f8  jmp [lp]
*/
