// FUN_ram_00009ba8 @ ram:00009ba8  (174 bytes)

void FUN_ram_00009ba8(void)

{
  DAT_ram_01044dea = 0;
  DAT_ram_01044dec = 0;
  DAT_ram_01044de4 = 0xc2;
  DAT_ram_01044df4 = DAT_ram_01044df4 & 0xfb;
  DAT_ram_01044df5 = 0;
  DAT_ram_01044de6 = 0;
  DAT_ram_01044de8 = 0;
  DAT_ram_01044dee = 0;
  DAT_ram_01044df0 = 0;
  DAT_ram_01003050 = 0;
  return;
}


/* ---- disassembly ----
ram:00009ba8  movhi 0x104,r0,r17
ram:00009bac  ld.b 0x4de4[r17],r17
ram:00009bb0  movea 0xfc,r0,r18
ram:00009bb4  and r18,r17
ram:00009bb6  ori 0x2,r17,r17
ram:00009bba  movhi 0x104,r0,r1
ram:00009bbe  st.b r17,0x4de4[r1]
ram:00009bc2  movhi 0x104,r0,r1
ram:00009bc6  clr1 0x2,0x4de4[r1]
ram:00009bca  movhi 0x104,r0,r1
ram:00009bce  st.h r0,0x4dea[r1]
ram:00009bd2  movhi 0x104,r0,r1
ram:00009bd6  st.b r0,0x4dec[r1]
ram:00009bda  movhi 0x104,r0,r15
ram:00009bde  ld.b 0x4de4[r15],r15
ram:00009be2  movea 0xfc,r0,r18
ram:00009be6  and r18,r15
ram:00009be8  ori 0x2,r15,r15
ram:00009bec  movhi 0x104,r0,r1
ram:00009bf0  st.b r15,0x4de4[r1]
ram:00009bf4  movhi 0x104,r0,r1
ram:00009bf8  clr1 0x3,0x4de4[r1]
ram:00009bfc  movhi 0x104,r0,r1
ram:00009c00  clr1 0x4,0x4de4[r1]
ram:00009c04  movhi 0x104,r0,r1
ram:00009c08  clr1 0x5,0x4de4[r1]
ram:00009c0c  movhi 0x104,r0,r1
ram:00009c10  set1 0x6,0x4de4[r1]
ram:00009c14  movhi 0x104,r0,r1
ram:00009c18  set1 0x7,0x4de4[r1]
ram:00009c1c  movhi 0x104,r0,r1
ram:00009c20  clr1 0x2,0x4df4[r1]
ram:00009c24  movhi 0x104,r0,r1
ram:00009c28  st.b r0,0x4df5[r1]
ram:00009c2c  movhi 0x104,r0,r1
ram:00009c30  st.h r0,0x4de6[r1]
ram:00009c34  movhi 0x104,r0,r1
ram:00009c38  st.b r0,0x4de8[r1]
ram:00009c3c  movhi 0x104,r0,r1
ram:00009c40  st.h r0,0x4dee[r1]
ram:00009c44  movhi 0x104,r0,r1
ram:00009c48  st.b r0,0x4df0[r1]
ram:00009c4c  movhi 0x100,r0,r1
ram:00009c50  st.b r0,0x3050[r1]
ram:00009c54  jmp [lp]
*/
