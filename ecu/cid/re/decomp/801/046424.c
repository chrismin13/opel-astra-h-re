// TempSensor_Init @ ram:00046424  (64 bytes)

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
ram:00046424  add -0x8,sp
ram:00046426  st.w lp,0x4[sp]
ram:0004642a  st.w r29,0x0[sp]
ram:0004642e  mov r6,r29
ram:00046430  mov r7,r10
ram:00046432  mov r29,r6
ram:00046434  mov r10,r7
ram:00046436  jarl 0x0004654c,lp
ram:0004643a  st.w r0,0x0[r29]
ram:0004643e  st.w r0,0x8[r29]
ram:00046442  mov 0x1,r17
ram:00046444  st.b r17,0x28[r29]
ram:00046448  st.w r0,0xc[r29]
ram:0004644c  st.w r0,0x10[r29]
ram:00046450  st.w r0,0x2c[r29]
ram:00046454  st.w r0,0x14[r29]
ram:00046458  ld.w 0x4[sp],lp
ram:0004645c  ld.w 0x0[sp],r29
ram:00046460  add 0x8,sp
ram:00046462  jmp [lp]
*/
