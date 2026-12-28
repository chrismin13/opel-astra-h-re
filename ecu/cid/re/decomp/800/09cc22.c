// SettingsDB_ChangeLanguage @ ram:0009cc22  (28 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeLanguage(undefined4 param_1,undefined4 param_2)

{
  SetLanguage(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009cc22  add -0x4,sp
ram:0009cc24  st.w lp,0x0[sp]
ram:0009cc28  mov r6,r10
ram:0009cc2a  mov r7,r11
ram:0009cc2c  mov r10,r6
ram:0009cc2e  mov r11,r7
ram:0009cc30  mov 0x1,r8
ram:0009cc32  jarl 0x0009cc3e,lp
ram:0009cc36  ld.w 0x0[sp],lp
ram:0009cc3a  add 0x4,sp
ram:0009cc3c  jmp [lp]
*/
