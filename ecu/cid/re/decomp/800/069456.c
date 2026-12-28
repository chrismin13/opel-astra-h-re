// eeprom_reset_1 @ ram:00069456  (36 bytes)

/* Factory test: default values of partition 0x01 */

void eeprom_reset_1(void)

{
  eeprom_set_force(1);
  DAT_ram_010aa3f3 = 1;
  eeprom_fill_defaults(1);
  return;
}


/* ---- disassembly ----
ram:00069456  add -0x4,sp
ram:00069458  st.w lp,0x0[sp]
ram:0006945c  mov 0x1,r6
ram:0006945e  jarl 0x0006b098,lp
ram:00069462  mov 0x1,r17
ram:00069464  movhi 0x10b,r0,r1
ram:00069468  st.b r17,-0x5c0d[r1]
ram:0006946c  mov 0x1,r6
ram:0006946e  jarl 0x0006a414,lp
ram:00069472  ld.w 0x0[sp],lp
ram:00069476  add 0x4,sp
ram:00069478  jmp [lp]
*/
