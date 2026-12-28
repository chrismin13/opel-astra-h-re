// CAverageSpeed_StartAccumulate @ ram:0006ec2c  (66 bytes)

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
ram:0006ec2c  add -0x8,sp
ram:0006ec2e  st.w lp,0x4[sp]
ram:0006ec32  st.w r29,0x0[sp]
ram:0006ec36  mov r6,r29
ram:0006ec38  st.w r0,0x78[r29]
ram:0006ec3c  movea 0x7c,r29,r6
ram:0006ec40  jarl 0x0007ab42,lp
ram:0006ec44  ld.w 0x64[r29],r10
ram:0006ec48  addi 0xa0,r10,r10
ram:0006ec4c  ld.h 0x0[r10],r16
ram:0006ec50  mov r16,r17
ram:0006ec52  add r29,r17
ram:0006ec54  mov r17,r6
ram:0006ec56  ld.w 0x4[r10],r15
ram:0006ec5a  mov 0x6ec62,lp
ram:0006ec60  jmp [r15]
ram:0006ec62  ld.w 0x4[sp],lp
ram:0006ec66  ld.w 0x0[sp],r29
ram:0006ec6a  add 0x8,sp
ram:0006ec6c  jmp [lp]
*/
