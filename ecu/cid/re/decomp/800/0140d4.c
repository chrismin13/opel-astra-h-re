// nm_comm_on @ ram:000140d4  (42 bytes)

/* End of it: starts again at state 0 */

void nm_comm_on(void)

{
  if (nm_ring == 6) {
    nm_ring = 0;
    nm_event_app();
    nm_event_bus();
  }
  return;
}


/* ---- disassembly ----
ram:000140d4  add -0x4,sp
ram:000140d6  st.w lp,0x0[sp]
ram:000140da  movhi 0x108,r0,r17
ram:000140de  ld.w 0x38ec[r17],r17
ram:000140e2  cmp 0x6,r17
ram:000140e4  bne 0x000140f6
ram:000140e6  movhi 0x108,r0,r1
ram:000140ea  st.w r0,0x38ec[r1]
ram:000140ee  jarl 0x00013e9c,lp
ram:000140f2  jarl 0x00013e92,lp
ram:000140f6  LAB_ram_000140f6: ld.w 0x0[sp],lp
ram:000140fa  add 0x4,sp
ram:000140fc  jmp [lp]
*/
