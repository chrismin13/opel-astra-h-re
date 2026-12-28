// FUN_ram_000b8408 @ ram:000b8408  (88 bytes)

void FUN_ram_000b8408(int param_1,int param_2,int param_3,int param_4)

{
  if (param_1 < DAT_ram_01045dd0) {
    param_1 = (int)DAT_ram_01045dd0;
  }
  if (DAT_ram_01045dd4 < param_3) {
    param_3 = (int)DAT_ram_01045dd4;
  }
  if (param_1 <= param_3) {
    if (param_2 < DAT_ram_01045dd2) {
      param_2 = (int)DAT_ram_01045dd2;
    }
    if (DAT_ram_01045dd6 < param_4) {
      param_4 = (int)DAT_ram_01045dd6;
    }
    if (param_2 <= param_4) {
      (**(code **)(DAT_ram_01045e14 + 0x18))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b8408  add -0x4,sp
ram:000b840a  st.w lp,0x0[sp]
ram:000b840e  movhi 0x104,r0,r10
ram:000b8412  movea 0x5dcc,r10,r10
ram:000b8416  ld.h 0x4[r10],r11
ram:000b841a  cmp r11,r6
ram:000b841c  bge 0x000b8420
ram:000b841e  mov r11,r6
ram:000b8420  LAB_ram_000b8420: ld.h 0x8[r10],r11
ram:000b8424  cmp r11,r8
ram:000b8426  ble 0x000b842a
ram:000b8428  mov r11,r8
ram:000b842a  LAB_ram_000b842a: cmp r6,r8
ram:000b842c  blt 0x000b8458
ram:000b842e  ld.h 0x6[r10],r11
ram:000b8432  cmp r11,r7
ram:000b8434  bge 0x000b8438
ram:000b8436  mov r11,r7
ram:000b8438  LAB_ram_000b8438: ld.h 0xa[r10],r11
ram:000b843c  cmp r11,r9
ram:000b843e  ble 0x000b8442
ram:000b8440  mov r11,r9
ram:000b8442  LAB_ram_000b8442: cmp r7,r9
ram:000b8444  blt 0x000b8458
ram:000b8446  ld.w 0x48[r10],r13
ram:000b844a  movhi 0xc,r0,lp
ram:000b844e  ld.w 0x18[r13],r13
ram:000b8452  movea -0x7ba8,lp,lp
ram:000b8456  jmp [r13]
ram:000b8458  LAB_ram_000b8458: ld.w 0x0[sp],lp
ram:000b845c  add 0x4,sp
ram:000b845e  jmp [lp]
*/
