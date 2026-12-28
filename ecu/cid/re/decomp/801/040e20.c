// diag2_enable_comm @ ram:00040e20  (36 bytes)

/* Second server: normal messages on, power manager told */

void diag2_enable_comm(void)

{
  vn_comm_on(1);
  eeprom_check_areas();
  cs_post_message(0x9b,0,0);
  return;
}


/* ---- disassembly ----
ram:00040e20  add -0x4,sp
ram:00040e22  st.w lp,0x0[sp]
ram:00040e26  mov 0x1,r6
ram:00040e28  jarl 0x0000fa5e,lp
ram:00040e2c  jarl 0x0006955c,lp
ram:00040e30  movea 0x9b,r0,r6
ram:00040e34  mov 0x0,r7
ram:00040e36  mov 0x0,r8
ram:00040e38  jarl 0x00039c00,lp
ram:00040e3c  ld.w 0x0[sp],lp
ram:00040e40  add 0x4,sp
ram:00040e42  jmp [lp]
*/
