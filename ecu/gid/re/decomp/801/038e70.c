// FUN_ram_00038e70 @ ram:00038e70  (124 bytes)

int * FUN_ram_00038e70(int *param_1,int param_2,ushort param_3,int param_4,ushort param_5)

{
  int iStack_14;
  
  iStack_14 = CONCAT22(iStack_14._2_2_,(short)(((uint)param_5 + (uint)param_3) % 1000));
  *param_1 = ((uint)param_5 + (uint)param_3) / 1000 + param_4 + param_2;
  param_1[1] = iStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:00038e70  addi -0x18,sp,sp
ram:00038e74  st.w r9,0x14[sp]
ram:00038e78  st.w r8,0x10[sp]
ram:00038e7c  st.w r7,0xc[sp]
ram:00038e80  ld.hu 0x10[sp],r17
ram:00038e84  ld.hu 0x18[sp],r16
ram:00038e88  mov r16,r15
ram:00038e8a  add r17,r15
ram:00038e8c  movea 0x3e8,r0,r13
ram:00038e90  mov r15,r12
ram:00038e92  divh r13,r12,r14
ram:00038e96  mov r14,r11
ram:00038e98  zxh r11
ram:00038e9a  st.h r11,0x4[sp]
ram:00038e9e  ld.hu 0x10[sp],r10
ram:00038ea2  ld.hu 0x18[sp],r17
ram:00038ea6  mov r17,r16
ram:00038ea8  add r10,r16
ram:00038eaa  movea 0x3e8,r0,r14
ram:00038eae  mov r16,r13
ram:00038eb0  divh r14,r13
ram:00038eb2  mov r13,r15
ram:00038eb4  st.w r15,0x0[sp]
ram:00038eb8  ld.w 0x14[sp],r12
ram:00038ebc  ld.w 0xc[sp],r11
ram:00038ec0  add r11,r12
ram:00038ec2  ld.w 0x0[sp],r10
ram:00038ec6  add r12,r10
ram:00038ec8  st.w r10,0x0[sp]
ram:00038ecc  movea 0x0,sp,r17
ram:00038ed0  mov r6,r16
ram:00038ed2  ld.w 0x0[r17],r15
ram:00038ed6  st.w r15,0x0[r16]
ram:00038eda  ld.w 0x4[r17],r14
ram:00038ede  st.w r14,0x4[r16]
ram:00038ee2  mov r6,r11
ram:00038ee4  mov r11,r10
ram:00038ee6  addi 0x18,sp,sp
ram:00038eea  jmp [lp]
*/
