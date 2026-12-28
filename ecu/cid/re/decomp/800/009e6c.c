// nm_request_bus @ ram:00009e6c  (76 bytes)

/* "ApifRequestCan": request counter + 1; first request sets the bus active */

void nm_request_bus(void)

{
  log_printf_to(DAT_ram_010d3fdc,4,"ApifRequestCan. bNrOfCanRequests = %d",DAT_ram_0108383c);
  if (DAT_ram_0108383c == '\0') {
    nm_set_active();
  }
  DAT_ram_0108383c = DAT_ram_0108383c + '\x01';
  return;
}


/* ---- disassembly ----
ram:00009e6c  add -0x4,sp
ram:00009e6e  st.w lp,0x0[sp]
ram:00009e72  movhi 0x10d,r0,r6
ram:00009e76  ld.w 0x3fdc[r6],r6
ram:00009e7a  movhi 0x108,r0,r17
ram:00009e7e  ld.bu 0x383c[r17],r17
ram:00009e82  mov r17,r9
ram:00009e84  mov 0x4,r7
ram:00009e86  mov 0xbaf60,r8
ram:00009e8c  jarl 0x0002e4c4,lp
ram:00009e90  movhi 0x108,r0,r16
ram:00009e94  ld.bu 0x383c[r16],r16
ram:00009e98  cmp r0,r16
ram:00009e9a  bne 0x00009ea0
ram:00009e9c  jarl 0x00009ff8,lp
ram:00009ea0  LAB_ram_00009ea0: mov 0x108383c,r10
ram:00009ea6  ld.bu 0x0[r10],r15
ram:00009eaa  add 0x1,r15
ram:00009eac  st.b r15,0x0[r10]
ram:00009eb0  ld.w 0x0[sp],lp
ram:00009eb4  add 0x4,sp
ram:00009eb6  jmp [lp]
*/
