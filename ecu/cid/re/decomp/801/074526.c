// CConsumptionBase_StartAccumulate @ ram:00074526  (106 bytes)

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
ram:00074526  add -0x8,sp
ram:00074528  st.w lp,0x4[sp]
ram:0007452c  st.w r29,0x0[sp]
ram:00074530  mov r6,r29
ram:00074532  movea 0x68,r29,r6
ram:00074536  jarl 0x0007ab42,lp
ram:0007453a  movea 0x84,r29,r6
ram:0007453e  jarl 0x000746ba,lp
ram:00074542  ld.w 0x64[r29],r10
ram:00074546  addi 0xa0,r10,r10
ram:0007454a  ld.h 0x0[r10],r16
ram:0007454e  mov r16,r17
ram:00074550  add r29,r17
ram:00074552  mov r17,r6
ram:00074554  ld.w 0x4[r10],r15
ram:00074558  mov 0x74560,lp
ram:0007455e  jmp [r15]
ram:00074560  ld.w 0x64[r29],r10
ram:00074564  addi 0xb0,r10,r10
ram:00074568  ld.h 0x0[r10],r13
ram:0007456c  mov r13,r14
ram:0007456e  add r29,r14
ram:00074570  mov r14,r6
ram:00074572  ld.w 0x4[r10],r12
ram:00074576  mov 0x7457e,lp
ram:0007457c  jmp [r12]
ram:0007457e  mov 0x1,r11
ram:00074580  st.b r11,0xa4[r29]
ram:00074584  ld.w 0x4[sp],lp
ram:00074588  ld.w 0x0[sp],r29
ram:0007458c  add 0x8,sp
ram:0007458e  jmp [lp]
*/
