// eeprom_reset_c @ ram:0006959a  (36 bytes)

/* Factory test: default values of partitions 0x0C */

void eeprom_reset_c(void)

{
  eeprom_set_force(1);
  DAT_ram_010aa51f = 1;
  eeprom_fill_defaults(0xc);
  return;
}


/* ---- disassembly ----
ram:0006959a  add -0x4,sp
ram:0006959c  st.w lp,0x0[sp]
ram:000695a0  mov 0x1,r6
ram:000695a2  jarl 0x0006b23c,lp
ram:000695a6  mov 0x1,r17
ram:000695a8  movhi 0x10b,r0,r1
ram:000695ac  st.b r17,-0x5ae1[r1]
ram:000695b0  mov 0xc,r6
ram:000695b2  jarl 0x0006a5a2,lp
ram:000695b6  ld.w 0x0[sp],lp
ram:000695ba  add 0x4,sp
ram:000695bc  jmp [lp]
*/
