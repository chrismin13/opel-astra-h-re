// eeprom_reset_10 @ ram:0006949e  (38 bytes)

/* Factory test: default values of partition 0x10 */

void eeprom_reset_10(void)

{
  eeprom_set_force(1);
  DAT_ram_010aa3f3 = 1;
  eeprom_fill_defaults(0x10);
  return;
}


/* ---- disassembly ----
ram:0006949e  add -0x4,sp
ram:000694a0  st.w lp,0x0[sp]
ram:000694a4  mov 0x1,r6
ram:000694a6  jarl 0x0006b098,lp
ram:000694aa  mov 0x1,r17
ram:000694ac  movhi 0x10b,r0,r1
ram:000694b0  st.b r17,-0x5c0d[r1]
ram:000694b4  movea 0x10,r0,r6
ram:000694b8  jarl 0x0006a414,lp
ram:000694bc  ld.w 0x0[sp],lp
ram:000694c0  add 0x4,sp
ram:000694c2  jmp [lp]
*/
