// ring_block @ ram:00037a34  (132 bytes)

/* Ring buffer: address and length of the next piece in one run */

int ring_block(ushort *param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_1[1] -
          (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f));
  uVar4 = (uint)*param_1 -
          (((int)(uint)*param_1 >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f));
  uVar2 = uVar4 & 0xffff;
  sVar1 = (short)uVar4;
  if ((uVar3 & 0xffff) < uVar2) {
    *param_2 = param_1[2] - sVar1;
  }
  else {
    *param_2 = (short)uVar3 - sVar1;
  }
  return uVar2 + *(int *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00037a34  ld.hu 0x2[r6],r17
ram:00037a38  ld.hu 0x2[r6],r16
ram:00037a3c  ld.bu 0xe[r6],r15
ram:00037a40  mov r16,r14
ram:00037a42  sar r15,r14
ram:00037a46  ld.bu 0xe[r6],r13
ram:00037a4a  mov r14,r12
ram:00037a4c  shl r13,r12
ram:00037a50  mov r17,r11
ram:00037a52  sub r12,r11
ram:00037a54  mov r11,r10
ram:00037a56  zxh r10
ram:00037a58  mov r10,r8
ram:00037a5a  ld.hu 0x0[r6],r17
ram:00037a5e  ld.hu 0x0[r6],r16
ram:00037a62  ld.bu 0xe[r6],r15
ram:00037a66  mov r16,r14
ram:00037a68  sar r15,r14
ram:00037a6c  ld.bu 0xe[r6],r13
ram:00037a70  mov r14,r12
ram:00037a72  shl r13,r12
ram:00037a76  mov r17,r11
ram:00037a78  sub r12,r11
ram:00037a7a  mov r11,r10
ram:00037a7c  zxh r10
ram:00037a7e  mov r10,r9
ram:00037a80  mov r8,r17
ram:00037a82  mov r9,r16
ram:00037a84  cmp r16,r17
ram:00037a86  bc 0x00037a9a
ram:00037a88  mov r8,r15
ram:00037a8a  mov r9,r14
ram:00037a8c  mov r15,r13
ram:00037a8e  sub r14,r13
ram:00037a90  mov r13,r12
ram:00037a92  zxh r12
ram:00037a94  st.h r12,0x0[r7]
ram:00037a98  br 0x00037aac
ram:00037a9a  LAB_ram_00037a9a: ld.hu 0x4[r6],r11
ram:00037a9e  mov r9,r10
ram:00037aa0  mov r11,r17
ram:00037aa2  sub r10,r17
ram:00037aa4  mov r17,r16
ram:00037aa6  zxh r16
ram:00037aa8  st.h r16,0x0[r7]
ram:00037aac  LAB_ram_00037aac: ld.w 0x8[r6],r15
ram:00037ab0  mov r9,r11
ram:00037ab2  add r15,r11
ram:00037ab4  mov r11,r10
ram:00037ab6  jmp [lp]
*/
