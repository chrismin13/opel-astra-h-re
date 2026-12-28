// CConsumptionBase_RestartCalculation @ ram:00074590  (58 bytes)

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
ram:00074590  add -0x4,sp
ram:00074592  st.w lp,0x0[sp]
ram:00074596  mov r6,r11
ram:00074598  mov 0x1,r17
ram:0007459a  st.b r17,0x38[r11]
ram:0007459e  mov 0x1,r16
ram:000745a0  st.b r16,0xa4[r11]
ram:000745a4  ld.w 0x64[r11],r10
ram:000745a8  addi 0x78,r10,r10
ram:000745ac  ld.h 0x0[r10],r14
ram:000745b0  mov r14,r15
ram:000745b2  add r11,r15
ram:000745b4  mov r15,r6
ram:000745b6  ld.w 0x4[r10],r13
ram:000745ba  mov 0x745c2,lp
ram:000745c0  jmp [r13]
ram:000745c2  ld.w 0x0[sp],lp
ram:000745c6  add 0x4,sp
ram:000745c8  jmp [lp]
*/
