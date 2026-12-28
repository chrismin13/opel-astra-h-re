// FUN_ram_00038dec @ ram:00038dec  (132 bytes)

int * FUN_ram_00038dec(int *param_1,int param_2,ushort param_3,int param_4,ushort param_5)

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
ram:00038dec  addi -0x18,sp,sp
ram:00038df0  st.w r9,0x14[sp]
ram:00038df4  st.w r8,0x10[sp]
ram:00038df8  st.w r7,0xc[sp]
ram:00038dfc  ld.w 0x14[sp],r16
ram:00038e00  ld.w 0xc[sp],r15
ram:00038e04  mov r16,r17
ram:00038e06  sub r15,r17
ram:00038e08  st.w r17,0x0[sp]
ram:00038e0c  ld.hu 0x18[sp],r14
ram:00038e10  ld.hu 0x10[sp],r13
ram:00038e14  cmp r13,r14
ram:00038e16  bc 0x00038e2e
ram:00038e18  ld.hu 0x18[sp],r12
ram:00038e1c  ld.hu 0x10[sp],r11
ram:00038e20  mov r12,r10
ram:00038e22  sub r11,r10
ram:00038e24  mov r10,r17
ram:00038e26  zxh r17
ram:00038e28  st.h r17,0x4[sp]
ram:00038e2c  br 0x00038e50
ram:00038e2e  LAB_ram_00038e2e: ld.hu 0x18[sp],r16
ram:00038e32  addi 0x3e8,r16,r15
ram:00038e36  ld.hu 0x10[sp],r14
ram:00038e3a  mov r15,r13
ram:00038e3c  sub r14,r13
ram:00038e3e  mov r13,r12
ram:00038e40  zxh r12
ram:00038e42  st.h r12,0x4[sp]
ram:00038e46  ld.w 0x0[sp],r11
ram:00038e4a  add -0x1,r11
ram:00038e4c  st.w r11,0x0[sp]
ram:00038e50  LAB_ram_00038e50: movea 0x0,sp,r10
ram:00038e54  mov r6,r17
ram:00038e56  ld.w 0x0[r10],r16
ram:00038e5a  st.w r16,0x0[r17]
ram:00038e5e  ld.w 0x4[r10],r15
ram:00038e62  st.w r15,0x4[r17]
ram:00038e66  mov r6,r11
ram:00038e68  mov r11,r10
ram:00038e6a  addi 0x18,sp,sp
ram:00038e6e  jmp [lp]
*/
