// CFuMain_OnCursor @ ram:00092dea  (40 bytes)

/* Remembers the last tab */

void CFuMain_OnCursor(int param_1,undefined1 param_2,undefined1 param_3)

{
  FuMain_store_last_tab(param_1 + 0x74,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00092dea  add -0x4,sp
ram:00092dec  st.w lp,0x0[sp]
ram:00092df0  mov r6,r12
ram:00092df2  mov r7,r10
ram:00092df4  zxb r10
ram:00092df6  mov r8,r11
ram:00092df8  zxb r11
ram:00092dfa  movea 0x74,r12,r6
ram:00092dfe  mov r10,r17
ram:00092e00  mov r17,r7
ram:00092e02  mov r11,r16
ram:00092e04  mov r16,r8
ram:00092e06  jarl 0x00093d5a,lp
ram:00092e0a  ld.w 0x0[sp],lp
ram:00092e0e  add 0x4,sp
ram:00092e10  jmp [lp]
*/
