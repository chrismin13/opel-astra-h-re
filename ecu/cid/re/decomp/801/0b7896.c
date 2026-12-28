// gui_reset_device @ ram:000b7896  (36 bytes)

/* Device table and clip rectangle of the display */

void gui_reset_device(void)

{
  DAT_ram_010d5028 = 0;
  DAT_ram_010d5024 = DAT_ram_01082e04;
  DAT_ram_010d4fec = &DAT_ram_010d4fe0;
  LCD_GetMaxClipRect();
  return;
}


/* ---- disassembly ----
ram:000b7896  movhi 0x108,r0,r17
ram:000b789a  ld.w 0x2e04[r17],r17
ram:000b789e  movhi 0x10d,r0,r10
ram:000b78a2  movea 0x4fdc,r10,r10
ram:000b78a6  st.h r0,0x4c[r10]
ram:000b78aa  st.w r17,0x48[r10]
ram:000b78ae  movea 0x4,r10,r16
ram:000b78b2  st.w r16,0x10[r10]
ram:000b78b6  jr 0x000b2ce2
*/
