// can_log_busoff_end @ ram:00023ed0  (60 bytes)

/* Bus-off over */

void can_log_busoff_end(int param_1)

{
  if (param_1 == 0) {
    log_printf_to(DAT_ram_010d4904,4,"MS_CAN BusOff end");
  }
  else {
    log_printf_to(DAT_ram_010d4904,4,"LS_CAN BusOff end");
  }
  return;
}


/* ---- disassembly ----
ram:00023ed0  add -0x4,sp
ram:00023ed2  st.w lp,0x0[sp]
ram:00023ed6  cmp r0,r6
ram:00023ed8  bne 0x00023ef0
ram:00023eda  movhi 0x10d,r0,r6
ram:00023ede  ld.w 0x4904[r6],r6
ram:00023ee2  mov 0x4,r7
ram:00023ee4  mov 0xbd714,r8
ram:00023eea  jarl 0x0002e4d6,lp
ram:00023eee  br 0x00023f04
ram:00023ef0  LAB_ram_00023ef0: movhi 0x10d,r0,r6
ram:00023ef4  ld.w 0x4904[r6],r6
ram:00023ef8  mov 0x4,r7
ram:00023efa  mov 0xbd728,r8
ram:00023f00  jarl 0x0002e4d6,lp
ram:00023f04  LAB_ram_00023f04: ld.w 0x0[sp],lp
ram:00023f08  add 0x4,sp
ram:00023f0a  jmp [lp]
*/
