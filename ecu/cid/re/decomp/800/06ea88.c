// CAverageSpeed_StartAccumulate @ ram:0006ea88  (66 bytes)

/* Restarts the distance counter, then recalculates */

void CAverageSpeed_StartAccumulate(int param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  CCounterInput_Restart(param_1 + 0x7c);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006ea88  add -0x8,sp
ram:0006ea8a  st.w lp,0x4[sp]
ram:0006ea8e  st.w r29,0x0[sp]
ram:0006ea92  mov r6,r29
ram:0006ea94  st.w r0,0x78[r29]
ram:0006ea98  movea 0x7c,r29,r6
ram:0006ea9c  jarl 0x0007a5b8,lp
ram:0006eaa0  ld.w 0x64[r29],r10
ram:0006eaa4  addi 0xa0,r10,r10
ram:0006eaa8  ld.h 0x0[r10],r16
ram:0006eaac  mov r16,r17
ram:0006eaae  add r29,r17
ram:0006eab0  mov r17,r6
ram:0006eab2  ld.w 0x4[r10],r15
ram:0006eab6  mov 0x6eabe,lp
ram:0006eabc  jmp [r15]
ram:0006eabe  ld.w 0x4[sp],lp
ram:0006eac2  ld.w 0x0[sp],r29
ram:0006eac6  add 0x8,sp
ram:0006eac8  jmp [lp]
*/
