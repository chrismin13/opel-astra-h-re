// IC_SelectUnitText @ ram:00074e0e  (66 bytes)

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
ram:00074e0e  add -0x8,sp
ram:00074e10  st.w lp,0x4[sp]
ram:00074e14  st.w r29,0x0[sp]
ram:00074e18  mov r6,r29
ram:00074e1a  ld.w 0xd0[r29],r17
ram:00074e1e  cmp r0,r17
ram:00074e20  bne 0x00074e34
ram:00074e22  mov 0x10c1ea8,r6
ram:00074e28  mov 0x9,r7
ram:00074e2a  jarl 0x000a2b9e,lp
ram:00074e2e  st.w r10,0x58[r29]
ram:00074e32  br 0x00074e44
ram:00074e34  LAB_ram_00074e34: mov 0x10c1ea8,r6
ram:00074e3a  mov 0x7,r7
ram:00074e3c  jarl 0x000a2b9e,lp
ram:00074e40  st.w r10,0x58[r29]
ram:00074e44  LAB_ram_00074e44: ld.w 0x4[sp],lp
ram:00074e48  ld.w 0x0[sp],r29
ram:00074e4c  add 0x8,sp
ram:00074e4e  jmp [lp]
*/
