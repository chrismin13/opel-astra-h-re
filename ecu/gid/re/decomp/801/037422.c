// FUN_ram_00037422 @ ram:00037422  (194 bytes)

int FUN_ram_00037422(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (uint)(*param_2 >> 2) * 0x1e28500 + ((uint)*param_2 - (uint)(*param_2 >> 2)) * 0x1e13380;
  for (uVar1 = 0; (int)uVar1 < (int)(param_2[1] - 1); uVar1 = uVar1 + 1 & 0xffff) {
    iVar2 = iVar2 + (&DAT_ram_000c6c14)[uVar1];
  }
  if ((2 < param_2[1]) && ((*param_2 & 3) == 0)) {
    iVar2 = iVar2 + 0x15180;
  }
  return (iVar2 + (param_2[2] - 1) * 0x15180 + (uint)param_2[3] * 0xe10 + (uint)param_2[4] * 0x3c +
         (uint)param_2[5]) - *(int *)(param_1 + 0xe0);
}


/* ---- disassembly ----
ram:00037422  ld.bu 0x0[r7],r16
ram:00037426  mov r16,r17
ram:00037428  shr 0x2,r17
ram:0003742a  mov r17,r15
ram:0003742c  mov r15,r14
ram:0003742e  mov 0x1e28500,r12
ram:00037434  mov r12,r13
ram:00037436  mulu r14,r13,r0
ram:0003743a  mov r13,r9
ram:0003743c  ld.bu 0x0[r7],r11
ram:00037440  ld.bu 0x0[r7],r17
ram:00037444  mov r17,r10
ram:00037446  shr 0x2,r10
ram:00037448  mov r10,r16
ram:0003744a  mov r11,r15
ram:0003744c  sub r16,r15
ram:0003744e  mov 0x1e13380,r12
ram:00037454  mov r12,r13
ram:00037456  mulu r15,r13,r0
ram:0003745a  mov r13,r14
ram:0003745c  add r14,r9
ram:0003745e  mov 0x0,r8
ram:00037460  br 0x0003747c
ram:00037462  LAB_ram_00037462: mov r8,r10
ram:00037464  shl 0x2,r10
ram:00037466  mov r10,r11
ram:00037468  mov 0xc6c14,r16
ram:0003746e  mov r11,r17
ram:00037470  add r16,r17
ram:00037472  ld.w 0x0[r17],r15
ram:00037476  add r15,r9
ram:00037478  add 0x1,r8
ram:0003747a  zxh r8
ram:0003747c  LAB_ram_0003747c: mov r8,r14
ram:0003747e  ld.bu 0x1[r7],r13
ram:00037482  addi -0x1,r13,r12
ram:00037486  cmp r12,r14
ram:00037488  blt 0x00037462
ram:0003748a  ld.bu 0x1[r7],r11
ram:0003748e  cmp 0x2,r11
ram:00037490  bnh 0x000374a6
ram:00037492  ld.bu 0x0[r7],r10
ram:00037496  andi 0x3,r10,r17
ram:0003749a  cmp r0,r17
ram:0003749c  bne 0x000374a6
ram:0003749e  mov 0x15180,r16
ram:000374a4  add r16,r9
ram:000374a6  LAB_ram_000374a6: ld.bu 0x2[r7],r15
ram:000374aa  addi -0x1,r15,r14
ram:000374ae  mov 0x15180,r11
ram:000374b4  mov r11,r12
ram:000374b6  mulu r14,r12,r0
ram:000374ba  mov r12,r13
ram:000374bc  add r13,r9
ram:000374be  ld.bu 0x3[r7],r17
ram:000374c2  mulhi 0xe10,r17,r10
ram:000374c6  add r10,r9
ram:000374c8  ld.bu 0x4[r7],r15
ram:000374cc  mulhi 0x3c,r15,r16
ram:000374d0  add r16,r9
ram:000374d2  ld.bu 0x5[r7],r14
ram:000374d6  add r14,r9
ram:000374d8  ld.w 0xe0[r6],r13
ram:000374dc  mov r9,r11
ram:000374de  sub r13,r11
ram:000374e0  mov r11,r10
ram:000374e2  jmp [lp]
*/
