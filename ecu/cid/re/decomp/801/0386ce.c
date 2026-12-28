// cputime_add @ ram:000386ce  (124 bytes)

/* a + b */

int * cputime_add(int *param_1,int param_2,ushort param_3,int param_4,ushort param_5)

{
  int iStack_14;
  
  iStack_14 = CONCAT22(iStack_14._2_2_,(short)(((uint)param_5 + (uint)param_3) % 1000));
  *param_1 = ((uint)param_5 + (uint)param_3) / 1000 + param_4 + param_2;
  param_1[1] = iStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:000386ce  addi -0x18,sp,sp
ram:000386d2  st.w r9,0x14[sp]
ram:000386d6  st.w r8,0x10[sp]
ram:000386da  st.w r7,0xc[sp]
ram:000386de  ld.hu 0x10[sp],r17
ram:000386e2  ld.hu 0x18[sp],r16
ram:000386e6  mov r16,r15
ram:000386e8  add r17,r15
ram:000386ea  movea 0x3e8,r0,r13
ram:000386ee  mov r15,r12
ram:000386f0  divh r13,r12,r14
ram:000386f4  mov r14,r11
ram:000386f6  zxh r11
ram:000386f8  st.h r11,0x4[sp]
ram:000386fc  ld.hu 0x10[sp],r10
ram:00038700  ld.hu 0x18[sp],r17
ram:00038704  mov r17,r16
ram:00038706  add r10,r16
ram:00038708  movea 0x3e8,r0,r14
ram:0003870c  mov r16,r13
ram:0003870e  divh r14,r13
ram:00038710  mov r13,r15
ram:00038712  st.w r15,0x0[sp]
ram:00038716  ld.w 0x14[sp],r12
ram:0003871a  ld.w 0xc[sp],r11
ram:0003871e  add r11,r12
ram:00038720  ld.w 0x0[sp],r10
ram:00038724  add r12,r10
ram:00038726  st.w r10,0x0[sp]
ram:0003872a  movea 0x0,sp,r17
ram:0003872e  mov r6,r16
ram:00038730  ld.w 0x0[r17],r15
ram:00038734  st.w r15,0x0[r16]
ram:00038738  ld.w 0x4[r17],r14
ram:0003873c  st.w r14,0x4[r16]
ram:00038740  mov r6,r11
ram:00038742  mov r11,r10
ram:00038744  addi 0x18,sp,sp
ram:00038748  jmp [lp]
*/
