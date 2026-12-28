// GUI_GetFontDistY @ ram:000b1c5e  (4 bytes)

/* Font line distance x magnification */

int GUI_GetFontDistY(void)

{
  return (int)(short)(ushort)*(byte *)(DAT_ram_010d4ff4 + 0x14) *
         (int)(short)(ushort)*(byte *)(DAT_ram_010d4ff4 + 0x17);
}


/* ---- disassembly ----
ram:000b1c5e  jr 0x000b5c92
*/
