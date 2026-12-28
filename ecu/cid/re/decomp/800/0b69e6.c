// gui_reset_device @ ram:000b69e6  (36 bytes)

/* Device table and clip rectangle of the display */

void gui_reset_device(void)

{
  DAT_ram_010d4700 = 0;
  DAT_ram_010d46fc = DAT_ram_01082e04;
  DAT_ram_010d46c4 = &DAT_ram_010d46b8;
  LCD_GetMaxClipRect();
  return;
}


/* ---- disassembly ----
ram:000b69e6  movhi 0x108,r0,r17
ram:000b69ea  ld.w 0x2e04[r17],r17
ram:000b69ee  movhi 0x10d,r0,r10
ram:000b69f2  movea 0x46b4,r10,r10
ram:000b69f6  st.h r0,0x4c[r10]
ram:000b69fa  st.w r17,0x48[r10]
ram:000b69fe  movea 0x4,r10,r16
ram:000b6a02  st.w r16,0x10[r10]
ram:000b6a06  jr 0x000b1e32
*/
