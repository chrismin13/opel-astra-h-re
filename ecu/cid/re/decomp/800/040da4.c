// diag2_enable_comm @ ram:00040da4  (36 bytes)

/* Second server: normal messages on, power manager told */

void diag2_enable_comm(void)

{
  vn_comm_on(1);
  eeprom_check_areas();
  cs_post_message(0x9b,0,0);
  return;
}


/* ---- disassembly ----
ram:00040da4  add -0x4,sp
ram:00040da6  st.w lp,0x0[sp]
ram:00040daa  mov 0x1,r6
ram:00040dac  jarl 0x0000fa5e,lp
ram:00040db0  jarl 0x000693f4,lp
ram:00040db4  movea 0x9b,r0,r6
ram:00040db8  mov 0x0,r7
ram:00040dba  mov 0x0,r8
ram:00040dbc  jarl 0x00039be2,lp
ram:00040dc0  ld.w 0x0[sp],lp
ram:00040dc4  add 0x4,sp
ram:00040dc6  jmp [lp]
*/
