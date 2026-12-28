// ms_bus_init @ ram:000140fe  (116 bytes)

/* Transceiver on, driver initialised, bus state 2 (going to sleep in 0.5 s) */

void ms_bus_init(void)

{
  nm_busoff_level = 0;
  ms_transceiver_on();
  can_init_power_on();
  can_init(0,0);
  DAT_ram_010d3fc0 = DAT_ram_010d3fc0 & 0xf0 | 0x10;
  can_offline(0);
  nm_bus_state = 2;
  DAT_ram_01083920 = 0x32;
  nm_event_bus();
  return;
}


/* ---- disassembly ----
ram:000140fe  add -0x4,sp
ram:00014100  st.w lp,0x0[sp]
ram:00014104  movhi 0x10d,r0,r1
ram:00014108  st.b r0,0x3fc1[r1]
ram:0001410c  jarl 0x0000a26c,lp
ram:00014110  jarl 0x0000a734,lp
ram:00014114  mov 0x0,r6
ram:00014116  mov 0x0,r7
ram:00014118  jarl 0x0000a8ba,lp
ram:0001411c  movhi 0x10d,r0,r17
ram:00014120  ld.b 0x3fc0[r17],r17
ram:00014124  movea 0xfc,r0,r18
ram:00014128  and r18,r17
ram:0001412a  movhi 0x10d,r0,r1
ram:0001412e  st.b r17,0x3fc0[r1]
ram:00014132  movhi 0x10d,r0,r1
ram:00014136  clr1 0x2,0x3fc0[r1]
ram:0001413a  movhi 0x10d,r0,r1
ram:0001413e  clr1 0x3,0x3fc0[r1]
ram:00014142  movhi 0x10d,r0,r1
ram:00014146  set1 0x4,0x3fc0[r1]
ram:0001414a  mov 0x0,r6
ram:0001414c  jarl 0x0000c26a,lp
ram:00014150  mov 0x2,r15
ram:00014152  movhi 0x108,r0,r1
ram:00014156  st.w r15,0x391c[r1]
ram:0001415a  movea 0x32,r0,r14
ram:0001415e  movhi 0x108,r0,r1
ram:00014162  st.h r14,0x3920[r1]
ram:00014166  jarl 0x00013e92,lp
ram:0001416a  ld.w 0x0[sp],lp
ram:0001416e  add 0x4,sp
ram:00014170  jmp [lp]
*/
