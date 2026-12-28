// LCD_Color2Index @ ram:000b1d6c  (36 bytes)

/* Through the device table */

void LCD_Color2Index(void)

{
  (*(code *)*DAT_ram_010d46fc)();
  return;
}


/* ---- disassembly ----
ram:000b1d6c  add -0x4,sp
ram:000b1d6e  st.w lp,0x0[sp]
ram:000b1d72  movhi 0x10d,r0,r17
ram:000b1d76  ld.w 0x46fc[r17],r17
ram:000b1d7a  movhi 0xb,r0,lp
ram:000b1d7e  ld.w 0x0[r17],r17
ram:000b1d82  movea 0x1d88,lp,lp
ram:000b1d86  jmp [r17]
ram:000b1d88  ld.w 0x0[sp],lp
ram:000b1d8c  add 0x4,sp
ram:000b1d8e  jmp [lp]
*/
