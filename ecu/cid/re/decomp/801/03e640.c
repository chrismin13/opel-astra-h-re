// diag_enable_comm @ ram:0003e640  (22 bytes)

/* Normal messages back on, EEPROM writing back on */

void diag_enable_comm(void)

{
  nm_comm_on();
  eeprom_check_areas();
  return;
}


/* ---- disassembly ----
ram:0003e640  add -0x4,sp
ram:0003e642  st.w lp,0x0[sp]
ram:0003e646  jarl 0x000140d4,lp
ram:0003e64a  jarl 0x0006955c,lp
ram:0003e64e  ld.w 0x0[sp],lp
ram:0003e652  add 0x4,sp
ram:0003e654  jmp [lp]
*/
