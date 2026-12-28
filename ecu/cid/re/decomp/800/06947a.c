// eeprom_reset_3 @ ram:0006947a  (36 bytes)

/* Factory test: default values of partitions 0x03 */

void eeprom_reset_3(void)

{
  eeprom_set_force(1);
  DAT_ram_010aa3f3 = 1;
  eeprom_fill_defaults(3);
  return;
}


/* ---- disassembly ----
ram:0006947a  add -0x4,sp
ram:0006947c  st.w lp,0x0[sp]
ram:00069480  mov 0x1,r6
ram:00069482  jarl 0x0006b098,lp
ram:00069486  mov 0x1,r17
ram:00069488  movhi 0x10b,r0,r1
ram:0006948c  st.b r17,-0x5c0d[r1]
ram:00069490  mov 0x3,r6
ram:00069492  jarl 0x0006a414,lp
ram:00069496  ld.w 0x0[sp],lp
ram:0006949a  add 0x4,sp
ram:0006949c  jmp [lp]
*/
