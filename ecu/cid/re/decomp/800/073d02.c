// CTripDistance_Reset @ ram:00073d02  (126 bytes)

/* Sets 0 and shows 0.0 at once */

void CTripDistance_Reset(int param_1)

{
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  CBcFunction_Init(param_1,*(undefined4 *)(param_1 + 0x34));
  CBcFunction_SetState(param_1,6);
  *(undefined4 *)(param_1 + 0x50) = DAT_ram_010d3fac;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:00073d02  add -0x8,sp
ram:00073d04  st.w lp,0x4[sp]
ram:00073d08  st.w r29,0x0[sp]
ram:00073d0c  mov r6,r29
ram:00073d0e  st.h r0,0x70[r29]
ram:00073d12  st.w r0,0x68[r29]
ram:00073d16  st.w r0,0x6c[r29]
ram:00073d1a  ld.w 0x64[r29],r10
ram:00073d1e  addi 0x58,r10,r10
ram:00073d22  ld.h 0x0[r10],r16
ram:00073d26  mov r16,r17
ram:00073d28  add r29,r17
ram:00073d2a  mov r17,r6
ram:00073d2c  ld.w 0x4[r10],r15
ram:00073d30  mov 0x73d38,lp
ram:00073d36  jmp [r15]
ram:00073d38  mov r29,r6
ram:00073d3a  ld.w 0x34[r29],r7
ram:00073d3e  jarl 0x0006f0ac,lp
ram:00073d42  mov r29,r6
ram:00073d44  mov 0x6,r7
ram:00073d46  jarl 0x0006f81e,lp
ram:00073d4a  movhi 0x10d,r0,r14
ram:00073d4e  ld.w 0x3fac[r14],r14
ram:00073d52  st.w r14,0x50[r29]
ram:00073d56  ld.w 0x64[r29],r10
ram:00073d5a  addi 0x68,r10,r10
ram:00073d5e  ld.h 0x0[r10],r12
ram:00073d62  mov r12,r13
ram:00073d64  add r29,r13
ram:00073d66  mov r13,r6
ram:00073d68  ld.w 0x4[r10],r11
ram:00073d6c  mov 0x73d74,lp
ram:00073d72  jmp [r11]
ram:00073d74  ld.w 0x4[sp],lp
ram:00073d78  ld.w 0x0[sp],r29
ram:00073d7c  add 0x8,sp
ram:00073d7e  jmp [lp]
*/
