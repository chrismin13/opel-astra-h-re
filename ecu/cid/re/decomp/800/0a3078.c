// panel_supply_on @ ram:000a3078  (10 bytes)

/* P7.6 = 1 */

void panel_supply_on(void)

{
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xbf;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a3078  clr1 0x6,-0xbd2[r0]
ram:000a307c  set1 0x6,-0xbf2[r0]
ram:000a3080  jmp [lp]
*/
