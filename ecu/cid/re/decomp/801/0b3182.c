// LCD_DrawVLine @ ram:000b3182  (80 bytes)

/* Clips, then device function */

void LCD_DrawVLine(int param_1,int param_2,int param_3)

{
  if ((DAT_ram_010d4fe0 <= param_1) && (param_1 <= DAT_ram_010d4fe4)) {
    if (param_2 < DAT_ram_010d4fe2) {
      param_2 = (int)DAT_ram_010d4fe2;
    }
    if (DAT_ram_010d4fe6 < param_3) {
      param_3 = (int)DAT_ram_010d4fe6;
    }
    if (param_2 <= param_3) {
      (**(code **)(DAT_ram_010d5024 + 0x14))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b3182  add -0x4,sp
ram:000b3184  st.w lp,0x0[sp]
ram:000b3188  movhi 0x10d,r0,r10
ram:000b318c  movea 0x4fdc,r10,r10
ram:000b3190  ld.h 0x4[r10],r17
ram:000b3194  cmp r17,r6
ram:000b3196  blt 0x000b31ca
ram:000b3198  ld.h 0x8[r10],r16
ram:000b319c  cmp r16,r6
ram:000b319e  bgt 0x000b31ca
ram:000b31a0  ld.h 0x6[r10],r11
ram:000b31a4  cmp r11,r7
ram:000b31a6  bge 0x000b31aa
ram:000b31a8  mov r11,r7
ram:000b31aa  LAB_ram_000b31aa: ld.h 0xa[r10],r11
ram:000b31ae  cmp r11,r8
ram:000b31b0  ble 0x000b31b4
ram:000b31b2  mov r11,r8
ram:000b31b4  LAB_ram_000b31b4: cmp r7,r8
ram:000b31b6  blt 0x000b31ca
ram:000b31b8  ld.w 0x48[r10],r13
ram:000b31bc  movhi 0xb,r0,lp
ram:000b31c0  ld.w 0x14[r13],r13
ram:000b31c4  movea 0x31ca,lp,lp
ram:000b31c8  jmp [r13]
ram:000b31ca  LAB_ram_000b31ca: ld.w 0x0[sp],lp
ram:000b31ce  add 0x4,sp
ram:000b31d0  jmp [lp]
*/
