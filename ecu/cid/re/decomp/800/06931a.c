// eeprom_write_defaults @ ram:0006931a  (46 bytes)

/* All default values, for all partitions */

void eeprom_write_defaults(void)

{
  log_begin_module(DAT_ram_010aa3f8,8);
  log_printf("WriteDefaultValues: Writing default values to EEPROM");
  eeprom_fill_defaults(0xff);
  return;
}


/* ---- disassembly ----
ram:0006931a  add -0x4,sp
ram:0006931c  st.w lp,0x0[sp]
ram:00069320  movhi 0x10b,r0,r6
ram:00069324  ld.w -0x5c08[r6],r6
ram:00069328  mov 0x8,r7
ram:0006932a  jarl 0x0002e1c2,lp
ram:0006932e  mov 0xcdfc8,r6
ram:00069334  jarl 0x0002e21e,lp
ram:00069338  movea 0xff,r0,r6
ram:0006933c  jarl 0x0006a414,lp
ram:00069340  ld.w 0x0[sp],lp
ram:00069344  add 0x4,sp
ram:00069346  jmp [lp]
*/
