// ms_bus_wakeup @ ram:0001450e  (54 bytes)

/* MS-CAN woke up by bus activity */

void ms_bus_wakeup(void)

{
  ms_transceiver_on();
  DAT_ram_01083920 = 0x32;
  nm_bus_state = 2;
  can_wakeup(0);
  DAT_ram_010d3fc0 = DAT_ram_010d3fc0 | 0x20;
  return;
}


/* ---- disassembly ----
ram:0001450e  add -0x4,sp
ram:00014510  st.w lp,0x0[sp]
ram:00014514  jarl 0x0000a26c,lp
ram:00014518  movea 0x32,r0,r17
ram:0001451c  movhi 0x108,r0,r1
ram:00014520  st.h r17,0x3920[r1]
ram:00014524  mov 0x2,r16
ram:00014526  movhi 0x108,r0,r1
ram:0001452a  st.w r16,0x391c[r1]
ram:0001452e  mov 0x0,r6
ram:00014530  jarl 0x0000c304,lp
ram:00014534  movhi 0x10d,r0,r1
ram:00014538  set1 0x5,0x3fc0[r1]
ram:0001453c  ld.w 0x0[sp],lp
ram:00014540  add 0x4,sp
ram:00014542  jmp [lp]
*/
