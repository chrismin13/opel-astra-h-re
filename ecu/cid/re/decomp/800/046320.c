// TempSensor_Init @ ram:00046320  (64 bytes)

/* Limits, state 0 */

void TempSensor_Init(undefined4 *param_1,undefined4 param_2)

{
  TempSensor_SetLimits(param_1,param_2);
  *param_1 = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0xb] = 0;
  param_1[5] = 0;
  return;
}


/* ---- disassembly ----
ram:00046320  add -0x8,sp
ram:00046322  st.w lp,0x4[sp]
ram:00046326  st.w r29,0x0[sp]
ram:0004632a  mov r6,r29
ram:0004632c  mov r7,r10
ram:0004632e  mov r29,r6
ram:00046330  mov r10,r7
ram:00046332  jarl 0x00046442,lp
ram:00046336  st.w r0,0x0[r29]
ram:0004633a  st.w r0,0x8[r29]
ram:0004633e  mov 0x1,r17
ram:00046340  st.b r17,0x28[r29]
ram:00046344  st.w r0,0xc[r29]
ram:00046348  st.w r0,0x10[r29]
ram:0004634c  st.w r0,0x2c[r29]
ram:00046350  st.w r0,0x14[r29]
ram:00046354  ld.w 0x4[sp],lp
ram:00046358  ld.w 0x0[sp],r29
ram:0004635c  add 0x8,sp
ram:0004635e  jmp [lp]
*/
