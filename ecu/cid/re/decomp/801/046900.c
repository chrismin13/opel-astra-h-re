// BoardTempSensor_Init @ ram:00046900  (94 bytes)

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
ram:00046900  add -0xc,sp
ram:00046902  st.w lp,0x8[sp]
ram:00046906  st.w r28,0x4[sp]
ram:0004690a  st.w r29,0x0[sp]
ram:0004690e  mov r6,r29
ram:00046910  mov r7,r28
ram:00046912  movea 0x20,r29,r6
ram:00046916  mov r28,r7
ram:00046918  jarl 0x00046424,lp
ram:0004691c  ld.b 0x10[r28],r17
ram:00046920  st.b r17,0x51[r29]
ram:00046924  ld.h 0x12[r28],r16
ram:00046928  st.h r16,0x18[r29]
ram:0004692c  addi 0x10,r29,r15
ram:00046930  movea 0x20,r29,r14
ram:00046934  st.w r14,0x0[r15]
ram:00046938  addi 0x10,r29,r13
ram:0004693c  movea 0x7fff,r0,r12
ram:00046940  st.h r12,0x4[r13]
ram:00046944  st.b r0,0x1a[r29]
ram:00046948  mov 0x1,r11
ram:0004694a  st.b r11,0x50[r29]
ram:0004694e  ld.w 0x8[sp],lp
ram:00046952  ld.w 0x0[sp],r29
ram:00046956  ld.w 0x4[sp],r28
ram:0004695a  add 0xc,sp
ram:0004695c  jmp [lp]
*/
