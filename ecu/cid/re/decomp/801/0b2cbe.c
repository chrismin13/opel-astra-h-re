// LCD_Index2Color @ ram:000b2cbe  (36 bytes)

/* Through the device table */

void LCD_Index2Color(void)

{
  (**(code **)(DAT_ram_010d5024 + 4))();
  return;
}


/* ---- disassembly ----
ram:000b2cbe  add -0x4,sp
ram:000b2cc0  st.w lp,0x0[sp]
ram:000b2cc4  movhi 0x10d,r0,r17
ram:000b2cc8  ld.w 0x5024[r17],r17
ram:000b2ccc  movhi 0xb,r0,lp
ram:000b2cd0  ld.w 0x4[r17],r17
ram:000b2cd4  movea 0x2cda,lp,lp
ram:000b2cd8  jmp [r17]
ram:000b2cda  ld.w 0x0[sp],lp
ram:000b2cde  add 0x4,sp
ram:000b2ce0  jmp [lp]
*/
