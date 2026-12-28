// CFuCC_RequestDisplay @ ram:000881d4  (36 bytes)

/* Asks the main screen for the popup with priority 0x46 or 0xBE */

void CFuCC_RequestDisplay(undefined4 param_1,undefined1 param_2)

{
  CFuBase_RequestPopup(param_1,param_2,9,0);
  return;
}


/* ---- disassembly ----
ram:000881d4  add -0x4,sp
ram:000881d6  st.w lp,0x0[sp]
ram:000881da  mov r6,r10
ram:000881dc  mov r7,r11
ram:000881de  mov r10,r6
ram:000881e0  mov r11,r17
ram:000881e2  zxb r17
ram:000881e4  mov r17,r16
ram:000881e6  mov r16,r7
ram:000881e8  mov 0x9,r8
ram:000881ea  mov 0x0,r9
ram:000881ec  jarl 0x0008e04a,lp
ram:000881f0  ld.w 0x0[sp],lp
ram:000881f4  add 0x4,sp
ram:000881f6  jmp [lp]
*/
