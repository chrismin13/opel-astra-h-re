// CWodPage_OnCursor @ ram:0008e0f4  (34 bytes)

/* Cursor moved */

undefined4 CWodPage_OnCursor(undefined4 param_1,undefined1 param_2)

{
  CWodPage_SetCursor(param_1,param_2);
  return 1;
}


/* ---- disassembly ----
ram:0008e0f4  add -0x4,sp
ram:0008e0f6  st.w lp,0x0[sp]
ram:0008e0fa  mov r6,r11
ram:0008e0fc  mov r7,r10
ram:0008e0fe  zxb r10
ram:0008e100  mov r11,r6
ram:0008e102  mov r10,r17
ram:0008e104  mov r17,r7
ram:0008e106  jarl 0x0008daae,lp
ram:0008e10a  mov 0x1,r11
ram:0008e10c  mov r11,r10
ram:0008e10e  ld.w 0x0[sp],lp
ram:0008e112  add 0x4,sp
ram:0008e114  jmp [lp]
*/
