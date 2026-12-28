// eeprom_reset_1 @ ram:000695be  (36 bytes)

/* Factory test: default values of partition 0x01 */

void eeprom_reset_1(void)

{
  eeprom_set_force(1);
  DAT_ram_010aa51f = 1;
  eeprom_fill_defaults(1);
  return;
}


/* ---- disassembly ----
ram:000695be  add -0x4,sp
ram:000695c0  st.w lp,0x0[sp]
ram:000695c4  mov 0x1,r6
ram:000695c6  jarl 0x0006b23c,lp
ram:000695ca  mov 0x1,r17
ram:000695cc  movhi 0x10b,r0,r1
ram:000695d0  st.b r17,-0x5ae1[r1]
ram:000695d4  mov 0x1,r6
ram:000695d6  jarl 0x0006a5a2,lp
ram:000695da  ld.w 0x0[sp],lp
ram:000695de  add 0x4,sp
ram:000695e0  jmp [lp]
*/
