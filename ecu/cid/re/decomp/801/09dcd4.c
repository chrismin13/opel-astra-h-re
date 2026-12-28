// SettingsDB_ChangeDayNight @ ram:0009dcd4  (28 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeDayNight(undefined4 param_1,undefined4 param_2)

{
  SetDayNightMode(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009dcd4  add -0x4,sp
ram:0009dcd6  st.w lp,0x0[sp]
ram:0009dcda  mov r6,r10
ram:0009dcdc  mov r7,r11
ram:0009dcde  mov r10,r6
ram:0009dce0  mov r11,r7
ram:0009dce2  mov 0x1,r8
ram:0009dce4  jarl 0x0009dcf0,lp
ram:0009dce8  ld.w 0x0[sp],lp
ram:0009dcec  add 0x4,sp
ram:0009dcee  jmp [lp]
*/
