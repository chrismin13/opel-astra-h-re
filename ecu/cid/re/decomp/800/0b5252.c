// GUI_SetDefault_body @ ram:000b5252  (74 bytes)

/* Colours, pen, font and modes */

void GUI_SetDefault_body(void)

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
ram:000b5252  add -0x4,sp
ram:000b5254  st.w lp,0x0[sp]
ram:000b5258  mov 0x0,r6
ram:000b525a  jarl 0x000b0e6c,lp
ram:000b525e  movhi 0x100,r0,r6
ram:000b5262  movea -0x1,r6,r6
ram:000b5266  jarl 0x000b0e68,lp
ram:000b526a  mov 0x1,r6
ram:000b526c  jarl 0x000b699e,lp
ram:000b5270  mov 0x0,r6
ram:000b5272  jarl 0x000b52b2,lp
ram:000b5276  mov 0x0,r6
ram:000b5278  jarl 0x000b0e92,lp
ram:000b527c  mov 0x0,r6
ram:000b527e  jarl 0x000b0e70,lp
ram:000b5282  movhi 0x12,r0,r6
ram:000b5286  movea 0x1080,r6,r6
ram:000b528a  jarl 0x000b0e74,lp
ram:000b528e  mov 0x0,r6
ram:000b5290  jarl 0x000b52a0,lp
ram:000b5294  ld.w 0x0[sp],lp
ram:000b5298  add 0x4,sp
ram:000b529a  jmp [lp]
*/
