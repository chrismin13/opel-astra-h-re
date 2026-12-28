// lcd_swap_index @ ram:000b1d30  (22 bytes)

/* Colour slot depending on reverse mode */

int lcd_swap_index(int param_1)

{
  if ((g_lcd_draw_mode & 4) != 0) {
    param_1 = param_1 + -1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b1d30  movhi 0x10d,r0,r17
ram:000b1d34  ld.b 0x46c0[r17],r17
ram:000b1d38  shr 0x3,r17
ram:000b1d3a  bnc 0x000b1d42
ram:000b1d3c  addi -0x1,r6,r10
ram:000b1d40  br 0x000b1d44
ram:000b1d42  LAB_ram_000b1d42: mov r6,r10
ram:000b1d44  LAB_ram_000b1d44: jmp [lp]
*/
