// CWodPopup_OnCursor @ ram:0008e3f6  (34 bytes)

/* Cursor moved */

undefined4 CWodPopup_OnCursor(undefined4 param_1,undefined1 param_2)

{
  CWodPage_SetCursor(param_1,param_2);
  return 1;
}


/* ---- disassembly ----
ram:0008e3f6  add -0x4,sp
ram:0008e3f8  st.w lp,0x0[sp]
ram:0008e3fc  mov r6,r11
ram:0008e3fe  mov r7,r10
ram:0008e400  zxb r10
ram:0008e402  mov r11,r6
ram:0008e404  mov r10,r17
ram:0008e406  mov r17,r7
ram:0008e408  jarl 0x0008daae,lp
ram:0008e40c  mov 0x1,r11
ram:0008e40e  mov r11,r10
ram:0008e410  ld.w 0x0[sp],lp
ram:0008e414  add 0x4,sp
ram:0008e416  jmp [lp]
*/
