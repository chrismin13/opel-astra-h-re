// LCD_FillRect @ ram:000b2d3e  (88 bytes)

/* Clips, then device FillRect */

void LCD_FillRect(int param_1,int param_2,int param_3,int param_4)

{
  if (param_1 < DAT_ram_010d4fe0) {
    param_1 = (int)DAT_ram_010d4fe0;
  }
  if (DAT_ram_010d4fe4 < param_3) {
    param_3 = (int)DAT_ram_010d4fe4;
  }
  if (param_1 <= param_3) {
    if (param_2 < DAT_ram_010d4fe2) {
      param_2 = (int)DAT_ram_010d4fe2;
    }
    if (DAT_ram_010d4fe6 < param_4) {
      param_4 = (int)DAT_ram_010d4fe6;
    }
    if (param_2 <= param_4) {
      (**(code **)(DAT_ram_010d5024 + 0x18))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b2d3e  add -0x4,sp
ram:000b2d40  st.w lp,0x0[sp]
ram:000b2d44  movhi 0x10d,r0,r10
ram:000b2d48  movea 0x4fdc,r10,r10
ram:000b2d4c  ld.h 0x4[r10],r11
ram:000b2d50  cmp r11,r6
ram:000b2d52  bge 0x000b2d56
ram:000b2d54  mov r11,r6
ram:000b2d56  LAB_ram_000b2d56: ld.h 0x8[r10],r11
ram:000b2d5a  cmp r11,r8
ram:000b2d5c  ble 0x000b2d60
ram:000b2d5e  mov r11,r8
ram:000b2d60  LAB_ram_000b2d60: cmp r6,r8
ram:000b2d62  blt 0x000b2d8e
ram:000b2d64  ld.h 0x6[r10],r11
ram:000b2d68  cmp r11,r7
ram:000b2d6a  bge 0x000b2d6e
ram:000b2d6c  mov r11,r7
ram:000b2d6e  LAB_ram_000b2d6e: ld.h 0xa[r10],r11
ram:000b2d72  cmp r11,r9
ram:000b2d74  ble 0x000b2d78
ram:000b2d76  mov r11,r9
ram:000b2d78  LAB_ram_000b2d78: cmp r7,r9
ram:000b2d7a  blt 0x000b2d8e
ram:000b2d7c  ld.w 0x48[r10],r13
ram:000b2d80  movhi 0xb,r0,lp
ram:000b2d84  ld.w 0x18[r13],r13
ram:000b2d88  movea 0x2d8e,lp,lp
ram:000b2d8c  jmp [r13]
ram:000b2d8e  LAB_ram_000b2d8e: ld.w 0x0[sp],lp
ram:000b2d92  add 0x4,sp
ram:000b2d94  jmp [lp]
*/
