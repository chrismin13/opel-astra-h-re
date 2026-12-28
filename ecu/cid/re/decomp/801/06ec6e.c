// CAverageSpeed_RestartCalculation @ ram:0006ec6e  (52 bytes)

/* Marks the counters to be restarted after a signal loss */

void CAverageSpeed_RestartCalculation(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006ec6e  add -0x4,sp
ram:0006ec70  st.w lp,0x0[sp]
ram:0006ec74  mov r6,r11
ram:0006ec76  mov 0x1,r17
ram:0006ec78  st.b r17,0x38[r11]
ram:0006ec7c  ld.w 0x64[r11],r10
ram:0006ec80  addi 0x78,r10,r10
ram:0006ec84  ld.h 0x0[r10],r15
ram:0006ec88  mov r15,r16
ram:0006ec8a  add r11,r16
ram:0006ec8c  mov r16,r6
ram:0006ec8e  ld.w 0x4[r10],r14
ram:0006ec92  mov 0x6ec9a,lp
ram:0006ec98  jmp [r14]
ram:0006ec9a  ld.w 0x0[sp],lp
ram:0006ec9e  add 0x4,sp
ram:0006eca0  jmp [lp]
*/
