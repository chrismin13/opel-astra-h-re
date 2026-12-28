// timers_seconds @ ram:00036c6e  (194 bytes)

/* WARNING: Type propagation algorithm not settling */
/* Date and time as seconds since the time base */

int timers_seconds(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (uint)(*param_2 >> 2) * 0x1e28500 + ((uint)*param_2 - (uint)(*param_2 >> 2)) * 0x1e13380;
  for (uVar1 = 0; (int)uVar1 < (int)(param_2[1] - 1); uVar1 = uVar1 + 1 & 0xffff) {
    iVar2 = iVar2 + (int)(&PTR_DAT_ram_0028de80_ram_000c0304)[uVar1];
  }
  if ((2 < param_2[1]) && ((*param_2 & 3) == 0)) {
    iVar2 = iVar2 + 0x15180;
  }
  return iVar2 + (((uint)param_2[5] +
                  (uint)param_2[4] * 0x3c + (uint)param_2[3] * 0xe10 + (param_2[2] - 1) * 0x15180) -
                 *(int *)(param_1 + 0xe0));
}


/* ---- disassembly ----
ram:00036c6e  ld.bu 0x0[r7],r16
ram:00036c72  mov r16,r17
ram:00036c74  shr 0x2,r17
ram:00036c76  mov r17,r15
ram:00036c78  mov r15,r14
ram:00036c7a  mov 0x1e28500,r12
ram:00036c80  mov r12,r13
ram:00036c82  mulu r14,r13,r0
ram:00036c86  mov r13,r9
ram:00036c88  ld.bu 0x0[r7],r11
ram:00036c8c  ld.bu 0x0[r7],r17
ram:00036c90  mov r17,r10
ram:00036c92  shr 0x2,r10
ram:00036c94  mov r10,r16
ram:00036c96  mov r11,r15
ram:00036c98  sub r16,r15
ram:00036c9a  mov 0x1e13380,r12
ram:00036ca0  mov r12,r13
ram:00036ca2  mulu r15,r13,r0
ram:00036ca6  mov r13,r14
ram:00036ca8  add r14,r9
ram:00036caa  mov 0x0,r8
ram:00036cac  br 0x00036cc8
ram:00036cae  LAB_ram_00036cae: mov r8,r10
ram:00036cb0  shl 0x2,r10
ram:00036cb2  mov r10,r11
ram:00036cb4  mov 0xc0304,r16
ram:00036cba  mov r11,r17
ram:00036cbc  add r16,r17
ram:00036cbe  ld.w 0x0[r17],r15
ram:00036cc2  add r15,r9
ram:00036cc4  add 0x1,r8
ram:00036cc6  zxh r8
ram:00036cc8  LAB_ram_00036cc8: mov r8,r14
ram:00036cca  ld.bu 0x1[r7],r13
ram:00036cce  addi -0x1,r13,r12
ram:00036cd2  cmp r12,r14
ram:00036cd4  blt 0x00036cae
ram:00036cd6  ld.bu 0x1[r7],r11
ram:00036cda  cmp 0x2,r11
ram:00036cdc  bnh 0x00036cf2
ram:00036cde  ld.bu 0x0[r7],r10
ram:00036ce2  andi 0x3,r10,r17
ram:00036ce6  cmp r0,r17
ram:00036ce8  bne 0x00036cf2
ram:00036cea  mov 0x15180,r16
ram:00036cf0  add r16,r9
ram:00036cf2  LAB_ram_00036cf2: ld.bu 0x2[r7],r15
ram:00036cf6  addi -0x1,r15,r14
ram:00036cfa  mov 0x15180,r11
ram:00036d00  mov r11,r12
ram:00036d02  mulu r14,r12,r0
ram:00036d06  mov r12,r13
ram:00036d08  add r13,r9
ram:00036d0a  ld.bu 0x3[r7],r17
ram:00036d0e  mulhi 0xe10,r17,r10
ram:00036d12  add r10,r9
ram:00036d14  ld.bu 0x4[r7],r15
ram:00036d18  mulhi 0x3c,r15,r16
ram:00036d1c  add r16,r9
ram:00036d1e  ld.bu 0x5[r7],r14
ram:00036d22  add r14,r9
ram:00036d24  ld.w 0xe0[r6],r13
ram:00036d28  mov r9,r11
ram:00036d2a  sub r13,r11
ram:00036d2c  mov r11,r10
ram:00036d2e  jmp [lp]
*/
