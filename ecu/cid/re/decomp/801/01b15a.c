// dtc_shadow_mark @ ram:0001b15a  (12 bytes)

/* Fault memory was changed: must be saved */

void dtc_shadow_mark(void)

{
  DAT_ram_0108000b = 1;
  return;
}


/* ---- disassembly ----
ram:0001b15a  mov 0x1,r17
ram:0001b15c  movhi 0x108,r0,r1
ram:0001b160  st.b r17,0xb[r1]
ram:0001b164  jmp [lp]
*/
