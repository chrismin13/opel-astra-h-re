// LCD_DrawHLine @ ram:000b30c4  (80 bytes)

/* Clips, then device function */

void LCD_DrawHLine(int param_1,int param_2,int param_3)

{
  if ((DAT_ram_010d4fe2 <= param_2) && (param_2 <= DAT_ram_010d4fe6)) {
    if (param_1 < DAT_ram_010d4fe0) {
      param_1 = (int)DAT_ram_010d4fe0;
    }
    if (DAT_ram_010d4fe4 < param_3) {
      param_3 = (int)DAT_ram_010d4fe4;
    }
    if (param_1 <= param_3) {
      (**(code **)(DAT_ram_010d5024 + 0x10))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b30c4  add -0x4,sp
ram:000b30c6  st.w lp,0x0[sp]
ram:000b30ca  movhi 0x10d,r0,r10
ram:000b30ce  movea 0x4fdc,r10,r10
ram:000b30d2  ld.h 0x6[r10],r17
ram:000b30d6  cmp r17,r7
ram:000b30d8  blt 0x000b310c
ram:000b30da  ld.h 0xa[r10],r16
ram:000b30de  cmp r16,r7
ram:000b30e0  bgt 0x000b310c
ram:000b30e2  ld.h 0x4[r10],r11
ram:000b30e6  cmp r11,r6
ram:000b30e8  bge 0x000b30ec
ram:000b30ea  mov r11,r6
ram:000b30ec  LAB_ram_000b30ec: ld.h 0x8[r10],r11
ram:000b30f0  cmp r11,r8
ram:000b30f2  ble 0x000b30f6
ram:000b30f4  mov r11,r8
ram:000b30f6  LAB_ram_000b30f6: cmp r6,r8
ram:000b30f8  blt 0x000b310c
ram:000b30fa  ld.w 0x48[r10],r13
ram:000b30fe  movhi 0xb,r0,lp
ram:000b3102  ld.w 0x10[r13],r13
ram:000b3106  movea 0x310c,lp,lp
ram:000b310a  jmp [r13]
ram:000b310c  LAB_ram_000b310c: ld.w 0x0[sp],lp
ram:000b3110  add 0x4,sp
ram:000b3112  jmp [lp]
*/
