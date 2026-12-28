// CAvgConsumption_SelectUnitText @ ram:000779ae  (40 bytes)

/* Unit text 7 */

void CAvgConsumption_SelectUnitText(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnitText_Get(&units_now,7);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  return;
}


/* ---- disassembly ----
ram:000779ae  add -0x8,sp
ram:000779b0  st.w lp,0x4[sp]
ram:000779b4  st.w r29,0x0[sp]
ram:000779b8  mov r6,r29
ram:000779ba  mov 0x10c1ea8,r6
ram:000779c0  mov 0x7,r7
ram:000779c2  jarl 0x000a2b9e,lp
ram:000779c6  st.w r10,0x58[r29]
ram:000779ca  ld.w 0x4[sp],lp
ram:000779ce  ld.w 0x0[sp],r29
ram:000779d2  add 0x8,sp
ram:000779d4  jmp [lp]
*/
