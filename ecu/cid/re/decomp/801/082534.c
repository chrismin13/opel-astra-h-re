// CSpeed_LoadUnitText @ ram:00082534  (40 bytes)

/* Unit text 1 (km/h or mph) */

void CSpeed_LoadUnitText(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = UnitText_Get(&units_now,1);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00082534  add -0x8,sp
ram:00082536  st.w lp,0x4[sp]
ram:0008253a  st.w r29,0x0[sp]
ram:0008253e  mov r6,r29
ram:00082540  mov 0x10c27d0,r6
ram:00082546  mov 0x1,r7
ram:00082548  jarl 0x000a3a50,lp
ram:0008254c  st.w r10,0x58[r29]
ram:00082550  ld.w 0x4[sp],lp
ram:00082554  ld.w 0x0[sp],r29
ram:00082558  add 0x8,sp
ram:0008255a  jmp [lp]
*/
