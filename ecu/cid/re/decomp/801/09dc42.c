// SettingsDB_ChangeIgnitionLogic @ ram:0009dc42  (32 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeIgnitionLogic(undefined4 param_1,undefined1 param_2)

{
  SetIgnitionLogic(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009dc42  add -0x4,sp
ram:0009dc44  st.w lp,0x0[sp]
ram:0009dc48  mov r6,r11
ram:0009dc4a  mov r7,r10
ram:0009dc4c  zxb r10
ram:0009dc4e  mov r11,r6
ram:0009dc50  mov r10,r17
ram:0009dc52  mov r17,r7
ram:0009dc54  mov 0x1,r8
ram:0009dc56  jarl 0x0009dc62,lp
ram:0009dc5a  ld.w 0x0[sp],lp
ram:0009dc5e  add 0x4,sp
ram:0009dc60  jmp [lp]
*/
