// dtc_shadow_unmark @ ram:0001b176  (10 bytes)

/* Unused */

void dtc_shadow_unmark(void)

{
  DAT_ram_0108000b = 0;
  return;
}


/* ---- disassembly ----
ram:0001b176  movhi 0x108,r0,r1
ram:0001b17a  st.b r0,0xb[r1]
ram:0001b17e  jmp [lp]
*/
