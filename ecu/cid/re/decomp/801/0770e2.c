// CAbsConsumption_Reset @ ram:000770e2  (120 bytes)

/* Shows 0.0 at once and stores it */

void CAbsConsumption_Reset(int param_1)

{
  CAbsConsumption_Clear(param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  CBcFunction_Init(param_1,*(undefined4 *)(param_1 + 0x34));
  CBcFunction_SetState(param_1,6);
  *(undefined4 *)(param_1 + 0x50) = DAT_ram_010d48d4;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:000770e2  add -0x8,sp
ram:000770e4  st.w lp,0x4[sp]
ram:000770e8  st.w r29,0x0[sp]
ram:000770ec  mov r6,r29
ram:000770ee  mov r29,r6
ram:000770f0  jarl 0x000770d8,lp
ram:000770f4  ld.w 0x64[r29],r10
ram:000770f8  addi 0xa8,r10,r10
ram:000770fc  ld.h 0x0[r10],r16
ram:00077100  mov r16,r17
ram:00077102  add r29,r17
ram:00077104  mov r17,r6
ram:00077106  ld.w 0x4[r10],r15
ram:0007710a  mov 0x77112,lp
ram:00077110  jmp [r15]
ram:00077112  mov r29,r6
ram:00077114  ld.w 0x34[r29],r7
ram:00077118  jarl 0x0006f250,lp
ram:0007711c  mov r29,r6
ram:0007711e  mov 0x6,r7
ram:00077120  jarl 0x0006f9c2,lp
ram:00077124  movhi 0x10d,r0,r14
ram:00077128  ld.w 0x48d4[r14],r14
ram:0007712c  st.w r14,0x50[r29]
ram:00077130  ld.w 0x64[r29],r10
ram:00077134  addi 0x68,r10,r10
ram:00077138  ld.h 0x0[r10],r12
ram:0007713c  mov r12,r13
ram:0007713e  add r29,r13
ram:00077140  mov r13,r6
ram:00077142  ld.w 0x4[r10],r11
ram:00077146  mov 0x7714e,lp
ram:0007714c  jmp [r11]
ram:0007714e  ld.w 0x4[sp],lp
ram:00077152  ld.w 0x0[sp],r29
ram:00077156  add 0x8,sp
ram:00077158  jmp [lp]
*/
