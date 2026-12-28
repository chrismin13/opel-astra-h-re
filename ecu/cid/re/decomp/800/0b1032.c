// GUI_DispNextLine @ ram:000b1032  (52 bytes)

/* Cursor to the start of the next line */

void GUI_DispNextLine(void)

{
  short sVar1;
  
  sVar1 = gui_get_font_ydist();
  DAT_ram_010d46d8 = DAT_ram_010d46d8 + sVar1;
  DAT_ram_010d46d6 = DAT_ram_010d46d4;
  return;
}


/* ---- disassembly ----
ram:000b1032  add -0x8,sp
ram:000b1034  st.w lp,0x4[sp]
ram:000b1038  st.w r29,0x0[sp]
ram:000b103c  movhi 0x10d,r0,r29
ram:000b1040  movea 0x46b4,r29,r29
ram:000b1044  jarl 0x000b0fde,lp
ram:000b1048  ld.h 0x24[r29],r11
ram:000b104c  ld.h 0x20[r29],r17
ram:000b1050  add r10,r11
ram:000b1052  st.h r11,0x24[r29]
ram:000b1056  st.h r17,0x22[r29]
ram:000b105a  ld.w 0x0[sp],r29
ram:000b105e  ld.w 0x4[sp],lp
ram:000b1062  add 0x8,sp
ram:000b1064  jmp [lp]
*/
