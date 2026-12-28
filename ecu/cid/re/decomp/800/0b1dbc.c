// lcd_set_bk_index @ ram:000b1dbc  (38 bytes)

/* Stores the background index (slot 0) */

void lcd_set_bk_index(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = lcd_swap_index(0);
  (&g_lcd_bk_index)[iVar1] = param_1;
  return;
}


/* ---- disassembly ----
ram:000b1dbc  add -0x8,sp
ram:000b1dbe  st.w lp,0x4[sp]
ram:000b1dc2  st.w r29,0x0[sp]
ram:000b1dc6  mov r6,r29
ram:000b1dc8  mov 0x0,r6
ram:000b1dca  jarl 0x000b1d30,lp
ram:000b1dce  movhi 0x10d,r10,r10
ram:000b1dd2  st.b r29,0x46b4[r10]
ram:000b1dd6  ld.w 0x0[sp],r29
ram:000b1dda  ld.w 0x4[sp],lp
ram:000b1dde  add 0x8,sp
ram:000b1de0  jmp [lp]
*/
