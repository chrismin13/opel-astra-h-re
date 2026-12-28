// eeprom_check_areas @ ram:0006955c  (18 bytes)

/* Fault code test of the area marks */

void eeprom_check_areas(void)

{
  eeprom_report_areas();
  return;
}


/* ---- disassembly ----
ram:0006955c  add -0x4,sp
ram:0006955e  st.w lp,0x0[sp]
ram:00069562  jarl 0x00069dc8,lp
ram:00069566  ld.w 0x0[sp],lp
ram:0006956a  add 0x4,sp
ram:0006956c  jmp [lp]
*/
