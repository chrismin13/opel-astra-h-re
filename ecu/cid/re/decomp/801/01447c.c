// ms_bus_msg_lost @ ram:0001447c  (38 bytes)

/* Receive buffer overrun: status bit */

void ms_bus_msg_lost(void)

{
  DAT_ram_010d48e8 = DAT_ram_010d48e8 | 4;
  if (nm_bus_state != 0) {
    nm_event_bus();
  }
  return;
}


/* ---- disassembly ----
ram:0001447c  add -0x4,sp
ram:0001447e  st.w lp,0x0[sp]
ram:00014482  movhi 0x10d,r0,r1
ram:00014486  set1 0x2,0x48e8[r1]
ram:0001448a  movhi 0x108,r0,r17
ram:0001448e  ld.w 0x391c[r17],r17
ram:00014492  cmp r0,r17
ram:00014494  be 0x0001449a
ram:00014496  jarl 0x00013e92,lp
ram:0001449a  LAB_ram_0001449a: ld.w 0x0[sp],lp
ram:0001449e  add 0x4,sp
ram:000144a0  jmp [lp]
*/
