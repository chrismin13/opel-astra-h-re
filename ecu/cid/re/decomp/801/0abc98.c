// lcd_get_pixel @ ram:000abc98  (42 bytes)

/* Not called */

uint lcd_get_pixel(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
  if ((param_1 & 1) == 0) {
    uVar1 = uVar1 & 0xff;
  }
  else {
    uVar1 = (int)uVar1 >> 8;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000abc98  shl 0x9,r7
ram:000abc9a  mov r6,r10
ram:000abc9c  movhi 0x108,r0,r11
ram:000abca0  ld.w 0x2bd4[r11],r11
ram:000abca4  sar 0x1,r10
ram:000abca6  add r7,r10
ram:000abca8  shl 0x1,r10
ram:000abcaa  add r11,r10
ram:000abcac  ld.hu 0x0[r10],r11
ram:000abcb0  shr 0x1,r6
ram:000abcb2  bnc 0x000abcba
ram:000abcb4  mov r11,r10
ram:000abcb6  sar 0x8,r10
ram:000abcb8  br 0x000abcbe
ram:000abcba  LAB_ram_000abcba: andi 0xff,r11,r10
ram:000abcbe  LAB_ram_000abcbe: zxb r10
ram:000abcc0  jmp [lp]
*/
