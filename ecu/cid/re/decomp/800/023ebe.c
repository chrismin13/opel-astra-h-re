// can_log_busoff_end @ ram:00023ebe  (60 bytes)

/* Bus-off over */

void can_log_busoff_end(int param_1)

{
  if (param_1 == 0) {
    log_printf_to(DAT_ram_010d3fdc,4,"MS_CAN BusOff end");
  }
  else {
    log_printf_to(DAT_ram_010d3fdc,4,"LS_CAN BusOff end");
  }
  return;
}


/* ---- disassembly ----
ram:00023ebe  add -0x4,sp
ram:00023ec0  st.w lp,0x0[sp]
ram:00023ec4  cmp r0,r6
ram:00023ec6  bne 0x00023ede
ram:00023ec8  movhi 0x10d,r0,r6
ram:00023ecc  ld.w 0x3fdc[r6],r6
ram:00023ed0  mov 0x4,r7
ram:00023ed2  mov 0xbc848,r8
ram:00023ed8  jarl 0x0002e4c4,lp
ram:00023edc  br 0x00023ef2
ram:00023ede  LAB_ram_00023ede: movhi 0x10d,r0,r6
ram:00023ee2  ld.w 0x3fdc[r6],r6
ram:00023ee6  mov 0x4,r7
ram:00023ee8  mov 0xbc85c,r8
ram:00023eee  jarl 0x0002e4c4,lp
ram:00023ef2  LAB_ram_00023ef2: ld.w 0x0[sp],lp
ram:00023ef6  add 0x4,sp
ram:00023ef8  jmp [lp]
*/
