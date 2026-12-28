// FUN_ram_0007f83e @ ram:0007f83e  (124 bytes)

void FUN_ram_0007f83e(int param_1,int *param_2,int param_3)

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
ram:0007f83e  mov r8,r16
ram:0007f840  shl 0x2,r16
ram:0007f842  mov r16,r17
ram:0007f844  mov r17,r15
ram:0007f846  add r6,r15
ram:0007f848  ld.w 0x0[r15],r9
ram:0007f84c  st.w r8,0x0[r7]
ram:0007f850  mov r9,r14
ram:0007f852  mov 0x15180,r13
ram:0007f858  divu r13,r14,r0
ram:0007f85c  mov r14,r12
ram:0007f85e  zxh r12
ram:0007f860  st.h r12,0x4[r7]
ram:0007f864  mov 0x15180,r17
ram:0007f86a  mov r17,r10
ram:0007f86c  ld.hu 0x4[r7],r16
ram:0007f870  mulu r16,r10,r0
ram:0007f874  mov r10,r11
ram:0007f876  sub r11,r9
ram:0007f878  mov r9,r15
ram:0007f87a  movea 0xe10,r0,r14
ram:0007f87e  divu r14,r15,r0
ram:0007f882  mov r15,r13
ram:0007f884  zxb r13
ram:0007f886  st.b r13,0x6[r7]
ram:0007f88a  ld.bu 0x6[r7],r11
ram:0007f88e  mulhi 0xe10,r11,r12
ram:0007f892  sub r12,r9
ram:0007f894  mov r9,r10
ram:0007f896  movea 0x3c,r0,r17
ram:0007f89a  divu r17,r10,r0
ram:0007f89e  mov r10,r16
ram:0007f8a0  zxb r16
ram:0007f8a2  st.b r16,0x7[r7]
ram:0007f8a6  ld.bu 0x7[r7],r14
ram:0007f8aa  mulhi 0x3c,r14,r15
ram:0007f8ae  sub r15,r9
ram:0007f8b0  mov r9,r13
ram:0007f8b2  zxb r13
ram:0007f8b4  st.b r13,0x8[r7]
ram:0007f8b8  jmp [lp]
*/
