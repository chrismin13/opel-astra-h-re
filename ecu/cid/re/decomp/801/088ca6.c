// CFuCC_ReleaseDisplay @ ram:00088ca6  (32 bytes)

/* Gives the popup back */

void CFuCC_ReleaseDisplay(undefined4 param_1,undefined1 param_2)

{
  CFuBase_ReleasePopup(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00088ca6  add -0x4,sp
ram:00088ca8  st.w lp,0x0[sp]
ram:00088cac  mov r6,r10
ram:00088cae  mov r7,r11
ram:00088cb0  mov r10,r6
ram:00088cb2  mov r11,r17
ram:00088cb4  zxb r17
ram:00088cb6  mov r17,r16
ram:00088cb8  mov r16,r7
ram:00088cba  jarl 0x0008eb8c,lp
ram:00088cbe  ld.w 0x0[sp],lp
ram:00088cc2  add 0x4,sp
ram:00088cc4  jmp [lp]
*/
