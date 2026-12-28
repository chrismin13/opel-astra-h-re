// SettingsDB_ChangeUnits @ ram:0009ccdc  (28 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeUnits(undefined4 param_1,undefined4 param_2)

{
  SetUnits(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009ccdc  add -0x4,sp
ram:0009ccde  st.w lp,0x0[sp]
ram:0009cce2  mov r6,r10
ram:0009cce4  mov r7,r11
ram:0009cce6  mov r10,r6
ram:0009cce8  mov r11,r7
ram:0009ccea  mov 0x1,r8
ram:0009ccec  jarl 0x0009ccf8,lp
ram:0009ccf0  ld.w 0x0[sp],lp
ram:0009ccf4  add 0x4,sp
ram:0009ccf6  jmp [lp]
*/
