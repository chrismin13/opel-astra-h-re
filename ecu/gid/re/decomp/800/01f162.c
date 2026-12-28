// FUN_ram_0001f162 @ ram:0001f162  (152 bytes)

undefined4 FUN_ram_0001f162(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01003330 + 8) == 1) {
    if (DAT_ram_01003357 == '\0') {
      DAT_ram_01003355 = 1;
      DAT_ram_01003356 = 1;
      FUN_ram_000417aa();
      DAT_ram_01003346 = 0x1f9;
      *DAT_ram_01003370 = **(byte **)(DAT_ram_01003330 + 4) | 0x40;
      DAT_ram_01003374 = 1;
      DAT_ram_0100337b = 1;
      uVar1 = 0x300;
    }
    else {
      uVar1 = 0x222;
    }
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001f162  add -0x4,sp
ram:0001f164  st.w lp,0x0[sp]
ram:0001f168  movhi 0x100,r0,r17
ram:0001f16c  ld.w 0x3330[r17],r17
ram:0001f170  ld.hu 0x8[r17],r16
ram:0001f174  cmp 0x1,r16
ram:0001f176  be 0x0001f17e
ram:0001f178  movea 0x212,r0,r11
ram:0001f17c  br 0x0001f1f0
ram:0001f17e  LAB_ram_0001f17e: movhi 0x100,r0,r15
ram:0001f182  ld.bu 0x3357[r15],r15
ram:0001f186  cmp r0,r15
ram:0001f188  be 0x0001f190
ram:0001f18a  movea 0x222,r0,r11
ram:0001f18e  br 0x0001f1f0
ram:0001f190  LAB_ram_0001f190: mov 0x1,r14
ram:0001f192  movhi 0x100,r0,r1
ram:0001f196  st.b r14,0x3355[r1]
ram:0001f19a  mov 0x1,r13
ram:0001f19c  movhi 0x100,r0,r1
ram:0001f1a0  st.b r13,0x3356[r1]
ram:0001f1a4  jarl 0x000417aa,lp
ram:0001f1a8  movea 0x1f9,r0,r12
ram:0001f1ac  movhi 0x100,r0,r1
ram:0001f1b0  st.h r12,0x3346[r1]
ram:0001f1b4  movhi 0x100,r0,r11
ram:0001f1b8  ld.w 0x3370[r11],r11
ram:0001f1bc  movhi 0x100,r0,r10
ram:0001f1c0  ld.w 0x3330[r10],r10
ram:0001f1c4  ld.w 0x4[r10],r17
ram:0001f1c8  ld.bu 0x0[r17],r16
ram:0001f1cc  ori 0x40,r16,r15
ram:0001f1d0  mov r15,r14
ram:0001f1d2  zxb r14
ram:0001f1d4  st.b r14,0x0[r11]
ram:0001f1d8  mov 0x1,r13
ram:0001f1da  movhi 0x100,r0,r1
ram:0001f1de  st.h r13,0x3374[r1]
ram:0001f1e2  mov 0x1,r12
ram:0001f1e4  movhi 0x100,r0,r1
ram:0001f1e8  st.b r12,0x337b[r1]
ram:0001f1ec  movea 0x300,r0,r11
ram:0001f1f0  LAB_ram_0001f1f0: mov r11,r10
ram:0001f1f2  ld.w 0x0[sp],lp
ram:0001f1f6  add 0x4,sp
ram:0001f1f8  jmp [lp]
*/
