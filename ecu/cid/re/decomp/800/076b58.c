// CAbsConsumption_Reset @ ram:00076b58  (120 bytes)

/* Shows 0.0 at once and stores it */

void CAbsConsumption_Reset(int param_1)

{
  CAbsConsumption_Clear(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  CBcFunction_Init(param_1,*(undefined4 *)(param_1 + 0x34));
  CBcFunction_SetState(param_1,6);
  *(undefined4 *)(param_1 + 0x50) = DAT_ram_010d3fac;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:00076b58  add -0x8,sp
ram:00076b5a  st.w lp,0x4[sp]
ram:00076b5e  st.w r29,0x0[sp]
ram:00076b62  mov r6,r29
ram:00076b64  mov r29,r6
ram:00076b66  jarl 0x00076b4e,lp
ram:00076b6a  ld.w 0x64[r29],r10
ram:00076b6e  addi 0xa8,r10,r10
ram:00076b72  ld.h 0x0[r10],r16
ram:00076b76  mov r16,r17
ram:00076b78  add r29,r17
ram:00076b7a  mov r17,r6
ram:00076b7c  ld.w 0x4[r10],r15
ram:00076b80  mov 0x76b88,lp
ram:00076b86  jmp [r15]
ram:00076b88  mov r29,r6
ram:00076b8a  ld.w 0x34[r29],r7
ram:00076b8e  jarl 0x0006f0ac,lp
ram:00076b92  mov r29,r6
ram:00076b94  mov 0x6,r7
ram:00076b96  jarl 0x0006f81e,lp
ram:00076b9a  movhi 0x10d,r0,r14
ram:00076b9e  ld.w 0x3fac[r14],r14
ram:00076ba2  st.w r14,0x50[r29]
ram:00076ba6  ld.w 0x64[r29],r10
ram:00076baa  addi 0x68,r10,r10
ram:00076bae  ld.h 0x0[r10],r12
ram:00076bb2  mov r12,r13
ram:00076bb4  add r29,r13
ram:00076bb6  mov r13,r6
ram:00076bb8  ld.w 0x4[r10],r11
ram:00076bbc  mov 0x76bc4,lp
ram:00076bc2  jmp [r11]
ram:00076bc4  ld.w 0x4[sp],lp
ram:00076bc8  ld.w 0x0[sp],r29
ram:00076bcc  add 0x8,sp
ram:00076bce  jmp [lp]
*/
