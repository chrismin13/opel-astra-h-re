// lcd_swap_index @ ram:000b2be0  (22 bytes)

/* Colour slot depending on reverse mode */

int lcd_swap_index(int param_1)

{
  if ((g_lcd_draw_mode & 4) != 0) {
    param_1 = param_1 + -1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b2be0  movhi 0x10d,r0,r17
ram:000b2be4  ld.b 0x4fe8[r17],r17
ram:000b2be8  shr 0x3,r17
ram:000b2bea  bnc 0x000b2bf2
ram:000b2bec  addi -0x1,r6,r10
ram:000b2bf0  br 0x000b2bf4
ram:000b2bf2  LAB_ram_000b2bf2: mov r6,r10
ram:000b2bf4  LAB_ram_000b2bf4: jmp [lp]
*/
