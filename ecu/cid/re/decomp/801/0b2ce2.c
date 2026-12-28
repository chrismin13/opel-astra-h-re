// LCD_GetMaxClipRect @ ram:000b2ce2  (44 bytes)

/* Reads the device rectangle into the clip rectangle */

void LCD_GetMaxClipRect(void)

{
  (**(code **)(DAT_ram_010d5024 + 0x20))(&DAT_ram_010d4fe0);
  return;
}


/* ---- disassembly ----
ram:000b2ce2  add -0x4,sp
ram:000b2ce4  st.w lp,0x0[sp]
ram:000b2ce8  movhi 0x10d,r0,r17
ram:000b2cec  ld.w 0x5024[r17],r17
ram:000b2cf0  movhi 0xb,r0,lp
ram:000b2cf4  movhi 0x10d,r0,r6
ram:000b2cf8  ld.w 0x20[r17],r17
ram:000b2cfc  movea 0x2d06,lp,lp
ram:000b2d00  movea 0x4fe0,r6,r6
ram:000b2d04  jmp [r17]
ram:000b2d06  ld.w 0x0[sp],lp
ram:000b2d0a  add 0x4,sp
ram:000b2d0c  jmp [lp]
*/
