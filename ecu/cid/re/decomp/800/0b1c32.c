// GUI_Init @ ram:000b1c32  (62 bytes)

/* Context, LCD_Init, window manager */

undefined4 GUI_Init(void)

{
  undefined4 uVar1;
  
  DAT_ram_010d5574 = 0x2e;
  GUI_X_Init();
  gui_init_context(&g_lcd_bk_index);
  uVar1 = LCD_Init();
  WM_Init();
  return uVar1;
}


/* ---- disassembly ----
ram:000b1c32  add -0x8,sp
ram:000b1c34  st.w lp,0x4[sp]
ram:000b1c38  st.w r29,0x0[sp]
ram:000b1c3c  movea 0x2e,r0,r17
ram:000b1c40  movhi 0x10d,r0,r1
ram:000b1c44  st.b r17,0x5574[r1]
ram:000b1c48  jarl 0x000aa5a0,lp
ram:000b1c4c  movhi 0x10d,r0,r6
ram:000b1c50  movea 0x46b4,r6,r6
ram:000b1c54  jarl 0x000b1ba6,lp
ram:000b1c58  jarl 0x000b1ee6,lp
ram:000b1c5c  mov r10,r29
ram:000b1c5e  jarl 0x000b3868,lp
ram:000b1c62  mov r29,r10
ram:000b1c64  ld.w 0x0[sp],r29
ram:000b1c68  ld.w 0x4[sp],lp
ram:000b1c6c  add 0x8,sp
ram:000b1c6e  jmp [lp]
*/
