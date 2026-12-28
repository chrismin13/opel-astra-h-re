// CAverageSpeed_RestartCalculation @ ram:0006eaca  (52 bytes)

/* Marks the counters to be restarted after a signal loss */

void CAverageSpeed_RestartCalculation(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006eaca  add -0x4,sp
ram:0006eacc  st.w lp,0x0[sp]
ram:0006ead0  mov r6,r11
ram:0006ead2  mov 0x1,r17
ram:0006ead4  st.b r17,0x38[r11]
ram:0006ead8  ld.w 0x64[r11],r10
ram:0006eadc  addi 0x78,r10,r10
ram:0006eae0  ld.h 0x0[r10],r15
ram:0006eae4  mov r15,r16
ram:0006eae6  add r11,r16
ram:0006eae8  mov r16,r6
ram:0006eaea  ld.w 0x4[r10],r14
ram:0006eaee  mov 0x6eaf6,lp
ram:0006eaf4  jmp [r14]
ram:0006eaf6  ld.w 0x0[sp],lp
ram:0006eafa  add 0x4,sp
ram:0006eafc  jmp [lp]
*/
