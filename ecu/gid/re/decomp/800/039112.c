// FUN_ram_00039112 @ ram:00039112  (124 bytes)

int * FUN_ram_00039112(int *param_1,int param_2,ushort param_3,int param_4,ushort param_5)

{
  int iStack_14;
  
  iStack_14 = CONCAT22(iStack_14._2_2_,(short)(((uint)param_5 + (uint)param_3) % 1000));
  *param_1 = ((uint)param_5 + (uint)param_3) / 1000 + param_4 + param_2;
  param_1[1] = iStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:00039112  addi -0x18,sp,sp
ram:00039116  st.w r9,0x14[sp]
ram:0003911a  st.w r8,0x10[sp]
ram:0003911e  st.w r7,0xc[sp]
ram:00039122  ld.hu 0x10[sp],r17
ram:00039126  ld.hu 0x18[sp],r16
ram:0003912a  mov r16,r15
ram:0003912c  add r17,r15
ram:0003912e  movea 0x3e8,r0,r13
ram:00039132  mov r15,r12
ram:00039134  divh r13,r12,r14
ram:00039138  mov r14,r11
ram:0003913a  zxh r11
ram:0003913c  st.h r11,0x4[sp]
ram:00039140  ld.hu 0x10[sp],r10
ram:00039144  ld.hu 0x18[sp],r17
ram:00039148  mov r17,r16
ram:0003914a  add r10,r16
ram:0003914c  movea 0x3e8,r0,r14
ram:00039150  mov r16,r13
ram:00039152  divh r14,r13
ram:00039154  mov r13,r15
ram:00039156  st.w r15,0x0[sp]
ram:0003915a  ld.w 0x14[sp],r12
ram:0003915e  ld.w 0xc[sp],r11
ram:00039162  add r11,r12
ram:00039164  ld.w 0x0[sp],r10
ram:00039168  add r12,r10
ram:0003916a  st.w r10,0x0[sp]
ram:0003916e  movea 0x0,sp,r17
ram:00039172  mov r6,r16
ram:00039174  ld.w 0x0[r17],r15
ram:00039178  st.w r15,0x0[r16]
ram:0003917c  ld.w 0x4[r17],r14
ram:00039180  st.w r14,0x4[r16]
ram:00039184  mov r6,r11
ram:00039186  mov r11,r10
ram:00039188  addi 0x18,sp,sp
ram:0003918c  jmp [lp]
*/
