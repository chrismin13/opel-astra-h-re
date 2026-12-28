// SettingsDB_ChangeUnits @ ram:0009db8e  (28 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeUnits(undefined4 param_1,undefined4 param_2)

{
  SetUnits(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009db8e  add -0x4,sp
ram:0009db90  st.w lp,0x0[sp]
ram:0009db94  mov r6,r10
ram:0009db96  mov r7,r11
ram:0009db98  mov r10,r6
ram:0009db9a  mov r11,r7
ram:0009db9c  mov 0x1,r8
ram:0009db9e  jarl 0x0009dbaa,lp
ram:0009dba2  ld.w 0x0[sp],lp
ram:0009dba6  add 0x4,sp
ram:0009dba8  jmp [lp]
*/
