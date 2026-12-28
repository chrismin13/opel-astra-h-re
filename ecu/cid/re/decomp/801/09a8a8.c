// CSetUnitsPage_Choose @ ram:0009a8a8  (36 bytes)

/* Sets the units */

void CSetUnitsPage_Choose(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = SettingsDB_Instance();
  SettingsDB_ChangeUnits(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:0009a8a8  add -0x8,sp
ram:0009a8aa  st.w lp,0x4[sp]
ram:0009a8ae  st.w r29,0x0[sp]
ram:0009a8b2  mov r7,r29
ram:0009a8b4  jarl 0x0009d9c2,lp
ram:0009a8b8  mov r10,r6
ram:0009a8ba  mov r29,r7
ram:0009a8bc  jarl 0x0009db8e,lp
ram:0009a8c0  ld.w 0x4[sp],lp
ram:0009a8c4  ld.w 0x0[sp],r29
ram:0009a8c8  add 0x8,sp
ram:0009a8ca  jmp [lp]
*/
