// CBcTimer_GetTime @ ram:0007daa8  (124 bytes)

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
ram:0007daa8  mov r8,r16
ram:0007daaa  shl 0x2,r16
ram:0007daac  mov r16,r17
ram:0007daae  mov r17,r15
ram:0007dab0  add r6,r15
ram:0007dab2  ld.w 0x0[r15],r9
ram:0007dab6  st.w r8,0x0[r7]
ram:0007daba  mov r9,r14
ram:0007dabc  mov 0x15180,r13
ram:0007dac2  divu r13,r14,r0
ram:0007dac6  mov r14,r12
ram:0007dac8  zxh r12
ram:0007daca  st.h r12,0x4[r7]
ram:0007dace  mov 0x15180,r17
ram:0007dad4  mov r17,r10
ram:0007dad6  ld.hu 0x4[r7],r16
ram:0007dada  mulu r16,r10,r0
ram:0007dade  mov r10,r11
ram:0007dae0  sub r11,r9
ram:0007dae2  mov r9,r15
ram:0007dae4  movea 0xe10,r0,r14
ram:0007dae8  divu r14,r15,r0
ram:0007daec  mov r15,r13
ram:0007daee  zxb r13
ram:0007daf0  st.b r13,0x6[r7]
ram:0007daf4  ld.bu 0x6[r7],r11
ram:0007daf8  mulhi 0xe10,r11,r12
ram:0007dafc  sub r12,r9
ram:0007dafe  mov r9,r10
ram:0007db00  movea 0x3c,r0,r17
ram:0007db04  divu r17,r10,r0
ram:0007db08  mov r10,r16
ram:0007db0a  zxb r16
ram:0007db0c  st.b r16,0x7[r7]
ram:0007db10  ld.bu 0x7[r7],r14
ram:0007db14  mulhi 0x3c,r14,r15
ram:0007db18  sub r15,r9
ram:0007db1a  mov r9,r13
ram:0007db1c  zxb r13
ram:0007db1e  st.b r13,0x8[r7]
ram:0007db22  jmp [lp]
*/
