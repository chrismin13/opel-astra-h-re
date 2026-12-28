// lcd_set_color_index @ ram:000b2bf6  (38 bytes)

/* Stores the drawing colour index (slot 1, the one fills and set dots use) */

void lcd_set_color_index(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = lcd_swap_index(1);
  (&g_lcd_bk_index)[iVar1] = param_1;
  return;
}


/* ---- disassembly ----
ram:000b2bf6  add -0x8,sp
ram:000b2bf8  st.w lp,0x4[sp]
ram:000b2bfc  st.w r29,0x0[sp]
ram:000b2c00  mov r6,r29
ram:000b2c02  mov 0x1,r6
ram:000b2c04  jarl 0x000b2be0,lp
ram:000b2c08  movhi 0x10d,r10,r10
ram:000b2c0c  st.b r29,0x4fdc[r10]
ram:000b2c10  ld.w 0x0[sp],r29
ram:000b2c14  ld.w 0x4[sp],lp
ram:000b2c18  add 0x8,sp
ram:000b2c1a  jmp [lp]
*/
