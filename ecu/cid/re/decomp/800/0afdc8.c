// GL_DrawPoint @ ram:000afdc8  (36 bytes)

/* Pixel, or a filled circle for a thick pen */

void GL_DrawPoint(undefined4 param_1,undefined4 param_2)

{
  if (DAT_ram_010d46c8 == 1) {
    LCD_DrawPixel();
    return;
  }
  GL_FillCircle(param_1,param_2,(int)(DAT_ram_010d46c8 - 1) / 2);
  return;
}


/* ---- disassembly ----
ram:000afdc8  movhi 0x10d,r0,r16
ram:000afdcc  ld.b 0x46c8[r16],r16
ram:000afdd0  andi 0xff,r16,r16
ram:000afdd4  cmp 0x1,r16
ram:000afdd6  bne 0x000afddc
ram:000afdd8  jr 0x000b2264
ram:000afddc  LAB_ram_000afddc: addi -0x1,r16,r8
ram:000afde0  mov r8,r14
ram:000afde2  shr 0x1f,r14
ram:000afde4  add r14,r8
ram:000afde6  sar 0x1,r8
ram:000afde8  jr 0x000b17c8
*/
