// panel_supply_off @ ram:000a3f34  (10 bytes)

/* P7.6 = 0 */

void panel_supply_off(void)

{
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xbf;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xbf;
  return;
}


/* ---- disassembly ----
ram:000a3f34  clr1 0x6,-0xbd2[r0]
ram:000a3f38  clr1 0x6,-0xbf2[r0]
ram:000a3f3c  jmp [lp]
*/
