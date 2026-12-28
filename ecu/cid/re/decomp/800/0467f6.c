// BoardTempSensor_Init @ ram:000467f6  (94 bytes)

/* EEPROM values: ADC limits, LED offset (+0x51), default temperature (+0x18) */

void BoardTempSensor_Init(int param_1,int param_2)

{
  TempSensor_Init(param_1 + 0x20,param_2);
  *(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x12);
  *(int *)(param_1 + 0x10) = param_1 + 0x20;
  *(undefined2 *)(param_1 + 0x14) = 0x7fff;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}


/* ---- disassembly ----
ram:000467f6  add -0xc,sp
ram:000467f8  st.w lp,0x8[sp]
ram:000467fc  st.w r28,0x4[sp]
ram:00046800  st.w r29,0x0[sp]
ram:00046804  mov r6,r29
ram:00046806  mov r7,r28
ram:00046808  movea 0x20,r29,r6
ram:0004680c  mov r28,r7
ram:0004680e  jarl 0x00046320,lp
ram:00046812  ld.b 0x10[r28],r17
ram:00046816  st.b r17,0x51[r29]
ram:0004681a  ld.h 0x12[r28],r16
ram:0004681e  st.h r16,0x18[r29]
ram:00046822  addi 0x10,r29,r15
ram:00046826  movea 0x20,r29,r14
ram:0004682a  st.w r14,0x0[r15]
ram:0004682e  addi 0x10,r29,r13
ram:00046832  movea 0x7fff,r0,r12
ram:00046836  st.h r12,0x4[r13]
ram:0004683a  st.b r0,0x1a[r29]
ram:0004683e  mov 0x1,r11
ram:00046840  st.b r11,0x50[r29]
ram:00046844  ld.w 0x8[sp],lp
ram:00046848  ld.w 0x0[sp],r29
ram:0004684c  ld.w 0x4[sp],r28
ram:00046850  add 0xc,sp
ram:00046852  jmp [lp]
*/
