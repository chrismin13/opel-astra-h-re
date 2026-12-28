// CConsumptionBase_StartAccumulate @ ram:00073f9c  (106 bytes)

/* Restarts fuel and distance counters and recalculates */

void CConsumptionBase_StartAccumulate(int param_1)

{
  CCounterInput_Restart(param_1 + 0x68);
  CParkHeaterCounter_Restart(param_1 + 0x84);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  *(undefined1 *)(param_1 + 0xa4) = 1;
  return;
}


/* ---- disassembly ----
ram:00073f9c  add -0x8,sp
ram:00073f9e  st.w lp,0x4[sp]
ram:00073fa2  st.w r29,0x0[sp]
ram:00073fa6  mov r6,r29
ram:00073fa8  movea 0x68,r29,r6
ram:00073fac  jarl 0x0007a5b8,lp
ram:00073fb0  movea 0x84,r29,r6
ram:00073fb4  jarl 0x00074130,lp
ram:00073fb8  ld.w 0x64[r29],r10
ram:00073fbc  addi 0xa0,r10,r10
ram:00073fc0  ld.h 0x0[r10],r16
ram:00073fc4  mov r16,r17
ram:00073fc6  add r29,r17
ram:00073fc8  mov r17,r6
ram:00073fca  ld.w 0x4[r10],r15
ram:00073fce  mov 0x73fd6,lp
ram:00073fd4  jmp [r15]
ram:00073fd6  ld.w 0x64[r29],r10
ram:00073fda  addi 0xb0,r10,r10
ram:00073fde  ld.h 0x0[r10],r13
ram:00073fe2  mov r13,r14
ram:00073fe4  add r29,r14
ram:00073fe6  mov r14,r6
ram:00073fe8  ld.w 0x4[r10],r12
ram:00073fec  mov 0x73ff4,lp
ram:00073ff2  jmp [r12]
ram:00073ff4  mov 0x1,r11
ram:00073ff6  st.b r11,0xa4[r29]
ram:00073ffa  ld.w 0x4[sp],lp
ram:00073ffe  ld.w 0x0[sp],r29
ram:00074002  add 0x8,sp
ram:00074004  jmp [lp]
*/
