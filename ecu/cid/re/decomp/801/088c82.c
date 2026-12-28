// CFuCC_RequestDisplay @ ram:00088c82  (36 bytes)

/* Asks the main screen for the popup with priority 0x46 or 0xBE */

void CFuCC_RequestDisplay(undefined4 param_1,undefined1 param_2)

{
  CFuBase_RequestPopup(param_1,param_2,9,0);
  return;
}


/* ---- disassembly ----
ram:00088c82  add -0x4,sp
ram:00088c84  st.w lp,0x0[sp]
ram:00088c88  mov r6,r10
ram:00088c8a  mov r7,r11
ram:00088c8c  mov r10,r6
ram:00088c8e  mov r11,r17
ram:00088c90  zxb r17
ram:00088c92  mov r17,r16
ram:00088c94  mov r16,r7
ram:00088c96  mov 0x9,r8
ram:00088c98  mov 0x0,r9
ram:00088c9a  jarl 0x0008eaf8,lp
ram:00088c9e  ld.w 0x0[sp],lp
ram:00088ca2  add 0x4,sp
ram:00088ca4  jmp [lp]
*/
