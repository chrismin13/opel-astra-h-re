// CAvgConsumption_SelectUnitText @ ram:00077f38  (40 bytes)

/* Unit text 7 */

void CAvgConsumption_SelectUnitText(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnitText_Get(&units_now,7);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00077f38  add -0x8,sp
ram:00077f3a  st.w lp,0x4[sp]
ram:00077f3e  st.w r29,0x0[sp]
ram:00077f42  mov r6,r29
ram:00077f44  mov 0x10c27d0,r6
ram:00077f4a  mov 0x7,r7
ram:00077f4c  jarl 0x000a3a50,lp
ram:00077f50  st.w r10,0x58[r29]
ram:00077f54  ld.w 0x4[sp],lp
ram:00077f58  ld.w 0x0[sp],r29
ram:00077f5c  add 0x8,sp
ram:00077f5e  jmp [lp]
*/
