// eeprom_reset_3 @ ram:000695e2  (36 bytes)

/* Factory test: default values of partitions 0x03 */

void eeprom_reset_3(void)

{
  eeprom_set_force(1);
  DAT_ram_010aa51f = 1;
  eeprom_fill_defaults(3);
  return;
}


/* ---- disassembly ----
ram:000695e2  add -0x4,sp
ram:000695e4  st.w lp,0x0[sp]
ram:000695e8  mov 0x1,r6
ram:000695ea  jarl 0x0006b23c,lp
ram:000695ee  mov 0x1,r17
ram:000695f0  movhi 0x10b,r0,r1
ram:000695f4  st.b r17,-0x5ae1[r1]
ram:000695f8  mov 0x3,r6
ram:000695fa  jarl 0x0006a5a2,lp
ram:000695fe  ld.w 0x0[sp],lp
ram:00069602  add 0x4,sp
ram:00069604  jmp [lp]
*/
