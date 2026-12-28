// LCD_DrawHLine @ ram:000b2214  (80 bytes)

/* Clips, then device function */

void LCD_DrawHLine(int param_1,int param_2,int param_3)

{
  if ((DAT_ram_010d46ba <= param_2) && (param_2 <= DAT_ram_010d46be)) {
    if (param_1 < DAT_ram_010d46b8) {
      param_1 = (int)DAT_ram_010d46b8;
    }
    if (DAT_ram_010d46bc < param_3) {
      param_3 = (int)DAT_ram_010d46bc;
    }
    if (param_1 <= param_3) {
      (**(code **)(DAT_ram_010d46fc + 0x10))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b2214  add -0x4,sp
ram:000b2216  st.w lp,0x0[sp]
ram:000b221a  movhi 0x10d,r0,r10
ram:000b221e  movea 0x46b4,r10,r10
ram:000b2222  ld.h 0x6[r10],r17
ram:000b2226  cmp r17,r7
ram:000b2228  blt 0x000b225c
ram:000b222a  ld.h 0xa[r10],r16
ram:000b222e  cmp r16,r7
ram:000b2230  bgt 0x000b225c
ram:000b2232  ld.h 0x4[r10],r11
ram:000b2236  cmp r11,r6
ram:000b2238  bge 0x000b223c
ram:000b223a  mov r11,r6
ram:000b223c  LAB_ram_000b223c: ld.h 0x8[r10],r11
ram:000b2240  cmp r11,r8
ram:000b2242  ble 0x000b2246
ram:000b2244  mov r11,r8
ram:000b2246  LAB_ram_000b2246: cmp r6,r8
ram:000b2248  blt 0x000b225c
ram:000b224a  ld.w 0x48[r10],r13
ram:000b224e  movhi 0xb,r0,lp
ram:000b2252  ld.w 0x10[r13],r13
ram:000b2256  movea 0x225c,lp,lp
ram:000b225a  jmp [r13]
ram:000b225c  LAB_ram_000b225c: ld.w 0x0[sp],lp
ram:000b2260  add 0x4,sp
ram:000b2262  jmp [lp]
*/
