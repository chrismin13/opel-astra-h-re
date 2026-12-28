// FUN_ram_00012f18 @ ram:00012f18  (48 bytes)

void FUN_ram_00012f18(void)

{
  if (DAT_ram_01045a27 == '\0') {
    DAT_ram_01003111 = DAT_ram_01003111 | 8;
  }
  else {
    DAT_ram_01003111 = DAT_ram_01003111 & 0xf7;
  }
  DAT_ram_01045a27 = 0;
  DAT_ram_010030f8 = DAT_ram_010030f8 & 0xf7;
  return;
}


/* ---- disassembly ----
ram:00012f18  movhi 0x104,r0,r17
ram:00012f1c  ld.bu 0x5a27[r17],r17
ram:00012f20  cmp r0,r17
ram:00012f22  be 0x00012f2e
ram:00012f24  movhi 0x100,r0,r1
ram:00012f28  clr1 0x3,0x3111[r1]
ram:00012f2c  br 0x00012f36
ram:00012f2e  LAB_ram_00012f2e: movhi 0x100,r0,r1
ram:00012f32  set1 0x3,0x3111[r1]
ram:00012f36  LAB_ram_00012f36: movhi 0x104,r0,r1
ram:00012f3a  st.b r0,0x5a27[r1]
ram:00012f3e  movhi 0x100,r0,r1
ram:00012f42  clr1 0x3,0x30f8[r1]
ram:00012f46  jmp [lp]
*/
