// SettingsDB_ChangeLanguage @ ram:0009dad4  (28 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeLanguage(undefined4 param_1,undefined4 param_2)

{
  SetLanguage(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009dad4  add -0x4,sp
ram:0009dad6  st.w lp,0x0[sp]
ram:0009dada  mov r6,r10
ram:0009dadc  mov r7,r11
ram:0009dade  mov r10,r6
ram:0009dae0  mov r11,r7
ram:0009dae2  mov 0x1,r8
ram:0009dae4  jarl 0x0009daf0,lp
ram:0009dae8  ld.w 0x0[sp],lp
ram:0009daec  add 0x4,sp
ram:0009daee  jmp [lp]
*/
