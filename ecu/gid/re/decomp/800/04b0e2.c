// FUN_ram_0004b0e2 @ ram:0004b0e2  (224 bytes)

void FUN_ram_0004b0e2(int param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort local_10 [4];
  
  local_10[0] = *param_2;
  local_10[1] = param_2[1];
  local_10[2] = param_2[2];
  local_10[3] = param_2[3];
  uVar2 = FUN_ram_0004b08e();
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
ram:0004b0e2  add -0x10,sp
ram:0004b0e4  st.w lp,0xc[sp]
ram:0004b0e8  st.w r29,0x8[sp]
ram:0004b0ec  ld.h 0x0[r7],r17
ram:0004b0f0  ld.h 0x2[r7],r16
ram:0004b0f4  ld.hu 0x4[r7],r15
ram:0004b0f8  ld.hu 0x6[r7],r14
ram:0004b0fc  st.h r17,0x0[sp]
ram:0004b100  st.h r16,0x2[sp]
ram:0004b104  st.h r15,0x4[sp]
ram:0004b108  st.h r14,0x6[sp]
ram:0004b10c  mov r6,r29
ram:0004b10e  jarl 0x0004b08e,lp
ram:0004b112  mov r10,r9
ram:0004b114  mov 0x0,r8
ram:0004b116  LAB_ram_0004b116: mov r8,r13
ram:0004b118  shl 0x1,r13
ram:0004b11a  add sp,r13
ram:0004b11c  ld.hu 0x0[r13],r11
ram:0004b120  addi -0x65,r11,r0
ram:0004b124  bnc 0x0004b144
ram:0004b126  movea 0x64,r0,r12
ram:0004b12a  divh r12,r11
ram:0004b12c  mov 0xa,r17
ram:0004b12e  divh r17,r11,r10
ram:0004b132  mov r9,r14
ram:0004b134  add 0x1,r9
ram:0004b136  addi 0x30,r10,r10
ram:0004b13a  shl 0x1,r14
ram:0004b13c  add r29,r14
ram:0004b13e  st.h r10,0x0[r14]
ram:0004b142  zxh r9
ram:0004b144  LAB_ram_0004b144: mov r8,r14
ram:0004b146  shl 0x1,r14
ram:0004b148  add sp,r14
ram:0004b14a  ld.hu 0x0[r14],r12
ram:0004b14e  cmp 0xa,r12
ram:0004b150  bnh 0x0004b16c
ram:0004b152  mov 0xa,r13
ram:0004b154  divh r13,r12
ram:0004b156  divh r13,r12,r11
ram:0004b15a  mov r9,r15
ram:0004b15c  add 0x1,r9
ram:0004b15e  addi 0x30,r11,r11
ram:0004b162  shl 0x1,r15
ram:0004b164  add r29,r15
ram:0004b166  st.h r11,0x0[r15]
ram:0004b16a  zxh r9
ram:0004b16c  LAB_ram_0004b16c: mov r8,r12
ram:0004b16e  shl 0x1,r12
ram:0004b170  add sp,r12
ram:0004b172  ld.hu 0x0[r12],r12
ram:0004b176  mov 0xa,r15
ram:0004b178  mov r9,r13
ram:0004b17a  shl 0x1,r13
ram:0004b17c  divh r15,r12,r16
ram:0004b180  add r29,r13
ram:0004b182  addi 0x30,r16,r16
ram:0004b186  add 0x1,r9
ram:0004b188  st.h r16,0x0[r13]
ram:0004b18c  zxh r9
ram:0004b18e  cmp 0x3,r8
ram:0004b190  be 0x0004b1a4
ram:0004b192  mov r9,r17
ram:0004b194  shl 0x1,r17
ram:0004b196  add r29,r17
ram:0004b198  movea 0x2c,r0,r14
ram:0004b19c  st.h r14,0x0[r17]
ram:0004b1a0  add 0x1,r9
ram:0004b1a2  zxh r9
ram:0004b1a4  LAB_ram_0004b1a4: add 0x1,r8
ram:0004b1a6  zxh r8
ram:0004b1a8  cmp 0x4,r8
ram:0004b1aa  bc 0x0004b116
ram:0004b1ac  shl 0x1,r9
ram:0004b1ae  add r29,r9
ram:0004b1b0  st.h r0,0x0[r9]
ram:0004b1b4  ld.w 0x8[sp],r29
ram:0004b1b8  ld.w 0xc[sp],lp
ram:0004b1bc  addi 0x10,sp,sp
ram:0004b1c0  jmp [lp]
*/
