// diag_A2 @ ram:0001c46a  (126 bytes)

/* SID A2 handler */

undefined4 diag_A2(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)(DAT_ram_01003150 + 8) == 1) {
    iVar1 = FUN_ram_0003ee7a(DAT_ram_01003198 + 1);
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
      DAT_ram_0100319c = 2;
      DAT_ram_010031a3 = 1;
      uVar2 = 0x300;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001c46a  add -0x4,sp
ram:0001c46c  st.w lp,0x0[sp]
ram:0001c470  movhi 0x100,r0,r17
ram:0001c474  ld.w 0x3150[r17],r17
ram:0001c478  ld.hu 0x8[r17],r16
ram:0001c47c  cmp 0x1,r16
ram:0001c47e  be 0x0001c486
ram:0001c480  movea 0x212,r0,r11
ram:0001c484  br 0x0001c4de
ram:0001c486  LAB_ram_0001c486: movhi 0x100,r0,r15
ram:0001c48a  ld.w 0x3198[r15],r15
ram:0001c48e  add 0x1,r15
ram:0001c490  mov r15,r6
ram:0001c492  jarl 0x0003ee7a,lp
ram:0001c496  mov r10,r11
ram:0001c498  cmp r0,r11
ram:0001c49a  bne 0x0001c4a2
ram:0001c49c  movea 0x400,r0,r11
ram:0001c4a0  br 0x0001c4de
ram:0001c4a2  LAB_ram_0001c4a2: movhi 0x100,r0,r14
ram:0001c4a6  ld.w 0x3198[r14],r14
ram:0001c4aa  movhi 0x100,r0,r13
ram:0001c4ae  ld.w 0x3150[r13],r13
ram:0001c4b2  ld.w 0x4[r13],r12
ram:0001c4b6  ld.bu 0x0[r12],r11
ram:0001c4ba  ori 0x40,r11,r10
ram:0001c4be  mov r10,r17
ram:0001c4c0  zxb r17
ram:0001c4c2  st.b r17,0x0[r14]
ram:0001c4c6  mov 0x2,r16
ram:0001c4c8  movhi 0x100,r0,r1
ram:0001c4cc  st.h r16,0x319c[r1]
ram:0001c4d0  mov 0x1,r15
ram:0001c4d2  movhi 0x100,r0,r1
ram:0001c4d6  st.b r15,0x31a3[r1]
ram:0001c4da  movea 0x300,r0,r11
ram:0001c4de  LAB_ram_0001c4de: mov r11,r10
ram:0001c4e0  ld.w 0x0[sp],lp
ram:0001c4e4  add 0x4,sp
ram:0001c4e6  jmp [lp]
*/
