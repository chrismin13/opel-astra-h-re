// FUN_ram_00012c26 @ ram:00012c26  (66 bytes)

void FUN_ram_00012c26(void)

{
  if ((DAT_ram_01003111 & 0x20) == 0) {
    DAT_ram_01044df4 = DAT_ram_01044df4 & 0xf7;
  }
  else {
    DAT_ram_01044df4 = DAT_ram_01044df4 | 8;
  }
  DAT_ram_01003111 = DAT_ram_01003111 & 0xdf;
  if ((DAT_ram_01003110 & 0x20) == 0) {
    DAT_ram_01044df4 = DAT_ram_01044df4 & 0xef;
  }
  else {
    DAT_ram_01044df4 = DAT_ram_01044df4 | 0x10;
  }
  return;
}


/* ---- disassembly ----
ram:00012c26  movhi 0x100,r0,r1
ram:00012c2a  tst1 0x5,0x3111[r1]
ram:00012c2e  be 0x00012c3a
ram:00012c30  movhi 0x104,r0,r1
ram:00012c34  set1 0x3,0x4df4[r1]
ram:00012c38  br 0x00012c42
ram:00012c3a  LAB_ram_00012c3a: movhi 0x104,r0,r1
ram:00012c3e  clr1 0x3,0x4df4[r1]
ram:00012c42  LAB_ram_00012c42: movhi 0x100,r0,r1
ram:00012c46  clr1 0x5,0x3111[r1]
ram:00012c4a  movhi 0x100,r0,r1
ram:00012c4e  tst1 0x5,0x3110[r1]
ram:00012c52  be 0x00012c5e
ram:00012c54  movhi 0x104,r0,r1
ram:00012c58  set1 0x4,0x4df4[r1]
ram:00012c5c  br 0x00012c66
ram:00012c5e  LAB_ram_00012c5e: movhi 0x104,r0,r1
ram:00012c62  clr1 0x4,0x4df4[r1]
ram:00012c66  LAB_ram_00012c66: jmp [lp]
*/
