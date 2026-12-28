// eeprom_block_writes @ ram:0006ad8a  (10 bytes)

/* Low battery: 1 = no writes */

void eeprom_block_writes(undefined4 param_1)

{
  DAT_ram_010aa528 = param_1;
  return;
}


/* ---- disassembly ----
ram:0006ad8a  movhi 0x10b,r0,r1
ram:0006ad8e  st.w r6,-0x5ad8[r1]
ram:0006ad92  jmp [lp]
*/
