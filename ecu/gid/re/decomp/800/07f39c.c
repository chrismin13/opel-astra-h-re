// FUN_ram_0007f39c @ ram:0007f39c  (124 bytes)

void FUN_ram_0007f39c(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_3 * 4 + param_1);
  *param_2 = param_3;
  *(short *)(param_2 + 1) = (short)(uVar1 / 0x15180);
  uVar1 = uVar1 + (uint)*(ushort *)(param_2 + 1) * -0x15180;
  *(char *)((int)param_2 + 6) = (char)(uVar1 / 0xe10);
  uVar1 = uVar1 + (uint)*(byte *)((int)param_2 + 6) * -0xe10;
  *(char *)((int)param_2 + 7) = (char)(uVar1 / 0x3c);
  *(char *)(param_2 + 2) = (char)uVar1 + *(char *)((int)param_2 + 7) * -0x3c;
  return;
}


/* ---- disassembly ----
ram:0007f39c  mov r8,r16
ram:0007f39e  shl 0x2,r16
ram:0007f3a0  mov r16,r17
ram:0007f3a2  mov r17,r15
ram:0007f3a4  add r6,r15
ram:0007f3a6  ld.w 0x0[r15],r9
ram:0007f3aa  st.w r8,0x0[r7]
ram:0007f3ae  mov r9,r14
ram:0007f3b0  mov 0x15180,r13
ram:0007f3b6  divu r13,r14,r0
ram:0007f3ba  mov r14,r12
ram:0007f3bc  zxh r12
ram:0007f3be  st.h r12,0x4[r7]
ram:0007f3c2  mov 0x15180,r17
ram:0007f3c8  mov r17,r10
ram:0007f3ca  ld.hu 0x4[r7],r16
ram:0007f3ce  mulu r16,r10,r0
ram:0007f3d2  mov r10,r11
ram:0007f3d4  sub r11,r9
ram:0007f3d6  mov r9,r15
ram:0007f3d8  movea 0xe10,r0,r14
ram:0007f3dc  divu r14,r15,r0
ram:0007f3e0  mov r15,r13
ram:0007f3e2  zxb r13
ram:0007f3e4  st.b r13,0x6[r7]
ram:0007f3e8  ld.bu 0x6[r7],r11
ram:0007f3ec  mulhi 0xe10,r11,r12
ram:0007f3f0  sub r12,r9
ram:0007f3f2  mov r9,r10
ram:0007f3f4  movea 0x3c,r0,r17
ram:0007f3f8  divu r17,r10,r0
ram:0007f3fc  mov r10,r16
ram:0007f3fe  zxb r16
ram:0007f400  st.b r16,0x7[r7]
ram:0007f404  ld.bu 0x7[r7],r14
ram:0007f408  mulhi 0x3c,r14,r15
ram:0007f40c  sub r15,r9
ram:0007f40e  mov r9,r13
ram:0007f410  zxb r13
ram:0007f412  st.b r13,0x8[r7]
ram:0007f416  jmp [lp]
*/
