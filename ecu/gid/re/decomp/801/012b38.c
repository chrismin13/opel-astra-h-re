// FUN_ram_00012b38 @ ram:00012b38  (238 bytes)

void FUN_ram_00012b38(void)

{
  if ((DAT_ram_01003115 & 0x80) == 0) {
    DAT_ram_0104570c = DAT_ram_0104570c & 0xf7;
  }
  else {
    DAT_ram_0104570c = DAT_ram_0104570c | 8;
  }
  if ((DAT_ram_01003115 & 0x10) == 0) {
    DAT_ram_0104570c = DAT_ram_0104570c & 0xef;
  }
  else {
    DAT_ram_0104570c = DAT_ram_0104570c | 0x10;
  }
  if ((DAT_ram_01003114 & 0x40) == 0) {
    DAT_ram_0104570c = DAT_ram_0104570c & 0xdf;
  }
  else {
    DAT_ram_0104570c = DAT_ram_0104570c | 0x20;
  }
  if ((DAT_ram_01003114 & 0x20) == 0) {
    DAT_ram_0104570c = DAT_ram_0104570c & 0xbf;
  }
  else {
    DAT_ram_0104570c = DAT_ram_0104570c | 0x40;
  }
  if ((DAT_ram_01003116 & 0x20) == 0) {
    DAT_ram_0104570c = DAT_ram_0104570c & 0x7f;
  }
  else {
    DAT_ram_0104570c = DAT_ram_0104570c | 0x80;
  }
  DAT_ram_0104570e = DAT_ram_01003120;
  DAT_ram_01045710 = DAT_ram_0100311d;
  DAT_ram_01045716 = DAT_ram_01003126 | DAT_ram_01003130;
  DAT_ram_01045718 = DAT_ram_0100312c;
  DAT_ram_01003130 = 0;
  DAT_ram_0100312c = 0;
  return;
}


/* ---- disassembly ----
ram:00012b38  movhi 0x100,r0,r1
ram:00012b3c  tst1 0x7,0x3115[r1]
ram:00012b40  be 0x00012b4c
ram:00012b42  movhi 0x104,r0,r1
ram:00012b46  set1 0x3,0x570c[r1]
ram:00012b4a  br 0x00012b54
ram:00012b4c  LAB_ram_00012b4c: movhi 0x104,r0,r1
ram:00012b50  clr1 0x3,0x570c[r1]
ram:00012b54  LAB_ram_00012b54: movhi 0x100,r0,r1
ram:00012b58  tst1 0x4,0x3115[r1]
ram:00012b5c  be 0x00012b68
ram:00012b5e  movhi 0x104,r0,r1
ram:00012b62  set1 0x4,0x570c[r1]
ram:00012b66  br 0x00012b70
ram:00012b68  LAB_ram_00012b68: movhi 0x104,r0,r1
ram:00012b6c  clr1 0x4,0x570c[r1]
ram:00012b70  LAB_ram_00012b70: movhi 0x100,r0,r1
ram:00012b74  tst1 0x6,0x3114[r1]
ram:00012b78  be 0x00012b84
ram:00012b7a  movhi 0x104,r0,r1
ram:00012b7e  set1 0x5,0x570c[r1]
ram:00012b82  br 0x00012b8c
ram:00012b84  LAB_ram_00012b84: movhi 0x104,r0,r1
ram:00012b88  clr1 0x5,0x570c[r1]
ram:00012b8c  LAB_ram_00012b8c: movhi 0x100,r0,r1
ram:00012b90  tst1 0x5,0x3114[r1]
ram:00012b94  be 0x00012ba0
ram:00012b96  movhi 0x104,r0,r1
ram:00012b9a  set1 0x6,0x570c[r1]
ram:00012b9e  br 0x00012ba8
ram:00012ba0  LAB_ram_00012ba0: movhi 0x104,r0,r1
ram:00012ba4  clr1 0x6,0x570c[r1]
ram:00012ba8  LAB_ram_00012ba8: movhi 0x100,r0,r1
ram:00012bac  tst1 0x5,0x3116[r1]
ram:00012bb0  be 0x00012bbc
ram:00012bb2  movhi 0x104,r0,r1
ram:00012bb6  set1 0x7,0x570c[r1]
ram:00012bba  br 0x00012bc4
ram:00012bbc  LAB_ram_00012bbc: movhi 0x104,r0,r1
ram:00012bc0  clr1 0x7,0x570c[r1]
ram:00012bc4  LAB_ram_00012bc4: movhi 0x100,r0,r17
ram:00012bc8  ld.hu 0x3120[r17],r17
ram:00012bcc  movhi 0x104,r0,r1
ram:00012bd0  st.h r17,0x570e[r1]
ram:00012bd4  movhi 0x100,r0,r16
ram:00012bd8  ld.bu 0x311d[r16],r16
ram:00012bdc  movhi 0x104,r0,r1
ram:00012be0  st.b r16,0x5710[r1]
ram:00012be4  movhi 0x100,r0,r15
ram:00012be8  ld.hu 0x3130[r15],r15
ram:00012bec  movhi 0x100,r0,r14
ram:00012bf0  ld.hu 0x3126[r14],r14
ram:00012bf4  mov r14,r13
ram:00012bf6  or r15,r13
ram:00012bf8  mov r13,r12
ram:00012bfa  zxh r12
ram:00012bfc  movhi 0x104,r0,r1
ram:00012c00  st.h r12,0x5716[r1]
ram:00012c04  movhi 0x100,r0,r11
ram:00012c08  ld.bu 0x312c[r11],r11
ram:00012c0c  movhi 0x104,r0,r1
ram:00012c10  st.b r11,0x5718[r1]
ram:00012c14  movhi 0x100,r0,r1
ram:00012c18  st.h r0,0x3130[r1]
ram:00012c1c  movhi 0x100,r0,r1
ram:00012c20  st.b r0,0x312c[r1]
ram:00012c24  jmp [lp]
*/
