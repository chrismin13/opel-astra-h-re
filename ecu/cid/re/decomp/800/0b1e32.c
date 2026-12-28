// LCD_GetMaxClipRect @ ram:000b1e32  (44 bytes)

/* Reads the device rectangle into the clip rectangle */

void LCD_GetMaxClipRect(void)

{
  (**(code **)(DAT_ram_010d46fc + 0x20))(&DAT_ram_010d46b8);
  return;
}


/* ---- disassembly ----
ram:000b1e32  add -0x4,sp
ram:000b1e34  st.w lp,0x0[sp]
ram:000b1e38  movhi 0x10d,r0,r17
ram:000b1e3c  ld.w 0x46fc[r17],r17
ram:000b1e40  movhi 0xb,r0,lp
ram:000b1e44  movhi 0x10d,r0,r6
ram:000b1e48  ld.w 0x20[r17],r17
ram:000b1e4c  movea 0x1e56,lp,lp
ram:000b1e50  movea 0x46b8,r6,r6
ram:000b1e54  jmp [r17]
ram:000b1e56  ld.w 0x0[sp],lp
ram:000b1e5a  add 0x4,sp
ram:000b1e5c  jmp [lp]
*/
