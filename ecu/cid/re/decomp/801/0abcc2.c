// LCD_L0_GetPixelIndex @ ram:000abcc2  (42 bytes)

/* (x, y) */

uint LCD_L0_GetPixelIndex(uint param_1,int param_2)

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
ram:000abcc2  shl 0x9,r7
ram:000abcc4  mov r6,r10
ram:000abcc6  movhi 0x108,r0,r11
ram:000abcca  ld.w 0x2bd4[r11],r11
ram:000abcce  sar 0x1,r10
ram:000abcd0  add r7,r10
ram:000abcd2  shl 0x1,r10
ram:000abcd4  add r11,r10
ram:000abcd6  ld.hu 0x0[r10],r11
ram:000abcda  shr 0x1,r6
ram:000abcdc  bnc 0x000abce4
ram:000abcde  mov r11,r10
ram:000abce0  sar 0x8,r10
ram:000abce2  br 0x000abce8
ram:000abce4  LAB_ram_000abce4: andi 0xff,r11,r10
ram:000abce8  LAB_ram_000abce8: zxb r10
ram:000abcea  jmp [lp]
*/
