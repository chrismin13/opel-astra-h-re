// CidLcdTempCalc_Init @ ram:00047252  (78 bytes)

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
ram:00047252  add -0xc,sp
ram:00047254  st.w lp,0x8[sp]
ram:00047258  st.w r28,0x4[sp]
ram:0004725c  st.w r29,0x0[sp]
ram:00047260  mov r6,r29
ram:00047262  mov r7,r10
ram:00047264  mov r8,r28
ram:00047266  sxh r28
ram:00047268  movea 0x24,r29,r6
ram:0004726c  mov r10,r7
ram:0004726e  jarl 0x00046320,lp
ram:00047272  movea 0x24,r29,r17
ram:00047276  st.w r17,0x0[r29]
ram:0004727a  movea 0x7fff,r0,r16
ram:0004727e  st.h r16,0x4[r29]
ram:00047282  mov 0x1,r15
ram:00047284  st.b r15,0x54[r29]
ram:00047288  st.b r0,0x1a[r29]
ram:0004728c  st.h r28,0x18[r29]
ram:00047290  ld.w 0x8[sp],lp
ram:00047294  ld.w 0x0[sp],r29
ram:00047298  ld.w 0x4[sp],r28
ram:0004729c  add 0xc,sp
ram:0004729e  jmp [lp]
*/
