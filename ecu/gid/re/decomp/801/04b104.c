// FUN_ram_0004b104 @ ram:0004b104  (224 bytes)

void FUN_ram_0004b104(int param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort local_10 [4];
  
  local_10[0] = *param_2;
  local_10[1] = param_2[1];
  local_10[2] = param_2[2];
  local_10[3] = param_2[3];
  uVar2 = FUN_ram_0004b0b0();
  uVar1 = 0;
  do {
    if (100 < local_10[uVar1]) {
      *(short *)(uVar2 * 2 + param_1) = (short)((local_10[uVar1] / 100) % 10) + 0x30;
      uVar2 = uVar2 + 1 & 0xffff;
    }
    if (10 < local_10[uVar1]) {
      *(short *)(uVar2 * 2 + param_1) = (short)((local_10[uVar1] / 10) % 10) + 0x30;
      uVar2 = uVar2 + 1 & 0xffff;
    }
    *(ushort *)(uVar2 * 2 + param_1) = local_10[uVar1] % 10 + 0x30;
    uVar2 = uVar2 + 1 & 0xffff;
    if (uVar1 != 3) {
      *(undefined2 *)(uVar2 * 2 + param_1) = 0x2c;
      uVar2 = uVar2 + 1 & 0xffff;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 4);
  *(undefined2 *)(uVar2 * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:0004b104  add -0x10,sp
ram:0004b106  st.w lp,0xc[sp]
ram:0004b10a  st.w r29,0x8[sp]
ram:0004b10e  ld.h 0x0[r7],r17
ram:0004b112  ld.h 0x2[r7],r16
ram:0004b116  ld.hu 0x4[r7],r15
ram:0004b11a  ld.hu 0x6[r7],r14
ram:0004b11e  st.h r17,0x0[sp]
ram:0004b122  st.h r16,0x2[sp]
ram:0004b126  st.h r15,0x4[sp]
ram:0004b12a  st.h r14,0x6[sp]
ram:0004b12e  mov r6,r29
ram:0004b130  jarl 0x0004b0b0,lp
ram:0004b134  mov r10,r9
ram:0004b136  mov 0x0,r8
ram:0004b138  LAB_ram_0004b138: mov r8,r13
ram:0004b13a  shl 0x1,r13
ram:0004b13c  add sp,r13
ram:0004b13e  ld.hu 0x0[r13],r11
ram:0004b142  addi -0x65,r11,r0
ram:0004b146  bnc 0x0004b166
ram:0004b148  movea 0x64,r0,r12
ram:0004b14c  divh r12,r11
ram:0004b14e  mov 0xa,r17
ram:0004b150  divh r17,r11,r10
ram:0004b154  mov r9,r14
ram:0004b156  add 0x1,r9
ram:0004b158  addi 0x30,r10,r10
ram:0004b15c  shl 0x1,r14
ram:0004b15e  add r29,r14
ram:0004b160  st.h r10,0x0[r14]
ram:0004b164  zxh r9
ram:0004b166  LAB_ram_0004b166: mov r8,r14
ram:0004b168  shl 0x1,r14
ram:0004b16a  add sp,r14
ram:0004b16c  ld.hu 0x0[r14],r12
ram:0004b170  cmp 0xa,r12
ram:0004b172  bnh 0x0004b18e
ram:0004b174  mov 0xa,r13
ram:0004b176  divh r13,r12
ram:0004b178  divh r13,r12,r11
ram:0004b17c  mov r9,r15
ram:0004b17e  add 0x1,r9
ram:0004b180  addi 0x30,r11,r11
ram:0004b184  shl 0x1,r15
ram:0004b186  add r29,r15
ram:0004b188  st.h r11,0x0[r15]
ram:0004b18c  zxh r9
ram:0004b18e  LAB_ram_0004b18e: mov r8,r12
ram:0004b190  shl 0x1,r12
ram:0004b192  add sp,r12
ram:0004b194  ld.hu 0x0[r12],r12
ram:0004b198  mov 0xa,r15
ram:0004b19a  mov r9,r13
ram:0004b19c  shl 0x1,r13
ram:0004b19e  divh r15,r12,r16
ram:0004b1a2  add r29,r13
ram:0004b1a4  addi 0x30,r16,r16
ram:0004b1a8  add 0x1,r9
ram:0004b1aa  st.h r16,0x0[r13]
ram:0004b1ae  zxh r9
ram:0004b1b0  cmp 0x3,r8
ram:0004b1b2  be 0x0004b1c6
ram:0004b1b4  mov r9,r17
ram:0004b1b6  shl 0x1,r17
ram:0004b1b8  add r29,r17
ram:0004b1ba  movea 0x2c,r0,r14
ram:0004b1be  st.h r14,0x0[r17]
ram:0004b1c2  add 0x1,r9
ram:0004b1c4  zxh r9
ram:0004b1c6  LAB_ram_0004b1c6: add 0x1,r8
ram:0004b1c8  zxh r8
ram:0004b1ca  cmp 0x4,r8
ram:0004b1cc  bc 0x0004b138
ram:0004b1ce  shl 0x1,r9
ram:0004b1d0  add r29,r9
ram:0004b1d2  st.h r0,0x0[r9]
ram:0004b1d6  ld.w 0x8[sp],r29
ram:0004b1da  ld.w 0xc[sp],lp
ram:0004b1de  addi 0x10,sp,sp
ram:0004b1e2  jmp [lp]
*/
