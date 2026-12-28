// GUI_Init @ ram:000b2ae2  (62 bytes)

/* Context, LCD_Init, window manager */

undefined4 GUI_Init(void)

{
  undefined4 uVar1;
  
  DAT_ram_010d5e9c = 0x2e;
  GUI_X_Init();
  gui_init_context(&g_lcd_bk_index);
  uVar1 = LCD_Init();
  WM_Init();
  return uVar1;
}


/* ---- disassembly ----
ram:000b2ae2  add -0x8,sp
ram:000b2ae4  st.w lp,0x4[sp]
ram:000b2ae8  st.w r29,0x0[sp]
ram:000b2aec  movea 0x2e,r0,r17
ram:000b2af0  movhi 0x10d,r0,r1
ram:000b2af4  st.b r17,0x5e9c[r1]
ram:000b2af8  jarl 0x000ab450,lp
ram:000b2afc  movhi 0x10d,r0,r6
ram:000b2b00  movea 0x4fdc,r6,r6
ram:000b2b04  jarl 0x000b2a56,lp
ram:000b2b08  jarl 0x000b2d96,lp
ram:000b2b0c  mov r10,r29
ram:000b2b0e  jarl 0x000b4718,lp
ram:000b2b12  mov r29,r10
ram:000b2b14  ld.w 0x0[sp],r29
ram:000b2b18  ld.w 0x4[sp],lp
ram:000b2b1c  add 0x8,sp
ram:000b2b1e  jmp [lp]
*/
