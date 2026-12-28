// FUN_ram_00013ab8 @ ram:00013ab8  (186 bytes)

void FUN_ram_00013ab8(void)

{
  DAT_ram_0100310d = 0;
  DAT_ram_01003106 = 0;
  DAT_ram_0100310e = 0;
  DAT_ram_0100310b = 0;
  DAT_ram_0100310c = 0;
  DAT_ram_01003114 = DAT_ram_01003114 & 0xc0;
  DAT_ram_01003113 = DAT_ram_01003113 & 0xc0;
  DAT_ram_01003104 = 0;
  DAT_ram_01003100 = 0;
  DAT_ram_0100310a = 0;
  DAT_ram_01045a26 = 0;
  DAT_ram_010030f8 = DAT_ram_010030f8 & 0xfa;
  return;
}


/* ---- disassembly ----
ram:00013ab8  movhi 0x100,r0,r1
ram:00013abc  clr1 0x0,0x3114[r1]
ram:00013ac0  movhi 0x100,r0,r1
ram:00013ac4  clr1 0x0,0x3113[r1]
ram:00013ac8  movhi 0x100,r0,r1
ram:00013acc  st.b r0,0x310d[r1]
ram:00013ad0  movhi 0x100,r0,r1
ram:00013ad4  clr1 0x1,0x3114[r1]
ram:00013ad8  movhi 0x100,r0,r1
ram:00013adc  clr1 0x1,0x3113[r1]
ram:00013ae0  movhi 0x100,r0,r1
ram:00013ae4  st.h r0,0x3106[r1]
ram:00013ae8  movhi 0x100,r0,r1
ram:00013aec  clr1 0x5,0x3114[r1]
ram:00013af0  movhi 0x100,r0,r1
ram:00013af4  clr1 0x5,0x3113[r1]
ram:00013af8  movhi 0x100,r0,r1
ram:00013afc  st.b r0,0x310e[r1]
ram:00013b00  movhi 0x100,r0,r1
ram:00013b04  clr1 0x3,0x3114[r1]
ram:00013b08  movhi 0x100,r0,r1
ram:00013b0c  clr1 0x3,0x3113[r1]
ram:00013b10  movhi 0x100,r0,r1
ram:00013b14  st.b r0,0x310b[r1]
ram:00013b18  movhi 0x100,r0,r1
ram:00013b1c  clr1 0x4,0x3114[r1]
ram:00013b20  movhi 0x100,r0,r1
ram:00013b24  clr1 0x4,0x3113[r1]
ram:00013b28  movhi 0x100,r0,r1
ram:00013b2c  st.b r0,0x310c[r1]
ram:00013b30  movhi 0x100,r0,r1
ram:00013b34  clr1 0x2,0x3114[r1]
ram:00013b38  movhi 0x100,r0,r1
ram:00013b3c  clr1 0x2,0x3113[r1]
ram:00013b40  movhi 0x100,r0,r1
ram:00013b44  st.h r0,0x3104[r1]
ram:00013b48  movhi 0x100,r0,r1
ram:00013b4c  st.w r0,0x3100[r1]
ram:00013b50  movhi 0x100,r0,r1
ram:00013b54  st.b r0,0x310a[r1]
ram:00013b58  movhi 0x104,r0,r1
ram:00013b5c  st.b r0,0x5a26[r1]
ram:00013b60  movhi 0x100,r0,r1
ram:00013b64  clr1 0x2,0x30f8[r1]
ram:00013b68  movhi 0x100,r0,r1
ram:00013b6c  clr1 0x0,0x30f8[r1]
ram:00013b70  jmp [lp]
*/
