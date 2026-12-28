// eeprom_block_writes @ ram:0006abfc  (10 bytes)

/* Low battery: 1 = no writes */

void eeprom_block_writes(undefined4 param_1)

{
  DAT_ram_010aa3fc = param_1;
  return;
}


/* ---- disassembly ----
ram:0006abfc  movhi 0x10b,r0,r1
ram:0006ac00  st.w r6,-0x5c04[r1]
ram:0006ac04  jmp [lp]
*/
