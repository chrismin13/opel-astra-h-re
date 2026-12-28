// nm_set_active @ ram:00009ff8  (60 bytes)

/* "ApifSetActive": request state 0 = active */

void nm_set_active(void)

{
  log_printf_to(DAT_ram_010d3fdc,4,"ApifSetActive.");
  DAT_ram_010d3fb0 = DAT_ram_010d3fb0 & 0xfc;
  nm_event_app();
  return;
}


/* ---- disassembly ----
ram:00009ff8  add -0x4,sp
ram:00009ffa  st.w lp,0x0[sp]
ram:00009ffe  movhi 0x10d,r0,r6
ram:0000a002  ld.w 0x3fdc[r6],r6
ram:0000a006  mov 0x4,r7
ram:0000a008  mov 0xbafb0,r8
ram:0000a00e  jarl 0x0002e4c4,lp
ram:0000a012  movhi 0x10d,r0,r17
ram:0000a016  ld.b 0x3fb0[r17],r17
ram:0000a01a  movea 0xfc,r0,r18
ram:0000a01e  and r18,r17
ram:0000a020  movhi 0x10d,r0,r1
ram:0000a024  st.b r17,0x3fb0[r1]
ram:0000a028  jarl 0x00013e9c,lp
ram:0000a02c  ld.w 0x0[sp],lp
ram:0000a030  add 0x4,sp
ram:0000a032  jmp [lp]
*/
