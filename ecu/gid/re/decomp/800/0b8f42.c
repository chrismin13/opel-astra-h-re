// FUN_ram_000b8f42 @ ram:000b8f42  (196 bytes)

void FUN_ram_000b8f42(void)

{
  if (DAT_ram_010419ba == '\0') {
    DAT_ram_01045926 = 0;
    DAT_ram_010419b8 = 0;
    DAT_ram_010454d8 = 0;
    DAT_ram_0104592a = 0;
    DAT_ram_0104592e = 0;
    DAT_ram_01045928 = FUN_ram_000b8de2(0,0,0xfff,0xfff,2,FUN_ram_000b8ed8,0);
    DAT_ram_01045768 = 0xfffffff;
    FUN_ram_000b8bec((int)DAT_ram_01045928);
    FUN_ram_000ba02e(&DAT_ram_0104576c);
    FUN_ram_000ba02e(&DAT_ram_01045774);
    FUN_ram_000b8928((int)DAT_ram_01045928);
    FUN_ram_000b8f36();
    DAT_ram_010419ba = '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:000b8f42  addi -0x14,sp,sp
ram:000b8f46  st.w lp,0x10[sp]
ram:000b8f4a  st.w r29,0xc[sp]
ram:000b8f4e  movhi 0x104,r0,r10
ram:000b8f52  ld.b 0x19ba[r10],r10
ram:000b8f56  cmp r0,r10
ram:000b8f58  bne 0x000b8ff8
ram:000b8f5a  movhi 0x104,r0,r1
ram:000b8f5e  st.h r10,0x5926[r1]
ram:000b8f62  movhi 0x104,r0,r1
ram:000b8f66  st.h r0,0x19b8[r1]
ram:000b8f6a  movhi 0x104,r0,r1
ram:000b8f6e  st.w r0,0x54d8[r1]
ram:000b8f72  movhi 0x104,r0,r1
ram:000b8f76  st.h r0,0x592a[r1]
ram:000b8f7a  movhi 0x104,r0,r1
ram:000b8f7e  st.h r0,0x592e[r1]
ram:000b8f82  movhi 0x104,r0,r29
ram:000b8f86  mov 0x2,r16
ram:000b8f88  st.w r16,0x0[sp]
ram:000b8f8c  movhi 0xc,r0,r15
ram:000b8f90  movea -0x7128,r15,r15
ram:000b8f94  st.w r15,0x4[sp]
ram:000b8f98  st.w r0,0x8[sp]
ram:000b8f9c  mov 0x0,r6
ram:000b8f9e  mov 0x0,r7
ram:000b8fa0  movea 0xfff,r0,r8
ram:000b8fa4  movea 0xfff,r0,r9
ram:000b8fa8  jarl 0x000b8de2,lp
ram:000b8fac  st.h r10,0x5928[r29]
ram:000b8fb0  movhi 0x1000,r0,r14
ram:000b8fb4  movea -0x1,r14,r14
ram:000b8fb8  movhi 0x104,r0,r1
ram:000b8fbc  st.w r14,0x5768[r1]
ram:000b8fc0  mov r10,r6
ram:000b8fc2  shl 0x10,r6
ram:000b8fc4  sar 0x10,r6
ram:000b8fc6  jarl 0x000b8bec,lp
ram:000b8fca  movhi 0x104,r0,r6
ram:000b8fce  movea 0x576c,r6,r6
ram:000b8fd2  jarl 0x000ba02e,lp
ram:000b8fd6  movhi 0x104,r0,r6
ram:000b8fda  movea 0x5774,r6,r6
ram:000b8fde  jarl 0x000ba02e,lp
ram:000b8fe2  ld.h 0x5928[r29],r6
ram:000b8fe6  jarl 0x000b8928,lp
ram:000b8fea  jarl 0x000b8f36,lp
ram:000b8fee  mov 0x1,r11
ram:000b8ff0  movhi 0x104,r0,r1
ram:000b8ff4  st.b r11,0x19ba[r1]
ram:000b8ff8  LAB_ram_000b8ff8: ld.w 0xc[sp],r29
ram:000b8ffc  ld.w 0x10[sp],lp
ram:000b9000  addi 0x14,sp,sp
ram:000b9004  jmp [lp]
*/
