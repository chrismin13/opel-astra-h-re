// SettingsDB_ChangeContrast @ ram:0009cc00  (32 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeContrast(undefined4 param_1,char param_2)

{
  SetContrast(param_1,(int)param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009cc00  add -0x4,sp
ram:0009cc02  st.w lp,0x0[sp]
ram:0009cc06  mov r6,r11
ram:0009cc08  mov r7,r10
ram:0009cc0a  sxb r10
ram:0009cc0c  mov r11,r6
ram:0009cc0e  mov r10,r17
ram:0009cc10  mov r17,r7
ram:0009cc12  mov 0x1,r8
ram:0009cc14  jarl 0x0009cc20,lp
ram:0009cc18  ld.w 0x0[sp],lp
ram:0009cc1c  add 0x4,sp
ram:0009cc1e  jmp [lp]
*/
