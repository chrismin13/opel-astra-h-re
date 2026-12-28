// FUN_ram_000ac018 @ ram:000ac018  (210 bytes)

void FUN_ram_000ac018(void)

{
  int iVar1;
  
  iVar1 = DAT_ram_010027ec + 1;
  if (59999 < DAT_ram_010027ec + 1) {
    iVar1 = DAT_ram_010027ec + -59999;
    if (0x3b < DAT_ram_010027f5) {
      DAT_ram_010027f5 = 0;
    }
    if (0x17 < DAT_ram_010027f4) {
      DAT_ram_010027f4 = 0;
    }
    DAT_ram_010027f5 = DAT_ram_010027f5 + 1;
    if (0x3b < DAT_ram_010027f5) {
      DAT_ram_010027f5 = 0;
      DAT_ram_010027f4 = DAT_ram_010027f4 + 1;
      if (0x17 < DAT_ram_010027f4) {
        DAT_ram_010027f4 = 0;
        DAT_ram_010027f0 = DAT_ram_010027f0 + 1;
        iVar1 = iVar1 + *DAT_ram_01045e30;
      }
    }
  }
  DAT_ram_010027ec = iVar1;
  return;
}


/* ---- disassembly ----
ram:000ac018  mov 0x10027ec,r10
ram:000ac01e  ld.w 0x0[r10],r17
ram:000ac022  add 0x1,r17
ram:000ac024  st.w r17,0x0[r10]
ram:000ac028  ori 0xea60,r0,r16
ram:000ac02c  movhi 0x100,r0,r15
ram:000ac030  ld.w 0x27ec[r15],r15
ram:000ac034  cmp r16,r15
ram:000ac036  blt 0x000ac0e8
ram:000ac038  mov 0x10027ec,r10
ram:000ac03e  ld.w 0x0[r10],r14
ram:000ac042  ori 0xea60,r0,r13
ram:000ac046  sub r13,r14
ram:000ac048  st.w r14,0x0[r10]
ram:000ac04c  movhi 0x100,r0,r12
ram:000ac050  ld.bu 0x27f5[r12],r12
ram:000ac054  addi -0x3c,r12,r0
ram:000ac058  bnc 0x000ac062
ram:000ac05a  movhi 0x100,r0,r1
ram:000ac05e  st.b r0,0x27f5[r1]
ram:000ac062  LAB_ram_000ac062: movhi 0x100,r0,r11
ram:000ac066  ld.bu 0x27f4[r11],r11
ram:000ac06a  addi -0x18,r11,r0
ram:000ac06e  bnc 0x000ac078
ram:000ac070  movhi 0x100,r0,r1
ram:000ac074  st.b r0,0x27f4[r1]
ram:000ac078  LAB_ram_000ac078: mov 0x10027f5,r11
ram:000ac07e  ld.bu 0x0[r11],r10
ram:000ac082  add 0x1,r10
ram:000ac084  zxb r10
ram:000ac086  st.b r10,0x0[r11]
ram:000ac08a  addi -0x3c,r10,r0
ram:000ac08e  bnc 0x000ac0e8
ram:000ac090  movhi 0x100,r0,r1
ram:000ac094  st.b r0,0x27f5[r1]
ram:000ac098  mov 0x10027f4,r11
ram:000ac09e  ld.bu 0x0[r11],r10
ram:000ac0a2  add 0x1,r10
ram:000ac0a4  zxb r10
ram:000ac0a6  st.b r10,0x0[r11]
ram:000ac0aa  mov r10,r17
ram:000ac0ac  addi -0x18,r17,r0
ram:000ac0b0  bnc 0x000ac0e8
ram:000ac0b2  movhi 0x100,r0,r1
ram:000ac0b6  st.b r0,0x27f4[r1]
ram:000ac0ba  movhi 0x104,r0,r16
ram:000ac0be  ld.w 0x5e30[r16],r16
ram:000ac0c2  ld.h 0x0[r16],r15
ram:000ac0c6  mov 0x10027ec,r10
ram:000ac0cc  ld.w 0x0[r10],r14
ram:000ac0d0  add r15,r14
ram:000ac0d2  st.w r14,0x0[r10]
ram:000ac0d6  mov 0x10027f0,r10
ram:000ac0dc  mov r10,r13
ram:000ac0de  ld.w 0x0[r13],r12
ram:000ac0e2  add 0x1,r12
ram:000ac0e4  st.w r12,0x0[r13]
ram:000ac0e8  LAB_ram_000ac0e8: jmp [lp]
*/
