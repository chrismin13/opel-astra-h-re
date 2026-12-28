// FUN_ram_000b7548 @ ram:000b7548  (88 bytes)

void FUN_ram_000b7548(int param_1,int param_2,int param_3,int param_4)

{
  if (param_1 < (short)DAT_ram_010454a4) {
    param_1 = (int)(short)DAT_ram_010454a4;
  }
  if (DAT_ram_010454a8 < param_3) {
    param_3 = (int)DAT_ram_010454a8;
  }
  if (param_1 <= param_3) {
    if (param_2 < DAT_ram_010454a4._2_2_) {
      param_2 = (int)DAT_ram_010454a4._2_2_;
    }
    if (DAT_ram_010454aa < param_4) {
      param_4 = (int)DAT_ram_010454aa;
    }
    if (param_2 <= param_4) {
      (**(code **)(DAT_ram_010454e8 + 0x18))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b7548  add -0x4,sp
ram:000b754a  st.w lp,0x0[sp]
ram:000b754e  movhi 0x104,r0,r10
ram:000b7552  movea 0x54a0,r10,r10
ram:000b7556  ld.h 0x4[r10],r11
ram:000b755a  cmp r11,r6
ram:000b755c  bge 0x000b7560
ram:000b755e  mov r11,r6
ram:000b7560  LAB_ram_000b7560: ld.h 0x8[r10],r11
ram:000b7564  cmp r11,r8
ram:000b7566  ble 0x000b756a
ram:000b7568  mov r11,r8
ram:000b756a  LAB_ram_000b756a: cmp r6,r8
ram:000b756c  blt 0x000b7598
ram:000b756e  ld.h 0x6[r10],r11
ram:000b7572  cmp r11,r7
ram:000b7574  bge 0x000b7578
ram:000b7576  mov r11,r7
ram:000b7578  LAB_ram_000b7578: ld.h 0xa[r10],r11
ram:000b757c  cmp r11,r9
ram:000b757e  ble 0x000b7582
ram:000b7580  mov r11,r9
ram:000b7582  LAB_ram_000b7582: cmp r7,r9
ram:000b7584  blt 0x000b7598
ram:000b7586  ld.w 0x48[r10],r13
ram:000b758a  movhi 0xb,r0,lp
ram:000b758e  ld.w 0x18[r13],r13
ram:000b7592  movea 0x7598,lp,lp
ram:000b7596  jmp [r13]
ram:000b7598  LAB_ram_000b7598: ld.w 0x0[sp],lp
ram:000b759c  add 0x4,sp
ram:000b759e  jmp [lp]
*/
