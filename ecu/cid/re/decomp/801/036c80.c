// timers_seconds @ ram:00036c80  (194 bytes)

/* WARNING: Type propagation algorithm not settling */
/* Date and time as seconds since the time base */

int timers_seconds(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (uint)(*param_2 >> 2) * 0x1e28500 + ((uint)*param_2 - (uint)(*param_2 >> 2)) * 0x1e13380;
  for (uVar1 = 0; (int)uVar1 < (int)(param_2[1] - 1); uVar1 = uVar1 + 1 & 0xffff) {
    iVar2 = iVar2 + (int)(&PTR_DAT_ram_0028de80_ram_000c11d0)[uVar1];
  }
  if ((2 < param_2[1]) && ((*param_2 & 3) == 0)) {
    iVar2 = iVar2 + 0x15180;
  }
  return iVar2 + (((uint)param_2[5] +
                  (uint)param_2[4] * 0x3c + (uint)param_2[3] * 0xe10 + (param_2[2] - 1) * 0x15180) -
                 *(int *)(param_1 + 0xe0));
}


/* ---- disassembly ----
ram:00036c80  ld.bu 0x0[r7],r16
ram:00036c84  mov r16,r17
ram:00036c86  shr 0x2,r17
ram:00036c88  mov r17,r15
ram:00036c8a  mov r15,r14
ram:00036c8c  mov 0x1e28500,r12
ram:00036c92  mov r12,r13
ram:00036c94  mulu r14,r13,r0
ram:00036c98  mov r13,r9
ram:00036c9a  ld.bu 0x0[r7],r11
ram:00036c9e  ld.bu 0x0[r7],r17
ram:00036ca2  mov r17,r10
ram:00036ca4  shr 0x2,r10
ram:00036ca6  mov r10,r16
ram:00036ca8  mov r11,r15
ram:00036caa  sub r16,r15
ram:00036cac  mov 0x1e13380,r12
ram:00036cb2  mov r12,r13
ram:00036cb4  mulu r15,r13,r0
ram:00036cb8  mov r13,r14
ram:00036cba  add r14,r9
ram:00036cbc  mov 0x0,r8
ram:00036cbe  br 0x00036cda
ram:00036cc0  LAB_ram_00036cc0: mov r8,r10
ram:00036cc2  shl 0x2,r10
ram:00036cc4  mov r10,r11
ram:00036cc6  mov 0xc11d0,r16
ram:00036ccc  mov r11,r17
ram:00036cce  add r16,r17
ram:00036cd0  ld.w 0x0[r17],r15
ram:00036cd4  add r15,r9
ram:00036cd6  add 0x1,r8
ram:00036cd8  zxh r8
ram:00036cda  LAB_ram_00036cda: mov r8,r14
ram:00036cdc  ld.bu 0x1[r7],r13
ram:00036ce0  addi -0x1,r13,r12
ram:00036ce4  cmp r12,r14
ram:00036ce6  blt 0x00036cc0
ram:00036ce8  ld.bu 0x1[r7],r11
ram:00036cec  cmp 0x2,r11
ram:00036cee  bnh 0x00036d04
ram:00036cf0  ld.bu 0x0[r7],r10
ram:00036cf4  andi 0x3,r10,r17
ram:00036cf8  cmp r0,r17
ram:00036cfa  bne 0x00036d04
ram:00036cfc  mov 0x15180,r16
ram:00036d02  add r16,r9
ram:00036d04  LAB_ram_00036d04: ld.bu 0x2[r7],r15
ram:00036d08  addi -0x1,r15,r14
ram:00036d0c  mov 0x15180,r11
ram:00036d12  mov r11,r12
ram:00036d14  mulu r14,r12,r0
ram:00036d18  mov r12,r13
ram:00036d1a  add r13,r9
ram:00036d1c  ld.bu 0x3[r7],r17
ram:00036d20  mulhi 0xe10,r17,r10
ram:00036d24  add r10,r9
ram:00036d26  ld.bu 0x4[r7],r15
ram:00036d2a  mulhi 0x3c,r15,r16
ram:00036d2e  add r16,r9
ram:00036d30  ld.bu 0x5[r7],r14
ram:00036d34  add r14,r9
ram:00036d36  ld.w 0xe0[r6],r13
ram:00036d3a  mov r9,r11
ram:00036d3c  sub r13,r11
ram:00036d3e  mov r11,r10
ram:00036d40  jmp [lp]
*/
