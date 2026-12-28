// nm_set_sleep_ind @ ram:0000a034  (64 bytes)

/* "ApifSetSleepInd": request state 2 = ready to sleep */

void nm_set_sleep_ind(void)

{
  log_printf_to(DAT_ram_010d3fdc,4,"ApifSetSleepInd.");
  DAT_ram_010d3fb0 = DAT_ram_010d3fb0 & 0xfc | 2;
  nm_event_app();
  return;
}


/* ---- disassembly ----
ram:0000a034  add -0x4,sp
ram:0000a036  st.w lp,0x0[sp]
ram:0000a03a  movhi 0x10d,r0,r6
ram:0000a03e  ld.w 0x3fdc[r6],r6
ram:0000a042  mov 0x4,r7
ram:0000a044  mov 0xbafc0,r8
ram:0000a04a  jarl 0x0002e4c4,lp
ram:0000a04e  movhi 0x10d,r0,r17
ram:0000a052  ld.b 0x3fb0[r17],r17
ram:0000a056  movea 0xfc,r0,r18
ram:0000a05a  and r18,r17
ram:0000a05c  ori 0x2,r17,r17
ram:0000a060  movhi 0x10d,r0,r1
ram:0000a064  st.b r17,0x3fb0[r1]
ram:0000a068  jarl 0x00013e9c,lp
ram:0000a06c  ld.w 0x0[sp],lp
ram:0000a070  add 0x4,sp
ram:0000a072  jmp [lp]
*/
