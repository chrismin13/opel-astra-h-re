// CConsumptionBase_RestartCalculation @ ram:00074006  (58 bytes)

/* Restarts the counters after a signal loss */

void CConsumptionBase_RestartCalculation(int param_1)

{
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  (**(code **)(*(int *)(param_1 + 100) + 0x7c))
            (*(short *)(*(int *)(param_1 + 100) + 0x78) + param_1);
  return;
}


/* ---- disassembly ----
ram:00074006  add -0x4,sp
ram:00074008  st.w lp,0x0[sp]
ram:0007400c  mov r6,r11
ram:0007400e  mov 0x1,r17
ram:00074010  st.b r17,0x38[r11]
ram:00074014  mov 0x1,r16
ram:00074016  st.b r16,0xa4[r11]
ram:0007401a  ld.w 0x64[r11],r10
ram:0007401e  addi 0x78,r10,r10
ram:00074022  ld.h 0x0[r10],r14
ram:00074026  mov r14,r15
ram:00074028  add r11,r15
ram:0007402a  mov r15,r6
ram:0007402c  ld.w 0x4[r10],r13
ram:00074030  mov 0x74038,lp
ram:00074036  jmp [r13]
ram:00074038  ld.w 0x0[sp],lp
ram:0007403c  add 0x4,sp
ram:0007403e  jmp [lp]
*/
