// cputime_diff @ ram:0003864a  (132 bytes)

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
ram:0003864a  addi -0x18,sp,sp
ram:0003864e  st.w r9,0x14[sp]
ram:00038652  st.w r8,0x10[sp]
ram:00038656  st.w r7,0xc[sp]
ram:0003865a  ld.w 0x14[sp],r16
ram:0003865e  ld.w 0xc[sp],r15
ram:00038662  mov r16,r17
ram:00038664  sub r15,r17
ram:00038666  st.w r17,0x0[sp]
ram:0003866a  ld.hu 0x18[sp],r14
ram:0003866e  ld.hu 0x10[sp],r13
ram:00038672  cmp r13,r14
ram:00038674  bc 0x0003868c
ram:00038676  ld.hu 0x18[sp],r12
ram:0003867a  ld.hu 0x10[sp],r11
ram:0003867e  mov r12,r10
ram:00038680  sub r11,r10
ram:00038682  mov r10,r17
ram:00038684  zxh r17
ram:00038686  st.h r17,0x4[sp]
ram:0003868a  br 0x000386ae
ram:0003868c  LAB_ram_0003868c: ld.hu 0x18[sp],r16
ram:00038690  addi 0x3e8,r16,r15
ram:00038694  ld.hu 0x10[sp],r14
ram:00038698  mov r15,r13
ram:0003869a  sub r14,r13
ram:0003869c  mov r13,r12
ram:0003869e  zxh r12
ram:000386a0  st.h r12,0x4[sp]
ram:000386a4  ld.w 0x0[sp],r11
ram:000386a8  add -0x1,r11
ram:000386aa  st.w r11,0x0[sp]
ram:000386ae  LAB_ram_000386ae: movea 0x0,sp,r10
ram:000386b2  mov r6,r17
ram:000386b4  ld.w 0x0[r10],r16
ram:000386b8  st.w r16,0x0[r17]
ram:000386bc  ld.w 0x4[r10],r15
ram:000386c0  st.w r15,0x4[r17]
ram:000386c4  mov r6,r11
ram:000386c6  mov r11,r10
ram:000386c8  addi 0x18,sp,sp
ram:000386cc  jmp [lp]
*/
