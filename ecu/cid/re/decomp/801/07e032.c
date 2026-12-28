// CBcTimer_GetTime @ ram:0007e032  (124 bytes)

/* Splits into days, hours, minutes, seconds */

void CBcTimer_GetTime(int param_1,int *param_2,int param_3)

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
ram:0007e032  mov r8,r16
ram:0007e034  shl 0x2,r16
ram:0007e036  mov r16,r17
ram:0007e038  mov r17,r15
ram:0007e03a  add r6,r15
ram:0007e03c  ld.w 0x0[r15],r9
ram:0007e040  st.w r8,0x0[r7]
ram:0007e044  mov r9,r14
ram:0007e046  mov 0x15180,r13
ram:0007e04c  divu r13,r14,r0
ram:0007e050  mov r14,r12
ram:0007e052  zxh r12
ram:0007e054  st.h r12,0x4[r7]
ram:0007e058  mov 0x15180,r17
ram:0007e05e  mov r17,r10
ram:0007e060  ld.hu 0x4[r7],r16
ram:0007e064  mulu r16,r10,r0
ram:0007e068  mov r10,r11
ram:0007e06a  sub r11,r9
ram:0007e06c  mov r9,r15
ram:0007e06e  movea 0xe10,r0,r14
ram:0007e072  divu r14,r15,r0
ram:0007e076  mov r15,r13
ram:0007e078  zxb r13
ram:0007e07a  st.b r13,0x6[r7]
ram:0007e07e  ld.bu 0x6[r7],r11
ram:0007e082  mulhi 0xe10,r11,r12
ram:0007e086  sub r12,r9
ram:0007e088  mov r9,r10
ram:0007e08a  movea 0x3c,r0,r17
ram:0007e08e  divu r17,r10,r0
ram:0007e092  mov r10,r16
ram:0007e094  zxb r16
ram:0007e096  st.b r16,0x7[r7]
ram:0007e09a  ld.bu 0x7[r7],r14
ram:0007e09e  mulhi 0x3c,r14,r15
ram:0007e0a2  sub r15,r9
ram:0007e0a4  mov r9,r13
ram:0007e0a6  zxb r13
ram:0007e0a8  st.b r13,0x8[r7]
ram:0007e0ac  jmp [lp]
*/
