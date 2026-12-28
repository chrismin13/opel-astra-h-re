// CSpeed_RestartCalculation @ ram:00082454  (68 bytes)

/* Clears the ring and starts again */

void CSpeed_RestartCalculation(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  ring_clear(param_1 + 0x90);
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:00082454  add -0x8,sp
ram:00082456  st.w lp,0x4[sp]
ram:0008245a  st.w r29,0x0[sp]
ram:0008245e  mov r6,r29
ram:00082460  mov 0x1,r17
ram:00082462  st.b r17,0x38[r29]
ram:00082466  movea 0x90,r29,r6
ram:0008246a  jarl 0x000379de,lp
ram:0008246e  ld.w 0x64[r29],r10
ram:00082472  addi 0x78,r10,r10
ram:00082476  ld.h 0x0[r10],r15
ram:0008247a  mov r15,r16
ram:0008247c  add r29,r16
ram:0008247e  mov r16,r6
ram:00082480  ld.w 0x4[r10],r14
ram:00082484  mov 0x8248c,lp
ram:0008248a  jmp [r14]
ram:0008248c  ld.w 0x4[sp],lp
ram:00082490  ld.w 0x0[sp],r29
ram:00082494  add 0x8,sp
ram:00082496  jmp [lp]
*/
