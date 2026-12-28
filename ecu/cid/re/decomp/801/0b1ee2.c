// GUI_DispNextLine @ ram:000b1ee2  (52 bytes)

/* Cursor to the start of the next line */

void GUI_DispNextLine(void)

{
  short sVar1;
  
  sVar1 = gui_get_font_ydist();
  DAT_ram_010d5000 = DAT_ram_010d5000 + sVar1;
  DAT_ram_010d4ffe = DAT_ram_010d4ffc;
  return;
}


/* ---- disassembly ----
ram:000b1ee2  add -0x8,sp
ram:000b1ee4  st.w lp,0x4[sp]
ram:000b1ee8  st.w r29,0x0[sp]
ram:000b1eec  movhi 0x10d,r0,r29
ram:000b1ef0  movea 0x4fdc,r29,r29
ram:000b1ef4  jarl 0x000b1e8e,lp
ram:000b1ef8  ld.h 0x24[r29],r11
ram:000b1efc  ld.h 0x20[r29],r17
ram:000b1f00  add r10,r11
ram:000b1f02  st.h r11,0x24[r29]
ram:000b1f06  st.h r17,0x22[r29]
ram:000b1f0a  ld.w 0x0[sp],r29
ram:000b1f0e  ld.w 0x4[sp],lp
ram:000b1f12  add 0x8,sp
ram:000b1f14  jmp [lp]
*/
