// LCD_Index2Color @ ram:000b1e0e  (36 bytes)

/* Through the device table */

void LCD_Index2Color(void)

{
  (**(code **)(DAT_ram_010d46fc + 4))();
  return;
}


/* ---- disassembly ----
ram:000b1e0e  add -0x4,sp
ram:000b1e10  st.w lp,0x0[sp]
ram:000b1e14  movhi 0x10d,r0,r17
ram:000b1e18  ld.w 0x46fc[r17],r17
ram:000b1e1c  movhi 0xb,r0,lp
ram:000b1e20  ld.w 0x4[r17],r17
ram:000b1e24  movea 0x1e2a,lp,lp
ram:000b1e28  jmp [r17]
ram:000b1e2a  ld.w 0x0[sp],lp
ram:000b1e2e  add 0x4,sp
ram:000b1e30  jmp [lp]
*/
