// CWodPopup_OnCursor @ ram:0008d948  (34 bytes)

/* Cursor moved */

undefined4 CWodPopup_OnCursor(undefined4 param_1,undefined1 param_2)

{
  CWodPage_SetCursor(param_1,param_2);
  return 1;
}


/* ---- disassembly ----
ram:0008d948  add -0x4,sp
ram:0008d94a  st.w lp,0x0[sp]
ram:0008d94e  mov r6,r11
ram:0008d950  mov r7,r10
ram:0008d952  zxb r10
ram:0008d954  mov r11,r6
ram:0008d956  mov r10,r17
ram:0008d958  mov r17,r7
ram:0008d95a  jarl 0x0008d000,lp
ram:0008d95e  mov 0x1,r11
ram:0008d960  mov r11,r10
ram:0008d962  ld.w 0x0[sp],lp
ram:0008d966  add 0x4,sp
ram:0008d968  jmp [lp]
*/
