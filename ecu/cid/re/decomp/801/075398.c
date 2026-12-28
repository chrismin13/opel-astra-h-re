// IC_SelectUnitText @ ram:00075398  (66 bytes)

/* Text 9 (per hour) or 7 (per distance) of the unit table */

void IC_SelectUnitText(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar1 = UnitText_Get(&units_now,9);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  else {
    uVar1 = UnitText_Get(&units_now,7);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:00075398  add -0x8,sp
ram:0007539a  st.w lp,0x4[sp]
ram:0007539e  st.w r29,0x0[sp]
ram:000753a2  mov r6,r29
ram:000753a4  ld.w 0xd0[r29],r17
ram:000753a8  cmp r0,r17
ram:000753aa  bne 0x000753be
ram:000753ac  mov 0x10c27d0,r6
ram:000753b2  mov 0x9,r7
ram:000753b4  jarl 0x000a3a50,lp
ram:000753b8  st.w r10,0x58[r29]
ram:000753bc  br 0x000753ce
ram:000753be  LAB_ram_000753be: mov 0x10c27d0,r6
ram:000753c4  mov 0x7,r7
ram:000753c6  jarl 0x000a3a50,lp
ram:000753ca  st.w r10,0x58[r29]
ram:000753ce  LAB_ram_000753ce: ld.w 0x4[sp],lp
ram:000753d2  ld.w 0x0[sp],r29
ram:000753d6  add 0x8,sp
ram:000753d8  jmp [lp]
*/
