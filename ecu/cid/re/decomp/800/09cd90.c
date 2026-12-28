// SettingsDB_ChangeIgnitionLogic @ ram:0009cd90  (32 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeIgnitionLogic(undefined4 param_1,undefined1 param_2)

{
  SetIgnitionLogic(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009cd90  add -0x4,sp
ram:0009cd92  st.w lp,0x0[sp]
ram:0009cd96  mov r6,r11
ram:0009cd98  mov r7,r10
ram:0009cd9a  zxb r10
ram:0009cd9c  mov r11,r6
ram:0009cd9e  mov r10,r17
ram:0009cda0  mov r17,r7
ram:0009cda2  mov 0x1,r8
ram:0009cda4  jarl 0x0009cdb0,lp
ram:0009cda8  ld.w 0x0[sp],lp
ram:0009cdac  add 0x4,sp
ram:0009cdae  jmp [lp]
*/
