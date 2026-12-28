// eeprom_set_force @ ram:0006b098  (12 bytes)

/* 1 = also write pages that are bad (factory test) */

void eeprom_set_force(undefined1 param_1)

{
  DAT_ram_010808a0 = param_1;
  return;
}


/* ---- disassembly ----
ram:0006b098  zxb r6
ram:0006b09a  movhi 0x108,r0,r1
ram:0006b09e  st.b r6,0x8a0[r1]
ram:0006b0a2  jmp [lp]
*/
