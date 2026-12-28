// FUN_ram_0009fd0a @ ram:0009fd0a  (128 bytes)

void FUN_ram_0009fd0a(void)

{
  char cStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  
  FUN_ram_0002922e(&uStack_8,&cStack_9);
  if (cStack_9 != '\0') {
    FUN_ram_0002922e(&uStack_7,&bStack_6);
    DAT_ram_01044f0d = DAT_ram_01044f0d & 0xfc | bStack_6 & 3;
    FUN_ram_000120a4(0xc);
    FUN_ram_000292d6(&uStack_5,&bStack_6);
    DAT_ram_01044f0e = DAT_ram_01044f0e & 0xf0 | bStack_6 & 0xf;
  }
  return;
}


/* ---- disassembly ----
ram:0009fd0a  add -0xc,sp
ram:0009fd0c  st.w lp,0x8[sp]
ram:0009fd10  movea 0x4,sp,r6
ram:0009fd14  movea 0x3,sp,r7
ram:0009fd18  jarl 0x0002922e,lp
ram:0009fd1c  ld.bu 0x3[sp],r17
ram:0009fd20  cmp r0,r17
ram:0009fd22  be 0x0009fd82
ram:0009fd24  movea 0x5,sp,r6
ram:0009fd28  movea 0x6,sp,r7
ram:0009fd2c  jarl 0x0002922e,lp
ram:0009fd30  ld.bu 0x6[sp],r16
ram:0009fd34  movhi 0x104,r0,r15
ram:0009fd38  ld.b 0x4f0d[r15],r15
ram:0009fd3c  movea 0xfc,r0,r18
ram:0009fd40  and r18,r15
ram:0009fd42  andi 0x3,r16,r14
ram:0009fd46  or r14,r15
ram:0009fd48  movhi 0x104,r0,r1
ram:0009fd4c  st.b r15,0x4f0d[r1]
ram:0009fd50  mov 0xc,r6
ram:0009fd52  jarl 0x000120a4,lp
ram:0009fd56  movea 0x7,sp,r6
ram:0009fd5a  movea 0x6,sp,r7
ram:0009fd5e  jarl 0x000292d6,lp
ram:0009fd62  ld.bu 0x6[sp],r13
ram:0009fd66  movhi 0x104,r0,r12
ram:0009fd6a  ld.b 0x4f0e[r12],r12
ram:0009fd6e  movea 0xf0,r0,r18
ram:0009fd72  and r18,r12
ram:0009fd74  andi 0xf,r13,r11
ram:0009fd78  or r11,r12
ram:0009fd7a  movhi 0x104,r0,r1
ram:0009fd7e  st.b r12,0x4f0e[r1]
ram:0009fd82  LAB_ram_0009fd82: ld.w 0x8[sp],lp
ram:0009fd86  add 0xc,sp
ram:0009fd88  jmp [lp]
*/
