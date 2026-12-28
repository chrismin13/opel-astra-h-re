// FUN_ram_000a7474 @ ram:000a7474  (304 bytes)

int FUN_ram_000a7474(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bStack_4a;
  byte bStack_49;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  byte bStack_45;
  int local_44 [12];
  
  piVar4 = &DAT_ram_000f0a44;
  piVar3 = local_44;
  do {
    *piVar3 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (piVar4 != (int *)"Jump Flash");
  FUN_ram_000aaa22(&bStack_4a,&bStack_49,&bStack_48);
  FUN_ram_000aae26(&bStack_47,&bStack_46,&bStack_45);
  iVar2 = (uint)(bStack_47 >> 2) * 0x1e28500 +
          ((uint)bStack_47 - (uint)(bStack_47 >> 2)) * 0x1e13380;
  for (uVar1 = 0; (int)uVar1 < (int)(bStack_46 - 1); uVar1 = uVar1 + 1 & 0xffff) {
    iVar2 = iVar2 + local_44[uVar1];
  }
  if ((2 < bStack_46) && ((bStack_47 & 3) == 0)) {
    iVar2 = iVar2 + 0x15180;
  }
  return iVar2 + (bStack_45 - 1) * 0x15180 + (uint)bStack_4a * 0xe10 + (uint)bStack_49 * 0x3c +
         (uint)bStack_48;
}


/* ---- disassembly ----
ram:000a7474  addi -0x4c,sp,sp
ram:000a7478  st.w lp,0x48[sp]
ram:000a747c  st.w r26,0x44[sp]
ram:000a7480  st.w r27,0x40[sp]
ram:000a7484  st.w r28,0x3c[sp]
ram:000a7488  st.w r29,0x38[sp]
ram:000a748c  mov 0xf0a44,r15
ram:000a7492  movea 0x8,sp,r14
ram:000a7496  addi 0x30,r15,r13
ram:000a749a  LAB_ram_000a749a: ld.w 0x0[r15],r12
ram:000a749e  st.w r12,0x0[r14]
ram:000a74a2  add 0x4,r15
ram:000a74a4  add 0x4,r14
ram:000a74a6  cmp r15,r13
ram:000a74a8  bne 0x000a749a
ram:000a74aa  movea 0xe10,r0,r28
ram:000a74ae  mov r28,r10
ram:000a74b0  mulu 0x18,r10,r0
ram:000a74b4  mov r10,r29
ram:000a74b6  mov r29,r16
ram:000a74b8  mulu 0x16d,r16,r0
ram:000a74bc  mov r16,r27
ram:000a74be  mov r29,r14
ram:000a74c0  mulu 0x16e,r14,r0
ram:000a74c4  mov r14,r26
ram:000a74c6  movea 0x2,sp,r6
ram:000a74ca  movea 0x3,sp,r7
ram:000a74ce  movea 0x4,sp,r8
ram:000a74d2  jarl 0x000aaa22,lp
ram:000a74d6  movea 0x5,sp,r6
ram:000a74da  movea 0x6,sp,r7
ram:000a74de  movea 0x7,sp,r8
ram:000a74e2  jarl 0x000aae26,lp
ram:000a74e6  ld.bu 0x5[sp],r12
ram:000a74ea  mov r12,r13
ram:000a74ec  shr 0x2,r13
ram:000a74ee  mov r13,r11
ram:000a74f0  mov r11,r10
ram:000a74f2  mov r10,r17
ram:000a74f4  mulu r26,r17,r0
ram:000a74f8  mov r17,r9
ram:000a74fa  ld.bu 0x5[sp],r16
ram:000a74fe  ld.bu 0x5[sp],r14
ram:000a7502  mov r14,r15
ram:000a7504  shr 0x2,r15
ram:000a7506  mov r15,r13
ram:000a7508  mov r16,r12
ram:000a750a  sub r13,r12
ram:000a750c  mov r12,r10
ram:000a750e  mulu r27,r10,r0
ram:000a7512  mov r10,r11
ram:000a7514  add r11,r9
ram:000a7516  mov 0x0,r8
ram:000a7518  br 0x000a7532
ram:000a751a  LAB_ram_000a751a: mov r8,r16
ram:000a751c  shl 0x2,r16
ram:000a751e  mov r16,r17
ram:000a7520  movea 0x8,sp,r14
ram:000a7524  mov r17,r15
ram:000a7526  add r14,r15
ram:000a7528  ld.w 0x0[r15],r13
ram:000a752c  add r13,r9
ram:000a752e  add 0x1,r8
ram:000a7530  zxh r8
ram:000a7532  LAB_ram_000a7532: mov r8,r12
ram:000a7534  ld.bu 0x6[sp],r11
ram:000a7538  addi -0x1,r11,r10
ram:000a753c  cmp r10,r12
ram:000a753e  blt 0x000a751a
ram:000a7540  ld.bu 0x6[sp],r17
ram:000a7544  cmp 0x2,r17
ram:000a7546  bnh 0x000a7556
ram:000a7548  ld.bu 0x5[sp],r16
ram:000a754c  andi 0x3,r16,r15
ram:000a7550  cmp r0,r15
ram:000a7552  bne 0x000a7556
ram:000a7554  add r29,r9
ram:000a7556  LAB_ram_000a7556: ld.bu 0x7[sp],r14
ram:000a755a  addi -0x1,r14,r13
ram:000a755e  mov r29,r11
ram:000a7560  mulu r13,r11,r0
ram:000a7564  mov r11,r12
ram:000a7566  add r12,r9
ram:000a7568  mov r28,r17
ram:000a756a  ld.bu 0x2[sp],r16
ram:000a756e  mulu r16,r17,r0
ram:000a7572  mov r17,r10
ram:000a7574  add r10,r9
ram:000a7576  ld.bu 0x3[sp],r14
ram:000a757a  mulhi 0x3c,r14,r15
ram:000a757e  add r15,r9
ram:000a7580  ld.bu 0x4[sp],r13
ram:000a7584  add r13,r9
ram:000a7586  mov r9,r11
ram:000a7588  mov r11,r10
ram:000a758a  ld.w 0x48[sp],lp
ram:000a758e  ld.w 0x38[sp],r29
ram:000a7592  ld.w 0x3c[sp],r28
ram:000a7596  ld.w 0x40[sp],r27
ram:000a759a  ld.w 0x44[sp],r26
ram:000a759e  addi 0x4c,sp,sp
ram:000a75a2  jmp [lp]
*/
