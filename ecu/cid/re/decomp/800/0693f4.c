// eeprom_check_areas @ ram:000693f4  (18 bytes)

/* Fault code test of the area marks */

void eeprom_check_areas(void)

{
  eeprom_report_areas();
  return;
}


/* ---- disassembly ----
ram:000693f4  add -0x4,sp
ram:000693f6  st.w lp,0x0[sp]
ram:000693fa  jarl 0x00069c60,lp
ram:000693fe  ld.w 0x0[sp],lp
ram:00069402  add 0x4,sp
ram:00069404  jmp [lp]
*/
