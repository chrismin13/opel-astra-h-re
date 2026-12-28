// GUI_SetDefault @ ram:000b529c  (4 bytes)

/* Jump to the function above */

void GUI_SetDefault(void)

{
  GUI_SetBkColor(0);
  GUI_SetColor(0xffffff);
  GUI_SetPenSize(1);
  GUI_SetTextAlign(0);
  GUI_SetTextMode(0);
  GUI_SetDrawMode(0);
  GUI_SetFont(&PTR_GUIMONO_DispChar_ram_00121080);
  GUI_SetLineStyle(0);
  return;
}


/* ---- disassembly ----
ram:000b529c  jr 0x000b5252
*/
