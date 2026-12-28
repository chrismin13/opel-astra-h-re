// eeprom_reset_10 @ ram:00069606  (38 bytes)

/* Factory test: default values of partition 0x10 */

void eeprom_reset_10(void)

{
  eeprom_set_force(1);
  DAT_ram_010aa51f = 1;
  eeprom_fill_defaults(0x10);
  return;
}


/* ---- disassembly ----
ram:00069606  add -0x4,sp
ram:00069608  st.w lp,0x0[sp]
ram:0006960c  mov 0x1,r6
ram:0006960e  jarl 0x0006b23c,lp
ram:00069612  mov 0x1,r17
ram:00069614  movhi 0x10b,r0,r1
ram:00069618  st.b r17,-0x5ae1[r1]
ram:0006961c  movea 0x10,r0,r6
ram:00069620  jarl 0x0006a5a2,lp
ram:00069624  ld.w 0x0[sp],lp
ram:00069628  add 0x4,sp
ram:0006962a  jmp [lp]
*/
