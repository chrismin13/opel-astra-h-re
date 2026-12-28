// GUI_SetTextStyle @ ram:000b0f94  (34 bytes)

/* Style bits for the line drawing function */

int GUI_SetTextStyle(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010d46c2;
  DAT_ram_010d4868 = gui_draw_text_lines;
  DAT_ram_010d46c2 = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b0f94  movhi 0x10d,r0,r10
ram:000b0f98  ld.b 0x46c2[r10],r10
ram:000b0f9c  movhi 0xb,r0,r17
ram:000b0fa0  movea 0xea0,r17,r17
ram:000b0fa4  movhi 0x10d,r0,r1
ram:000b0fa8  st.w r17,0x4868[r1]
ram:000b0fac  movhi 0x10d,r0,r1
ram:000b0fb0  st.b r6,0x46c2[r1]
ram:000b0fb4  jmp [lp]
*/
