// cputime_diff @ ram:00038638  (132 bytes)

/* b - a */

int * cputime_diff(int *param_1,int param_2,ushort param_3,int param_4,ushort param_5)

{
  short sVar1;
  int local_18;
  int iStack_14;
  
  local_18 = param_4 - param_2;
  if (param_5 < param_3) {
    sVar1 = (param_5 + 1000) - param_3;
    local_18 = local_18 + -1;
  }
  else {
    sVar1 = param_5 - param_3;
  }
  iStack_14 = CONCAT22(iStack_14._2_2_,sVar1);
  *param_1 = local_18;
  param_1[1] = iStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:00038638  addi -0x18,sp,sp
ram:0003863c  st.w r9,0x14[sp]
ram:00038640  st.w r8,0x10[sp]
ram:00038644  st.w r7,0xc[sp]
ram:00038648  ld.w 0x14[sp],r16
ram:0003864c  ld.w 0xc[sp],r15
ram:00038650  mov r16,r17
ram:00038652  sub r15,r17
ram:00038654  st.w r17,0x0[sp]
ram:00038658  ld.hu 0x18[sp],r14
ram:0003865c  ld.hu 0x10[sp],r13
ram:00038660  cmp r13,r14
ram:00038662  bc 0x0003867a
ram:00038664  ld.hu 0x18[sp],r12
ram:00038668  ld.hu 0x10[sp],r11
ram:0003866c  mov r12,r10
ram:0003866e  sub r11,r10
ram:00038670  mov r10,r17
ram:00038672  zxh r17
ram:00038674  st.h r17,0x4[sp]
ram:00038678  br 0x0003869c
ram:0003867a  LAB_ram_0003867a: ld.hu 0x18[sp],r16
ram:0003867e  addi 0x3e8,r16,r15
ram:00038682  ld.hu 0x10[sp],r14
ram:00038686  mov r15,r13
ram:00038688  sub r14,r13
ram:0003868a  mov r13,r12
ram:0003868c  zxh r12
ram:0003868e  st.h r12,0x4[sp]
ram:00038692  ld.w 0x0[sp],r11
ram:00038696  add -0x1,r11
ram:00038698  st.w r11,0x0[sp]
ram:0003869c  LAB_ram_0003869c: movea 0x0,sp,r10
ram:000386a0  mov r6,r17
ram:000386a2  ld.w 0x0[r10],r16
ram:000386a6  st.w r16,0x0[r17]
ram:000386aa  ld.w 0x4[r10],r15
ram:000386ae  st.w r15,0x4[r17]
ram:000386b2  mov r6,r11
ram:000386b4  mov r11,r10
ram:000386b6  addi 0x18,sp,sp
ram:000386ba  jmp [lp]
*/
