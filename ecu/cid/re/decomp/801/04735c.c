// CidLcdTempCalc_Init @ ram:0004735c  (78 bytes)

/* (limits, substitute temperature) */

void CidLcdTempCalc_Init(int *param_1,undefined4 param_2,undefined2 param_3)

{
  TempSensor_Init(param_1 + 9,param_2);
  *param_1 = (int)(param_1 + 9);
  *(undefined2 *)(param_1 + 1) = 0x7fff;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 6) = param_3;
  return;
}


/* ---- disassembly ----
ram:0004735c  add -0xc,sp
ram:0004735e  st.w lp,0x8[sp]
ram:00047362  st.w r28,0x4[sp]
ram:00047366  st.w r29,0x0[sp]
ram:0004736a  mov r6,r29
ram:0004736c  mov r7,r10
ram:0004736e  mov r8,r28
ram:00047370  sxh r28
ram:00047372  movea 0x24,r29,r6
ram:00047376  mov r10,r7
ram:00047378  jarl 0x00046424,lp
ram:0004737c  movea 0x24,r29,r17
ram:00047380  st.w r17,0x0[r29]
ram:00047384  movea 0x7fff,r0,r16
ram:00047388  st.h r16,0x4[r29]
ram:0004738c  mov 0x1,r15
ram:0004738e  st.b r15,0x54[r29]
ram:00047392  st.b r0,0x1a[r29]
ram:00047396  st.h r28,0x18[r29]
ram:0004739a  ld.w 0x8[sp],lp
ram:0004739e  ld.w 0x0[sp],r29
ram:000473a2  ld.w 0x4[sp],r28
ram:000473a6  add 0xc,sp
ram:000473a8  jmp [lp]
*/
