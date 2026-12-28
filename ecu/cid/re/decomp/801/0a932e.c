// bsp_tick_mode_clear @ ram:000a932e  (18 bytes)

/* 0 */

void bsp_tick_mode_clear(void)

{
  DAT_ram_fffff120 = 0x47;
  DAT_ram_01082bc4 = 0;
  return;
}


/* ---- disassembly ----
ram:000a932e  movea 0x47,r0,r17
ram:000a9332  st.b r17,-0xee0[r0]
ram:000a9336  movhi 0x108,r0,r1
ram:000a933a  st.b r0,0x2bc4[r1]
ram:000a933e  jmp [lp]
*/
