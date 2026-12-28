// GUI_SetDefault_body @ ram:000b6102  (74 bytes)

/* Colours, pen, font and modes */

void GUI_SetDefault_body(void)

{
  GUI_SetBkColor(0);
  GUI_SetColor(0xffffff);
  GUI_SetPenSize(1);
  GUI_SetTextAlign(0);
  GUI_SetTextMode(0);
  GUI_SetDrawMode(0);
  GUI_SetFont(&PTR_GUIMONO_DispChar_ram_00117a88);
  GUI_SetLineStyle(0);
  return;
}


/* ---- disassembly ----
ram:000b6102  add -0x4,sp
ram:000b6104  st.w lp,0x0[sp]
ram:000b6108  mov 0x0,r6
ram:000b610a  jarl 0x000b1d1c,lp
ram:000b610e  movhi 0x100,r0,r6
ram:000b6112  movea -0x1,r6,r6
ram:000b6116  jarl 0x000b1d18,lp
ram:000b611a  mov 0x1,r6
ram:000b611c  jarl 0x000b784e,lp
ram:000b6120  mov 0x0,r6
ram:000b6122  jarl 0x000b6162,lp
ram:000b6126  mov 0x0,r6
ram:000b6128  jarl 0x000b1d42,lp
ram:000b612c  mov 0x0,r6
ram:000b612e  jarl 0x000b1d20,lp
ram:000b6132  movhi 0x11,r0,r6
ram:000b6136  movea 0x7a88,r6,r6
ram:000b613a  jarl 0x000b1d24,lp
ram:000b613e  mov 0x0,r6
ram:000b6140  jarl 0x000b6150,lp
ram:000b6144  ld.w 0x0[sp],lp
ram:000b6148  add 0x4,sp
ram:000b614a  jmp [lp]
*/
