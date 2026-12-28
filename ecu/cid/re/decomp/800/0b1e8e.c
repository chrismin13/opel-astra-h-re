// LCD_FillRect @ ram:000b1e8e  (88 bytes)

/* Clips, then device FillRect */

void LCD_FillRect(int param_1,int param_2,int param_3,int param_4)

{
  if (param_1 < DAT_ram_010d46b8) {
    param_1 = (int)DAT_ram_010d46b8;
  }
  if (DAT_ram_010d46bc < param_3) {
    param_3 = (int)DAT_ram_010d46bc;
  }
  if (param_1 <= param_3) {
    if (param_2 < DAT_ram_010d46ba) {
      param_2 = (int)DAT_ram_010d46ba;
    }
    if (DAT_ram_010d46be < param_4) {
      param_4 = (int)DAT_ram_010d46be;
    }
    if (param_2 <= param_4) {
      (**(code **)(DAT_ram_010d46fc + 0x18))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b1e8e  add -0x4,sp
ram:000b1e90  st.w lp,0x0[sp]
ram:000b1e94  movhi 0x10d,r0,r10
ram:000b1e98  movea 0x46b4,r10,r10
ram:000b1e9c  ld.h 0x4[r10],r11
ram:000b1ea0  cmp r11,r6
ram:000b1ea2  bge 0x000b1ea6
ram:000b1ea4  mov r11,r6
ram:000b1ea6  LAB_ram_000b1ea6: ld.h 0x8[r10],r11
ram:000b1eaa  cmp r11,r8
ram:000b1eac  ble 0x000b1eb0
ram:000b1eae  mov r11,r8
ram:000b1eb0  LAB_ram_000b1eb0: cmp r6,r8
ram:000b1eb2  blt 0x000b1ede
ram:000b1eb4  ld.h 0x6[r10],r11
ram:000b1eb8  cmp r11,r7
ram:000b1eba  bge 0x000b1ebe
ram:000b1ebc  mov r11,r7
ram:000b1ebe  LAB_ram_000b1ebe: ld.h 0xa[r10],r11
ram:000b1ec2  cmp r11,r9
ram:000b1ec4  ble 0x000b1ec8
ram:000b1ec6  mov r11,r9
ram:000b1ec8  LAB_ram_000b1ec8: cmp r7,r9
ram:000b1eca  blt 0x000b1ede
ram:000b1ecc  ld.w 0x48[r10],r13
ram:000b1ed0  movhi 0xb,r0,lp
ram:000b1ed4  ld.w 0x18[r13],r13
ram:000b1ed8  movea 0x1ede,lp,lp
ram:000b1edc  jmp [r13]
ram:000b1ede  LAB_ram_000b1ede: ld.w 0x0[sp],lp
ram:000b1ee2  add 0x4,sp
ram:000b1ee4  jmp [lp]
*/
