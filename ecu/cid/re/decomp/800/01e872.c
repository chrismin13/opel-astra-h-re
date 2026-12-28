// dtc_shadow2_unmark @ ram:0001e872  (10 bytes)

/* Unused */

void dtc_shadow2_unmark(void)

{
  DAT_ram_0108000d = 0;
  return;
}


/* ---- disassembly ----
ram:0001e872  movhi 0x108,r0,r1
ram:0001e876  st.b r0,0xd[r1]
ram:0001e87a  jmp [lp]
*/
