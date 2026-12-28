// FUN_ram_000b798c @ ram:000b798c  (80 bytes)

void FUN_ram_000b798c(int param_1,int param_2,int param_3)

{
  if (((short)DAT_ram_010454a4 <= param_1) && (param_1 <= DAT_ram_010454a8)) {
    if (param_2 < DAT_ram_010454a4._2_2_) {
      param_2 = (int)DAT_ram_010454a4._2_2_;
    }
    if (DAT_ram_010454aa < param_3) {
      param_3 = (int)DAT_ram_010454aa;
    }
    if (param_2 <= param_3) {
      (**(code **)(DAT_ram_010454e8 + 0x14))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b798c  add -0x4,sp
ram:000b798e  st.w lp,0x0[sp]
ram:000b7992  movhi 0x104,r0,r10
ram:000b7996  movea 0x54a0,r10,r10
ram:000b799a  ld.h 0x4[r10],r17
ram:000b799e  cmp r17,r6
ram:000b79a0  blt 0x000b79d4
ram:000b79a2  ld.h 0x8[r10],r16
ram:000b79a6  cmp r16,r6
ram:000b79a8  bgt 0x000b79d4
ram:000b79aa  ld.h 0x6[r10],r11
ram:000b79ae  cmp r11,r7
ram:000b79b0  bge 0x000b79b4
ram:000b79b2  mov r11,r7
ram:000b79b4  LAB_ram_000b79b4: ld.h 0xa[r10],r11
ram:000b79b8  cmp r11,r8
ram:000b79ba  ble 0x000b79be
ram:000b79bc  mov r11,r8
ram:000b79be  LAB_ram_000b79be: cmp r7,r8
ram:000b79c0  blt 0x000b79d4
ram:000b79c2  ld.w 0x48[r10],r13
ram:000b79c6  movhi 0xb,r0,lp
ram:000b79ca  ld.w 0x14[r13],r13
ram:000b79ce  movea 0x79d4,lp,lp
ram:000b79d2  jmp [r13]
ram:000b79d4  LAB_ram_000b79d4: ld.w 0x0[sp],lp
ram:000b79d8  add 0x4,sp
ram:000b79da  jmp [lp]
*/
