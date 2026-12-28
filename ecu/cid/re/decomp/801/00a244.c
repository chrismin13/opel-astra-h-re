// nm_on_bus_off_end @ ram:0000a244  (40 bytes)

/* MS-CAN bus-off over: DTC flag off */

void nm_on_bus_off_end(void)

{
  log_printf_to(DAT_ram_010d4904,4,"ApplNmBusOffEnd.");
  dtc_set_ms_busoff(0);
  return;
}


/* ---- disassembly ----
ram:0000a244  add -0x4,sp
ram:0000a246  st.w lp,0x0[sp]
ram:0000a24a  movhi 0x10d,r0,r6
ram:0000a24e  ld.w 0x4904[r6],r6
ram:0000a252  mov 0x4,r7
ram:0000a254  mov 0xbbf0c,r8
ram:0000a25a  jarl 0x0002e4d6,lp
ram:0000a25e  mov 0x0,r6
ram:0000a260  jarl 0x0002478e,lp
ram:0000a264  ld.w 0x0[sp],lp
ram:0000a268  add 0x4,sp
ram:0000a26a  jmp [lp]
*/
