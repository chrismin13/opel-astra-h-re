// GUI_GetFontDistY @ ram:000b0dae  (4 bytes)

/* Font line distance x magnification */

int GUI_GetFontDistY(void)

{
  return (int)(short)(ushort)*(byte *)(DAT_ram_010d46cc + 0x14) *
         (int)(short)(ushort)*(byte *)(DAT_ram_010d46cc + 0x17);
}


/* ---- disassembly ----
ram:000b0dae  jr 0x000b4de2
*/
