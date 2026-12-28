// FUN_ram_00009ba8 @ ram:00009ba8  (174 bytes)

void FUN_ram_00009ba8(void)

{
  DAT_ram_01045712 = 0;
  DAT_ram_01045714 = 0;
  DAT_ram_0104570c = 0xc2;
  DAT_ram_0104571c = DAT_ram_0104571c & 0xfb;
  DAT_ram_0104571d = 0;
  DAT_ram_0104570e = 0;
  DAT_ram_01045710 = 0;
  DAT_ram_01045716 = 0;
  DAT_ram_01045718 = 0;
  DAT_ram_01003054 = 0;
  return;
}


/* ---- disassembly ----
ram:00009ba8  movhi 0x104,r0,r17
ram:00009bac  ld.b 0x570c[r17],r17
ram:00009bb0  movea 0xfc,r0,r18
ram:00009bb4  and r18,r17
ram:00009bb6  ori 0x2,r17,r17
ram:00009bba  movhi 0x104,r0,r1
ram:00009bbe  st.b r17,0x570c[r1]
ram:00009bc2  movhi 0x104,r0,r1
ram:00009bc6  clr1 0x2,0x570c[r1]
ram:00009bca  movhi 0x104,r0,r1
ram:00009bce  st.h r0,0x5712[r1]
ram:00009bd2  movhi 0x104,r0,r1
ram:00009bd6  st.b r0,0x5714[r1]
ram:00009bda  movhi 0x104,r0,r15
ram:00009bde  ld.b 0x570c[r15],r15
ram:00009be2  movea 0xfc,r0,r18
ram:00009be6  and r18,r15
ram:00009be8  ori 0x2,r15,r15
ram:00009bec  movhi 0x104,r0,r1
ram:00009bf0  st.b r15,0x570c[r1]
ram:00009bf4  movhi 0x104,r0,r1
ram:00009bf8  clr1 0x3,0x570c[r1]
ram:00009bfc  movhi 0x104,r0,r1
ram:00009c00  clr1 0x4,0x570c[r1]
ram:00009c04  movhi 0x104,r0,r1
ram:00009c08  clr1 0x5,0x570c[r1]
ram:00009c0c  movhi 0x104,r0,r1
ram:00009c10  set1 0x6,0x570c[r1]
ram:00009c14  movhi 0x104,r0,r1
ram:00009c18  set1 0x7,0x570c[r1]
ram:00009c1c  movhi 0x104,r0,r1
ram:00009c20  clr1 0x2,0x571c[r1]
ram:00009c24  movhi 0x104,r0,r1
ram:00009c28  st.b r0,0x571d[r1]
ram:00009c2c  movhi 0x104,r0,r1
ram:00009c30  st.h r0,0x570e[r1]
ram:00009c34  movhi 0x104,r0,r1
ram:00009c38  st.b r0,0x5710[r1]
ram:00009c3c  movhi 0x104,r0,r1
ram:00009c40  st.h r0,0x5716[r1]
ram:00009c44  movhi 0x104,r0,r1
ram:00009c48  st.b r0,0x5718[r1]
ram:00009c4c  movhi 0x100,r0,r1
ram:00009c50  st.b r0,0x3054[r1]
ram:00009c54  jmp [lp]
*/
