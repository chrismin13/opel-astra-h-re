// eeprom_write_defaults @ ram:00069482  (46 bytes)

/* All default values, for all partitions */

void eeprom_write_defaults(void)

{
  log_begin_module(DAT_ram_010aa524,8);
  log_printf("WriteDefaultValues: Writing default values to EEPROM");
  eeprom_fill_defaults(0xff);
  return;
}


/* ---- disassembly ----
ram:00069482  add -0x4,sp
ram:00069484  st.w lp,0x0[sp]
ram:00069488  movhi 0x10b,r0,r6
ram:0006948c  ld.w -0x5adc[r6],r6
ram:00069490  mov 0x8,r7
ram:00069492  jarl 0x0002e1d4,lp
ram:00069496  mov 0xcef78,r6
ram:0006949c  jarl 0x0002e230,lp
ram:000694a0  movea 0xff,r0,r6
ram:000694a4  jarl 0x0006a5a2,lp
ram:000694a8  ld.w 0x0[sp],lp
ram:000694ac  add 0x4,sp
ram:000694ae  jmp [lp]
*/
