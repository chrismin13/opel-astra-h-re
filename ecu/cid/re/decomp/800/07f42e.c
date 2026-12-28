// CRange_StartInit @ ram:0007f42e  (132 bytes)

/* Ignition off or signals back: state RANGE_INIT, counters restarted, averaging starts again */

void CRange_StartInit(int param_1)

{
  *(undefined1 *)(param_1 + 0x540) = 1;
  *(undefined4 *)(param_1 + 0x4c0) = 0;
  *(undefined4 *)(param_1 + 0x4c4) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  CCounterInput_Restart(param_1 + 0x4cc);
  CCounterInput_Restart(param_1 + 0x4e4);
  CCounterInput_Restart(param_1 + 0x4fc);
  *(undefined1 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 1;
  *(undefined4 *)(param_1 + 0x4bc) = 0;
  *(undefined1 *)(param_1 + 0x470) = 0;
  CBcFunction_SetState(param_1,9);
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined1 *)(param_1 + 0x557) = 0;
  *(undefined1 *)(param_1 + 0x556) = 0;
  return;
}


/* ---- disassembly ----
ram:0007f42e  add -0x8,sp
ram:0007f430  st.w lp,0x4[sp]
ram:0007f434  st.w r29,0x0[sp]
ram:0007f438  mov r6,r29
ram:0007f43a  mov 0x1,r17
ram:0007f43c  st.b r17,0x540[r29]
ram:0007f440  st.w r0,0x4c0[r29]
ram:0007f444  movea 0x4c0,r29,r15
ram:0007f448  addi 0x4,r15,r16
ram:0007f44c  st.w r0,0x0[r16]
ram:0007f450  movea 0x4c0,r29,r13
ram:0007f454  addi 0x8,r13,r14
ram:0007f458  st.w r0,0x0[r14]
ram:0007f45c  movea 0x4cc,r29,r6
ram:0007f460  jarl 0x0007a5b8,lp
ram:0007f464  movea 0x4cc,r29,r11
ram:0007f468  addi 0x18,r11,r12
ram:0007f46c  mov r12,r6
ram:0007f46e  jarl 0x0007a5b8,lp
ram:0007f472  movea 0x4cc,r29,r17
ram:0007f476  addi 0x30,r17,r10
ram:0007f47a  mov r10,r6
ram:0007f47c  jarl 0x0007a5b8,lp
ram:0007f480  st.b r0,0x470[r29]
ram:0007f484  mov 0x1,r16
ram:0007f486  st.w r16,0x4b4[r29]
ram:0007f48a  st.w r0,0x4bc[r29]
ram:0007f48e  st.b r0,0x470[r29]
ram:0007f492  mov r29,r6
ram:0007f494  mov 0x9,r7
ram:0007f496  jarl 0x0006f81e,lp
ram:0007f49a  st.w r0,0x4b8[r29]
ram:0007f49e  st.b r0,0x557[r29]
ram:0007f4a2  st.b r0,0x556[r29]
ram:0007f4a6  ld.w 0x4[sp],lp
ram:0007f4aa  ld.w 0x0[sp],r29
ram:0007f4ae  add 0x8,sp
ram:0007f4b0  jmp [lp]
*/
