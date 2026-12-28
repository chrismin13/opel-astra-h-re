// FUN_ram_00012f48 @ ram:00012f48  (174 bytes)

void FUN_ram_00012f48(void)

{
  DAT_ram_01003114 = DAT_ram_01003114 | 0x40;
  if ((DAT_ram_01044df4 & 3) == 0) {
    DAT_ram_01003112 = DAT_ram_01003112 & 0xdf;
    DAT_ram_01003110 = DAT_ram_01003110 & 0xfd;
  }
  if ((DAT_ram_01044df4 & 3) == 1) {
    DAT_ram_01003112 = DAT_ram_01003112 & 0xdf;
    DAT_ram_01003110 = DAT_ram_01003110 | 6;
  }
  if ((DAT_ram_01044df4 & 3) == 2) {
    DAT_ram_01003112 = DAT_ram_01003112 | 0x20;
    DAT_ram_01003110 = DAT_ram_01003110 & 0xfd;
  }
  if ((DAT_ram_01044df4 & 4) == 0) {
    DAT_ram_01003110 = DAT_ram_01003110 & 0xf7;
  }
  else {
    DAT_ram_01003110 = DAT_ram_01003110 | 0x18;
  }
  DAT_ram_01003117 = DAT_ram_01044df5;
  DAT_ram_010030f8 = DAT_ram_010030f8 & 0xfe;
  return;
}


/* ---- disassembly ----
ram:00012f48  movhi 0x100,r0,r1
ram:00012f4c  set1 0x6,0x3114[r1]
ram:00012f50  movhi 0x104,r0,r17
ram:00012f54  ld.b 0x4df4[r17],r17
ram:00012f58  andi 0x3,r17,r17
ram:00012f5c  cmp r0,r17
ram:00012f5e  bne 0x00012f70
ram:00012f60  movhi 0x100,r0,r1
ram:00012f64  clr1 0x5,0x3112[r1]
ram:00012f68  movhi 0x100,r0,r1
ram:00012f6c  clr1 0x1,0x3110[r1]
ram:00012f70  LAB_ram_00012f70: movhi 0x104,r0,r16
ram:00012f74  ld.b 0x4df4[r16],r16
ram:00012f78  andi 0x3,r16,r16
ram:00012f7c  cmp 0x1,r16
ram:00012f7e  bne 0x00012f98
ram:00012f80  movhi 0x100,r0,r1
ram:00012f84  clr1 0x5,0x3112[r1]
ram:00012f88  movhi 0x100,r0,r1
ram:00012f8c  set1 0x1,0x3110[r1]
ram:00012f90  movhi 0x100,r0,r1
ram:00012f94  set1 0x2,0x3110[r1]
ram:00012f98  LAB_ram_00012f98: movhi 0x104,r0,r15
ram:00012f9c  ld.b 0x4df4[r15],r15
ram:00012fa0  andi 0x3,r15,r15
ram:00012fa4  cmp 0x2,r15
ram:00012fa6  bne 0x00012fb8
ram:00012fa8  movhi 0x100,r0,r1
ram:00012fac  set1 0x5,0x3112[r1]
ram:00012fb0  movhi 0x100,r0,r1
ram:00012fb4  clr1 0x1,0x3110[r1]
ram:00012fb8  LAB_ram_00012fb8: movhi 0x104,r0,r1
ram:00012fbc  tst1 0x2,0x4df4[r1]
ram:00012fc0  be 0x00012fd4
ram:00012fc2  movhi 0x100,r0,r1
ram:00012fc6  set1 0x3,0x3110[r1]
ram:00012fca  movhi 0x100,r0,r1
ram:00012fce  set1 0x4,0x3110[r1]
ram:00012fd2  br 0x00012fdc
ram:00012fd4  LAB_ram_00012fd4: movhi 0x100,r0,r1
ram:00012fd8  clr1 0x3,0x3110[r1]
ram:00012fdc  LAB_ram_00012fdc: movhi 0x104,r0,r14
ram:00012fe0  ld.bu 0x4df5[r14],r14
ram:00012fe4  movhi 0x100,r0,r1
ram:00012fe8  st.b r14,0x3117[r1]
ram:00012fec  movhi 0x100,r0,r1
ram:00012ff0  clr1 0x0,0x30f8[r1]
ram:00012ff4  jmp [lp]
*/
