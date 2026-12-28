// LCD_L0_GetPixelIndex @ ram:000aae12  (42 bytes)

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
ram:000aae12  shl 0x9,r7
ram:000aae14  mov r6,r10
ram:000aae16  movhi 0x108,r0,r11
ram:000aae1a  ld.w 0x2bd4[r11],r11
ram:000aae1e  sar 0x1,r10
ram:000aae20  add r7,r10
ram:000aae22  shl 0x1,r10
ram:000aae24  add r11,r10
ram:000aae26  ld.hu 0x0[r10],r11
ram:000aae2a  shr 0x1,r6
ram:000aae2c  bnc 0x000aae34
ram:000aae2e  mov r11,r10
ram:000aae30  sar 0x8,r10
ram:000aae32  br 0x000aae38
ram:000aae34  LAB_ram_000aae34: andi 0xff,r11,r10
ram:000aae38  LAB_ram_000aae38: zxb r10
ram:000aae3a  jmp [lp]
*/
