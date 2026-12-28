// CAverageSpeed_Reset @ ram:0006edd6  (134 bytes)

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
  *(int *)(param_1 + 0x50) = DAT_ram_010d48d4 + 0xb86;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006edd6  add -0x8,sp
ram:0006edd8  st.w lp,0x4[sp]
ram:0006eddc  st.w r29,0x0[sp]
ram:0006ede0  mov r6,r29
ram:0006ede2  mov r29,r6
ram:0006ede4  ld.w 0x34[r29],r7
ram:0006ede8  jarl 0x0006f250,lp
ram:0006edec  mov r29,r6
ram:0006edee  mov 0x6,r7
ram:0006edf0  jarl 0x0006f9c2,lp
ram:0006edf4  st.w r0,0x68[r29]
ram:0006edf8  st.w r0,0x70[r29]
ram:0006edfc  st.w r0,0x6c[r29]
ram:0006ee00  st.w r0,0x74[r29]
ram:0006ee04  ld.w 0x64[r29],r10
ram:0006ee08  addi 0x58,r10,r10
ram:0006ee0c  ld.h 0x0[r10],r16
ram:0006ee10  mov r16,r17
ram:0006ee12  add r29,r17
ram:0006ee14  mov r17,r6
ram:0006ee16  ld.w 0x4[r10],r15
ram:0006ee1a  mov 0x6ee22,lp
ram:0006ee20  jmp [r15]
ram:0006ee22  movhi 0x10d,r0,r13
ram:0006ee26  ld.w 0x48d4[r13],r13
ram:0006ee2a  addi 0xb86,r13,r14
ram:0006ee2e  st.w r14,0x50[r29]
ram:0006ee32  ld.w 0x64[r29],r10
ram:0006ee36  addi 0x68,r10,r10
ram:0006ee3a  ld.h 0x0[r10],r11
ram:0006ee3e  mov r11,r12
ram:0006ee40  add r29,r12
ram:0006ee42  mov r12,r6
ram:0006ee44  ld.w 0x4[r10],r10
ram:0006ee48  mov 0x6ee50,lp
ram:0006ee4e  jmp [r10]
ram:0006ee50  ld.w 0x4[sp],lp
ram:0006ee54  ld.w 0x0[sp],r29
ram:0006ee58  add 0x8,sp
ram:0006ee5a  jmp [lp]
*/
