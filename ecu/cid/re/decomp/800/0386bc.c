// cputime_add @ ram:000386bc  (124 bytes)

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
ram:000386bc  addi -0x18,sp,sp
ram:000386c0  st.w r9,0x14[sp]
ram:000386c4  st.w r8,0x10[sp]
ram:000386c8  st.w r7,0xc[sp]
ram:000386cc  ld.hu 0x10[sp],r17
ram:000386d0  ld.hu 0x18[sp],r16
ram:000386d4  mov r16,r15
ram:000386d6  add r17,r15
ram:000386d8  movea 0x3e8,r0,r13
ram:000386dc  mov r15,r12
ram:000386de  divh r13,r12,r14
ram:000386e2  mov r14,r11
ram:000386e4  zxh r11
ram:000386e6  st.h r11,0x4[sp]
ram:000386ea  ld.hu 0x10[sp],r10
ram:000386ee  ld.hu 0x18[sp],r17
ram:000386f2  mov r17,r16
ram:000386f4  add r10,r16
ram:000386f6  movea 0x3e8,r0,r14
ram:000386fa  mov r16,r13
ram:000386fc  divh r14,r13
ram:000386fe  mov r13,r15
ram:00038700  st.w r15,0x0[sp]
ram:00038704  ld.w 0x14[sp],r12
ram:00038708  ld.w 0xc[sp],r11
ram:0003870c  add r11,r12
ram:0003870e  ld.w 0x0[sp],r10
ram:00038712  add r12,r10
ram:00038714  st.w r10,0x0[sp]
ram:00038718  movea 0x0,sp,r17
ram:0003871c  mov r6,r16
ram:0003871e  ld.w 0x0[r17],r15
ram:00038722  st.w r15,0x0[r16]
ram:00038726  ld.w 0x4[r17],r14
ram:0003872a  st.w r14,0x4[r16]
ram:0003872e  mov r6,r11
ram:00038730  mov r11,r10
ram:00038732  addi 0x18,sp,sp
ram:00038736  jmp [lp]
*/
