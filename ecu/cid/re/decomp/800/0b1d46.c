// lcd_set_color_index @ ram:000b1d46  (38 bytes)

/* Stores the drawing colour index (slot 1, the one fills and set dots use) */

void lcd_set_color_index(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = lcd_swap_index(1);
  (&g_lcd_bk_index)[iVar1] = param_1;
  return;
}


/* ---- disassembly ----
ram:000b1d46  add -0x8,sp
ram:000b1d48  st.w lp,0x4[sp]
ram:000b1d4c  st.w r29,0x0[sp]
ram:000b1d50  mov r6,r29
ram:000b1d52  mov 0x1,r6
ram:000b1d54  jarl 0x000b1d30,lp
ram:000b1d58  movhi 0x10d,r10,r10
ram:000b1d5c  st.b r29,0x46b4[r10]
ram:000b1d60  ld.w 0x0[sp],r29
ram:000b1d64  ld.w 0x4[sp],lp
ram:000b1d68  add 0x8,sp
ram:000b1d6a  jmp [lp]
*/
