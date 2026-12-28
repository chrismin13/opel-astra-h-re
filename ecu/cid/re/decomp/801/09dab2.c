// SettingsDB_ChangeContrast @ ram:0009dab2  (32 bytes)

/* Sets, announces, stores */

void SettingsDB_ChangeContrast(undefined4 param_1,char param_2)

{
  SetContrast(param_1,(int)param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009dab2  add -0x4,sp
ram:0009dab4  st.w lp,0x0[sp]
ram:0009dab8  mov r6,r11
ram:0009daba  mov r7,r10
ram:0009dabc  sxb r10
ram:0009dabe  mov r11,r6
ram:0009dac0  mov r10,r17
ram:0009dac2  mov r17,r7
ram:0009dac4  mov 0x1,r8
ram:0009dac6  jarl 0x0009dad2,lp
ram:0009daca  ld.w 0x0[sp],lp
ram:0009dace  add 0x4,sp
ram:0009dad0  jmp [lp]
*/
