// CRange_StartInit @ ram:0007f9b8  (132 bytes)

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
ram:0007f9b8  add -0x8,sp
ram:0007f9ba  st.w lp,0x4[sp]
ram:0007f9be  st.w r29,0x0[sp]
ram:0007f9c2  mov r6,r29
ram:0007f9c4  mov 0x1,r17
ram:0007f9c6  st.b r17,0x540[r29]
ram:0007f9ca  st.w r0,0x4c0[r29]
ram:0007f9ce  movea 0x4c0,r29,r15
ram:0007f9d2  addi 0x4,r15,r16
ram:0007f9d6  st.w r0,0x0[r16]
ram:0007f9da  movea 0x4c0,r29,r13
ram:0007f9de  addi 0x8,r13,r14
ram:0007f9e2  st.w r0,0x0[r14]
ram:0007f9e6  movea 0x4cc,r29,r6
ram:0007f9ea  jarl 0x0007ab42,lp
ram:0007f9ee  movea 0x4cc,r29,r11
ram:0007f9f2  addi 0x18,r11,r12
ram:0007f9f6  mov r12,r6
ram:0007f9f8  jarl 0x0007ab42,lp
ram:0007f9fc  movea 0x4cc,r29,r17
ram:0007fa00  addi 0x30,r17,r10
ram:0007fa04  mov r10,r6
ram:0007fa06  jarl 0x0007ab42,lp
ram:0007fa0a  st.b r0,0x470[r29]
ram:0007fa0e  mov 0x1,r16
ram:0007fa10  st.w r16,0x4b4[r29]
ram:0007fa14  st.w r0,0x4bc[r29]
ram:0007fa18  st.b r0,0x470[r29]
ram:0007fa1c  mov r29,r6
ram:0007fa1e  mov 0x9,r7
ram:0007fa20  jarl 0x0006f9c2,lp
ram:0007fa24  st.w r0,0x4b8[r29]
ram:0007fa28  st.b r0,0x557[r29]
ram:0007fa2c  st.b r0,0x556[r29]
ram:0007fa30  ld.w 0x4[sp],lp
ram:0007fa34  ld.w 0x0[sp],r29
ram:0007fa38  add 0x8,sp
ram:0007fa3a  jmp [lp]
*/
