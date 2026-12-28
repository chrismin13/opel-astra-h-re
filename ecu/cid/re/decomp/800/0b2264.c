// LCD_DrawPixel @ ram:000b2264  (110 bytes)

/* Clips, sets or inverts */

void LCD_DrawPixel(int param_1,int param_2)

{
  if ((((DAT_ram_010d46ba <= param_2) && (param_2 <= DAT_ram_010d46be)) &&
      (DAT_ram_010d46b8 <= param_1)) && (param_1 <= DAT_ram_010d46bc)) {
    if ((g_lcd_draw_mode & 1) == 0) {
      (**(code **)(DAT_ram_010d46fc + 0x24))(param_1,param_2,g_lcd_color_index);
    }
    else {
      (**(code **)(DAT_ram_010d46fc + 0x28))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b2264  add -0x4,sp
ram:000b2266  st.w lp,0x0[sp]
ram:000b226a  movhi 0x10d,r0,r12
ram:000b226e  movea 0x46b4,r12,r12
ram:000b2272  ld.h 0x6[r12],r17
ram:000b2276  cmp r17,r7
ram:000b2278  blt 0x000b22ca
ram:000b227a  ld.h 0xa[r12],r16
ram:000b227e  cmp r16,r7
ram:000b2280  bgt 0x000b22ca
ram:000b2282  ld.h 0x4[r12],r15
ram:000b2286  cmp r15,r6
ram:000b2288  blt 0x000b22ca
ram:000b228a  ld.h 0x8[r12],r14
ram:000b228e  cmp r14,r6
ram:000b2290  bgt 0x000b22ca
ram:000b2292  ld.b 0xc[r12],r13
ram:000b2296  shr 0x1,r13
ram:000b2298  bnc 0x000b22ae
ram:000b229a  ld.w 0x48[r12],r17
ram:000b229e  movhi 0xb,r0,lp
ram:000b22a2  ld.w 0x28[r17],r17
ram:000b22a6  movea 0x22ac,lp,lp
ram:000b22aa  jmp [r17]
ram:000b22ac  br 0x000b22ca
ram:000b22ae  LAB_ram_000b22ae: ld.b 0x1[r12],r16
ram:000b22b2  ld.w 0x48[r12],r15
ram:000b22b6  movhi 0xb,r0,lp
ram:000b22ba  andi 0xff,r16,r16
ram:000b22be  ld.w 0x24[r15],r15
ram:000b22c2  mov r16,r8
ram:000b22c4  movea 0x22ca,lp,lp
ram:000b22c8  jmp [r15]
ram:000b22ca  LAB_ram_000b22ca: ld.w 0x0[sp],lp
ram:000b22ce  add 0x4,sp
ram:000b22d0  jmp [lp]
*/
