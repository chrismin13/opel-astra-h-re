// LCD_DrawVLine @ ram:000b22d2  (80 bytes)

/* Clips, then device function */

void LCD_DrawVLine(int param_1,int param_2,int param_3)

{
  if ((DAT_ram_010d46b8 <= param_1) && (param_1 <= DAT_ram_010d46bc)) {
    if (param_2 < DAT_ram_010d46ba) {
      param_2 = (int)DAT_ram_010d46ba;
    }
    if (DAT_ram_010d46be < param_3) {
      param_3 = (int)DAT_ram_010d46be;
    }
    if (param_2 <= param_3) {
      (**(code **)(DAT_ram_010d46fc + 0x14))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b22d2  add -0x4,sp
ram:000b22d4  st.w lp,0x0[sp]
ram:000b22d8  movhi 0x10d,r0,r10
ram:000b22dc  movea 0x46b4,r10,r10
ram:000b22e0  ld.h 0x4[r10],r17
ram:000b22e4  cmp r17,r6
ram:000b22e6  blt 0x000b231a
ram:000b22e8  ld.h 0x8[r10],r16
ram:000b22ec  cmp r16,r6
ram:000b22ee  bgt 0x000b231a
ram:000b22f0  ld.h 0x6[r10],r11
ram:000b22f4  cmp r11,r7
ram:000b22f6  bge 0x000b22fa
ram:000b22f8  mov r11,r7
ram:000b22fa  LAB_ram_000b22fa: ld.h 0xa[r10],r11
ram:000b22fe  cmp r11,r8
ram:000b2300  ble 0x000b2304
ram:000b2302  mov r11,r8
ram:000b2304  LAB_ram_000b2304: cmp r7,r8
ram:000b2306  blt 0x000b231a
ram:000b2308  ld.w 0x48[r10],r13
ram:000b230c  movhi 0xb,r0,lp
ram:000b2310  ld.w 0x14[r13],r13
ram:000b2314  movea 0x231a,lp,lp
ram:000b2318  jmp [r13]
ram:000b231a  LAB_ram_000b231a: ld.w 0x0[sp],lp
ram:000b231e  add 0x4,sp
ram:000b2320  jmp [lp]
*/
