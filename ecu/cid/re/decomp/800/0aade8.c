// lcd_get_pixel @ ram:000aade8  (42 bytes)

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
ram:000aade8  shl 0x9,r7
ram:000aadea  mov r6,r10
ram:000aadec  movhi 0x108,r0,r11
ram:000aadf0  ld.w 0x2bd4[r11],r11
ram:000aadf4  sar 0x1,r10
ram:000aadf6  add r7,r10
ram:000aadf8  shl 0x1,r10
ram:000aadfa  add r11,r10
ram:000aadfc  ld.hu 0x0[r10],r11
ram:000aae00  shr 0x1,r6
ram:000aae02  bnc 0x000aae0a
ram:000aae04  mov r11,r10
ram:000aae06  sar 0x8,r10
ram:000aae08  br 0x000aae0e
ram:000aae0a  LAB_ram_000aae0a: andi 0xff,r11,r10
ram:000aae0e  LAB_ram_000aae0e: zxb r10
ram:000aae10  jmp [lp]
*/
