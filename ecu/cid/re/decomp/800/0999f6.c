// CSetUnitsPage_Choose @ ram:000999f6  (36 bytes)

/* Sets the units */

void CSetUnitsPage_Choose(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = SettingsDB_Instance();
  SettingsDB_ChangeUnits(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000999f6  add -0x8,sp
ram:000999f8  st.w lp,0x4[sp]
ram:000999fc  st.w r29,0x0[sp]
ram:00099a00  mov r7,r29
ram:00099a02  jarl 0x0009cb10,lp
ram:00099a06  mov r10,r6
ram:00099a08  mov r29,r7
ram:00099a0a  jarl 0x0009ccdc,lp
ram:00099a0e  ld.w 0x4[sp],lp
ram:00099a12  ld.w 0x0[sp],r29
ram:00099a16  add 0x8,sp
ram:00099a18  jmp [lp]
*/
