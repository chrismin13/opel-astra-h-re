// GUI_SetLUTEntry @ ram:000b0e8a  (8 bytes)

/* Empty effect */

void GUI_SetLUTEntry(undefined1 param_1)

{
  LCD_L0_SetLUTEntry(param_1);
  return;
}


/* ---- disassembly ----
ram:000b0e8a  andi 0xff,r6,r6
ram:000b0e8e  jr 0x000aaae0
*/
