// LCD_DrawPixel @ ram:000b3114  (110 bytes)

/* Clips, sets or inverts */

void LCD_DrawPixel(int param_1,int param_2)

{
  if ((((DAT_ram_010d4fe2 <= param_2) && (param_2 <= DAT_ram_010d4fe6)) &&
      (DAT_ram_010d4fe0 <= param_1)) && (param_1 <= DAT_ram_010d4fe4)) {
    if ((g_lcd_draw_mode & 1) == 0) {
      (**(code **)(DAT_ram_010d5024 + 0x24))(param_1,param_2,g_lcd_color_index);
    }
    else {
      (**(code **)(DAT_ram_010d5024 + 0x28))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b3114  add -0x4,sp
ram:000b3116  st.w lp,0x0[sp]
ram:000b311a  movhi 0x10d,r0,r12
ram:000b311e  movea 0x4fdc,r12,r12
ram:000b3122  ld.h 0x6[r12],r17
ram:000b3126  cmp r17,r7
ram:000b3128  blt 0x000b317a
ram:000b312a  ld.h 0xa[r12],r16
ram:000b312e  cmp r16,r7
ram:000b3130  bgt 0x000b317a
ram:000b3132  ld.h 0x4[r12],r15
ram:000b3136  cmp r15,r6
ram:000b3138  blt 0x000b317a
ram:000b313a  ld.h 0x8[r12],r14
ram:000b313e  cmp r14,r6
ram:000b3140  bgt 0x000b317a
ram:000b3142  ld.b 0xc[r12],r13
ram:000b3146  shr 0x1,r13
ram:000b3148  bnc 0x000b315e
ram:000b314a  ld.w 0x48[r12],r17
ram:000b314e  movhi 0xb,r0,lp
ram:000b3152  ld.w 0x28[r17],r17
ram:000b3156  movea 0x315c,lp,lp
ram:000b315a  jmp [r17]
ram:000b315c  br 0x000b317a
ram:000b315e  LAB_ram_000b315e: ld.b 0x1[r12],r16
ram:000b3162  ld.w 0x48[r12],r15
ram:000b3166  movhi 0xb,r0,lp
ram:000b316a  andi 0xff,r16,r16
ram:000b316e  ld.w 0x24[r15],r15
ram:000b3172  mov r16,r8
ram:000b3174  movea 0x317a,lp,lp
ram:000b3178  jmp [r15]
ram:000b317a  LAB_ram_000b317a: ld.w 0x0[sp],lp
ram:000b317e  add 0x4,sp
ram:000b3180  jmp [lp]
*/
