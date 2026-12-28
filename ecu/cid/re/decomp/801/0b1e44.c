// GUI_SetTextStyle @ ram:000b1e44  (34 bytes)

/* Style bits for the line drawing function */

int GUI_SetTextStyle(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = (int)DAT_ram_010d4fea;
  DAT_ram_010d5190 = gui_draw_text_lines;
  DAT_ram_010d4fea = param_1;
  return iVar1;
}


/* ---- disassembly ----
ram:000b1e44  movhi 0x10d,r0,r10
ram:000b1e48  ld.b 0x4fea[r10],r10
ram:000b1e4c  movhi 0xb,r0,r17
ram:000b1e50  movea 0x1d50,r17,r17
ram:000b1e54  movhi 0x10d,r0,r1
ram:000b1e58  st.w r17,0x5190[r1]
ram:000b1e5c  movhi 0x10d,r0,r1
ram:000b1e60  st.b r6,0x4fea[r1]
ram:000b1e64  jmp [lp]
*/
