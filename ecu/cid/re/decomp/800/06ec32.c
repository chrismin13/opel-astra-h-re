// CAverageSpeed_Reset @ ram:0006ec32  (134 bytes)

/* Clears distance and time, state RESET, hides the value (---) for 2950 ms */

void CAverageSpeed_Reset(int param_1)

{
  CBcFunction_Init(param_1,*(undefined4 *)(param_1 + 0x34));
  CBcFunction_SetState(param_1,6);
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  *(int *)(param_1 + 0x50) = DAT_ram_010d3fac + 0xb86;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006ec32  add -0x8,sp
ram:0006ec34  st.w lp,0x4[sp]
ram:0006ec38  st.w r29,0x0[sp]
ram:0006ec3c  mov r6,r29
ram:0006ec3e  mov r29,r6
ram:0006ec40  ld.w 0x34[r29],r7
ram:0006ec44  jarl 0x0006f0ac,lp
ram:0006ec48  mov r29,r6
ram:0006ec4a  mov 0x6,r7
ram:0006ec4c  jarl 0x0006f81e,lp
ram:0006ec50  st.w r0,0x68[r29]
ram:0006ec54  st.w r0,0x70[r29]
ram:0006ec58  st.w r0,0x6c[r29]
ram:0006ec5c  st.w r0,0x74[r29]
ram:0006ec60  ld.w 0x64[r29],r10
ram:0006ec64  addi 0x58,r10,r10
ram:0006ec68  ld.h 0x0[r10],r16
ram:0006ec6c  mov r16,r17
ram:0006ec6e  add r29,r17
ram:0006ec70  mov r17,r6
ram:0006ec72  ld.w 0x4[r10],r15
ram:0006ec76  mov 0x6ec7e,lp
ram:0006ec7c  jmp [r15]
ram:0006ec7e  movhi 0x10d,r0,r13
ram:0006ec82  ld.w 0x3fac[r13],r13
ram:0006ec86  addi 0xb86,r13,r14
ram:0006ec8a  st.w r14,0x50[r29]
ram:0006ec8e  ld.w 0x64[r29],r10
ram:0006ec92  addi 0x68,r10,r10
ram:0006ec96  ld.h 0x0[r10],r11
ram:0006ec9a  mov r11,r12
ram:0006ec9c  add r29,r12
ram:0006ec9e  mov r12,r6
ram:0006eca0  ld.w 0x4[r10],r10
ram:0006eca4  mov 0x6ecac,lp
ram:0006ecaa  jmp [r10]
ram:0006ecac  ld.w 0x4[sp],lp
ram:0006ecb0  ld.w 0x0[sp],r29
ram:0006ecb4  add 0x8,sp
ram:0006ecb6  jmp [lp]
*/
