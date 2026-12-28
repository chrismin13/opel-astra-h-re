// CTypewriter_Activate @ ram:0006401e  (106 bytes)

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
ram:0006401e  add -0x8,sp
ram:00064020  st.w lp,0x4[sp]
ram:00064024  st.w r29,0x0[sp]
ram:00064028  mov r6,r29
ram:0006402a  ld.bu 0x69[r29],r17
ram:0006402e  cmp r0,r17
ram:00064030  be 0x0006404c
ram:00064032  ld.w 0x2c[r29],r10
ram:00064036  ld.h 0x18[r10],r15
ram:0006403a  ld.w 0x1c[r10],r14
ram:0006403e  mov 0x6404a,lp
ram:00064044  mov r15,r6
ram:00064046  add r29,r6
ram:00064048  jmp [r14]
ram:0006404a  br 0x0006407c
ram:0006404c  LAB_ram_0006404c: ld.w 0x2c[r29],r10
ram:00064050  ld.h 0x78[r10],r12
ram:00064054  ld.w 0x7c[r10],r11
ram:00064058  mov 0x64064,lp
ram:0006405e  mov r12,r6
ram:00064060  add r29,r6
ram:00064062  jmp [r11]
ram:00064064  ld.w 0x2c[r29],r10
ram:00064068  ld.h 0x10[r10],r17
ram:0006406c  ld.w 0x14[r10],r16
ram:00064070  mov 0x6407c,lp
ram:00064076  mov r17,r6
ram:00064078  add r29,r6
ram:0006407a  jmp [r16]
ram:0006407c  LAB_ram_0006407c: ld.w 0x0[sp],r29
ram:00064080  ld.w 0x4[sp],lp
ram:00064084  add 0x8,sp
ram:00064086  jmp [lp]
*/
