// nm_comm_off @ ram:00014082  (82 bytes)

/* Diagnosis service 28: network management stands still (state 6), all nodes count as gone */

void nm_comm_off(void)

{
  nm_stop_timers();
  nm_ring = 6;
  DAT_ram_010d3fb0 = DAT_ram_010d3fb0 & 0xe7;
  nm_nodes_present = 0;
  DAT_ram_010d3fb4 = 0;
  nm_on_config_changed(0);
  if ((DAT_ram_010838fd & 0x10) != 0) {
    nm_on_remote(0);
  }
  return;
}


/* ---- disassembly ----
ram:00014082  add -0x4,sp
ram:00014084  st.w lp,0x0[sp]
ram:00014088  jarl 0x00013b60,lp
ram:0001408c  mov 0x6,r17
ram:0001408e  movhi 0x108,r0,r1
ram:00014092  st.w r17,0x38ec[r1]
ram:00014096  movhi 0x10d,r0,r1
ram:0001409a  clr1 0x3,0x3fb0[r1]
ram:0001409e  movhi 0x10d,r0,r1
ram:000140a2  clr1 0x4,0x3fb0[r1]
ram:000140a6  movhi 0x10d,r0,r1
ram:000140aa  st.h r0,0x3fb2[r1]
ram:000140ae  movhi 0x10d,r0,r1
ram:000140b2  st.b r0,0x3fb4[r1]
ram:000140b6  mov 0x0,r6
ram:000140b8  jarl 0x0000a0ee,lp
ram:000140bc  movhi 0x108,r0,r1
ram:000140c0  tst1 0x4,0x38fd[r1]
ram:000140c4  be 0x000140cc
ram:000140c6  mov 0x0,r6
ram:000140c8  jarl 0x0000a17e,lp
ram:000140cc  LAB_ram_000140cc: ld.w 0x0[sp],lp
ram:000140d0  add 0x4,sp
ram:000140d2  jmp [lp]
*/
