// lcd_set_bk_index @ ram:000b2c6c  (38 bytes)

/* Stores the background index (slot 0) */

void lcd_set_bk_index(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = lcd_swap_index(0);
  (&g_lcd_bk_index)[iVar1] = param_1;
  return;
}


/* ---- disassembly ----
ram:000b2c6c  add -0x8,sp
ram:000b2c6e  st.w lp,0x4[sp]
ram:000b2c72  st.w r29,0x0[sp]
ram:000b2c76  mov r6,r29
ram:000b2c78  mov 0x0,r6
ram:000b2c7a  jarl 0x000b2be0,lp
ram:000b2c7e  movhi 0x10d,r10,r10
ram:000b2c82  st.b r29,0x4fdc[r10]
ram:000b2c86  ld.w 0x0[sp],r29
ram:000b2c8a  ld.w 0x4[sp],lp
ram:000b2c8e  add 0x8,sp
ram:000b2c90  jmp [lp]
*/
