// diag_enable_comm @ ram:0003e622  (22 bytes)

/* Normal messages back on, EEPROM writing back on */

void diag_enable_comm(void)

{
  nm_comm_on();
  eeprom_check_areas();
  return;
}


/* ---- disassembly ----
ram:0003e622  add -0x4,sp
ram:0003e624  st.w lp,0x0[sp]
ram:0003e628  jarl 0x000140d4,lp
ram:0003e62c  jarl 0x000693f4,lp
ram:0003e630  ld.w 0x0[sp],lp
ram:0003e634  add 0x4,sp
ram:0003e636  jmp [lp]
*/
