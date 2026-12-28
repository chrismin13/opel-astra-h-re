// SettingsDB_ChangeDayNight @ ram:0009ce22  (28 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeDayNight(undefined4 param_1,undefined4 param_2)

{
  SetDayNightMode(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009ce22  add -0x4,sp
ram:0009ce24  st.w lp,0x0[sp]
ram:0009ce28  mov r6,r10
ram:0009ce2a  mov r7,r11
ram:0009ce2c  mov r10,r6
ram:0009ce2e  mov r11,r7
ram:0009ce30  mov 0x1,r8
ram:0009ce32  jarl 0x0009ce3e,lp
ram:0009ce36  ld.w 0x0[sp],lp
ram:0009ce3a  add 0x4,sp
ram:0009ce3c  jmp [lp]
*/
