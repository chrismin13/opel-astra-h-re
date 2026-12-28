// GL_DrawPoint @ ram:000b0c78  (36 bytes)

/* Pixel, or a filled circle for a thick pen */

void GL_DrawPoint(undefined4 param_1,undefined4 param_2)

{
  if (DAT_ram_010d4ff0 == 1) {
    LCD_DrawPixel();
    return;
  }
  GL_FillCircle(param_1,param_2,(int)(DAT_ram_010d4ff0 - 1) / 2);
  return;
}


/* ---- disassembly ----
ram:000b0c78  movhi 0x10d,r0,r16
ram:000b0c7c  ld.b 0x4ff0[r16],r16
ram:000b0c80  andi 0xff,r16,r16
ram:000b0c84  cmp 0x1,r16
ram:000b0c86  bne 0x000b0c8c
ram:000b0c88  jr 0x000b3114
ram:000b0c8c  LAB_ram_000b0c8c: addi -0x1,r16,r8
ram:000b0c90  mov r8,r14
ram:000b0c92  shr 0x1f,r14
ram:000b0c94  add r14,r8
ram:000b0c96  sar 0x1,r8
ram:000b0c98  jr 0x000b2678
*/
