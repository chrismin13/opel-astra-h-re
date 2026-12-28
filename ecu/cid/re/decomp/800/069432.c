// eeprom_reset_c @ ram:00069432  (36 bytes)

/* Factory test: default values of partitions 0x0C */

void eeprom_reset_c(void)

{
  eeprom_set_force(1);
  DAT_ram_010aa3f3 = 1;
  eeprom_fill_defaults(0xc);
  return;
}


/* ---- disassembly ----
ram:00069432  add -0x4,sp
ram:00069434  st.w lp,0x0[sp]
ram:00069438  mov 0x1,r6
ram:0006943a  jarl 0x0006b098,lp
ram:0006943e  mov 0x1,r17
ram:00069440  movhi 0x10b,r0,r1
ram:00069444  st.b r17,-0x5c0d[r1]
ram:00069448  mov 0xc,r6
ram:0006944a  jarl 0x0006a414,lp
ram:0006944e  ld.w 0x0[sp],lp
ram:00069452  add 0x4,sp
ram:00069454  jmp [lp]
*/
