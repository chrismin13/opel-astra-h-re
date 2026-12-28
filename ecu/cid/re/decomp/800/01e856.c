// dtc_shadow2_mark @ ram:0001e856  (12 bytes)

/* Same as 0x1B0B2 for the LS-CAN copy; unused */

void dtc_shadow2_mark(void)

{
  DAT_ram_0108000d = 1;
  return;
}


/* ---- disassembly ----
ram:0001e856  mov 0x1,r17
ram:0001e858  movhi 0x108,r0,r1
ram:0001e85c  st.b r17,0xd[r1]
ram:0001e860  jmp [lp]
*/
