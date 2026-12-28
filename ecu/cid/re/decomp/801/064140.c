// CTypewriter_Activate @ ram:00064140  (106 bytes)

void CTypewriter_Activate(int param_1)

{
  if (*(char *)(param_1 + 0x69) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00064140  add -0x8,sp
ram:00064142  st.w lp,0x4[sp]
ram:00064146  st.w r29,0x0[sp]
ram:0006414a  mov r6,r29
ram:0006414c  ld.bu 0x69[r29],r17
ram:00064150  cmp r0,r17
ram:00064152  be 0x0006416e
ram:00064154  ld.w 0x2c[r29],r10
ram:00064158  ld.h 0x18[r10],r15
ram:0006415c  ld.w 0x1c[r10],r14
ram:00064160  mov 0x6416c,lp
ram:00064166  mov r15,r6
ram:00064168  add r29,r6
ram:0006416a  jmp [r14]
ram:0006416c  br 0x0006419e
ram:0006416e  LAB_ram_0006416e: ld.w 0x2c[r29],r10
ram:00064172  ld.h 0x78[r10],r12
ram:00064176  ld.w 0x7c[r10],r11
ram:0006417a  mov 0x64186,lp
ram:00064180  mov r12,r6
ram:00064182  add r29,r6
ram:00064184  jmp [r11]
ram:00064186  ld.w 0x2c[r29],r10
ram:0006418a  ld.h 0x10[r10],r17
ram:0006418e  ld.w 0x14[r10],r16
ram:00064192  mov 0x6419e,lp
ram:00064198  mov r17,r6
ram:0006419a  add r29,r6
ram:0006419c  jmp [r16]
ram:0006419e  LAB_ram_0006419e: ld.w 0x0[sp],r29
ram:000641a2  ld.w 0x4[sp],lp
ram:000641a6  add 0x8,sp
ram:000641a8  jmp [lp]
*/
