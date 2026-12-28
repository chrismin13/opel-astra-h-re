// LCD_Color2Index @ ram:000b2c1c  (36 bytes)

/* Through the device table */

void LCD_Color2Index(void)

{
  (*(code *)*DAT_ram_010d5024)();
  return;
}


/* ---- disassembly ----
ram:000b2c1c  add -0x4,sp
ram:000b2c1e  st.w lp,0x0[sp]
ram:000b2c22  movhi 0x10d,r0,r17
ram:000b2c26  ld.w 0x5024[r17],r17
ram:000b2c2a  movhi 0xb,r0,lp
ram:000b2c2e  ld.w 0x0[r17],r17
ram:000b2c32  movea 0x2c38,lp,lp
ram:000b2c36  jmp [r17]
ram:000b2c38  ld.w 0x0[sp],lp
ram:000b2c3c  add 0x4,sp
ram:000b2c3e  jmp [lp]
*/
