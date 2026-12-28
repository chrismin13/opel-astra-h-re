// bsp_tick_mode_clear @ ram:000a847c  (18 bytes)

/* 0 */

void bsp_tick_mode_clear(void)

{
  DAT_ram_fffff120 = 0x47;
  DAT_ram_01082bc4 = 0;
  return;
}


/* ---- disassembly ----
ram:000a847c  movea 0x47,r0,r17
ram:000a8480  st.b r17,-0xee0[r0]
ram:000a8484  movhi 0x108,r0,r1
ram:000a8488  st.b r0,0x2bc4[r1]
ram:000a848c  jmp [lp]
*/
