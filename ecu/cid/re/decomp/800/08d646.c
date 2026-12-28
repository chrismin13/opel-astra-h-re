// CWodPage_OnCursor @ ram:0008d646  (34 bytes)

/* Cursor moved */

undefined4 CWodPage_OnCursor(undefined4 param_1,undefined1 param_2)

{
  CWodPage_SetCursor(param_1,param_2);
  return 1;
}


/* ---- disassembly ----
ram:0008d646  add -0x4,sp
ram:0008d648  st.w lp,0x0[sp]
ram:0008d64c  mov r6,r11
ram:0008d64e  mov r7,r10
ram:0008d650  zxb r10
ram:0008d652  mov r11,r6
ram:0008d654  mov r10,r17
ram:0008d656  mov r17,r7
ram:0008d658  jarl 0x0008d000,lp
ram:0008d65c  mov 0x1,r11
ram:0008d65e  mov r11,r10
ram:0008d660  ld.w 0x0[sp],lp
ram:0008d664  add 0x4,sp
ram:0008d666  jmp [lp]
*/
