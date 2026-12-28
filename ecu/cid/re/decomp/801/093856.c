// FuMain_select_tab @ ram:00093856  (32 bytes)

/* Cursor of the tab menu */

void FuMain_select_tab(int param_1,undefined1 param_2)

{
  menu_set_cursor(param_1 + 0xafc,param_2);
  return;
}


/* ---- disassembly ----
ram:00093856  add -0x4,sp
ram:00093858  st.w lp,0x0[sp]
ram:0009385c  mov r6,r11
ram:0009385e  mov r7,r10
ram:00093860  zxb r10
ram:00093862  movea 0xafc,r11,r6
ram:00093866  mov r10,r17
ram:00093868  mov r17,r7
ram:0009386a  jarl 0x0008cf94,lp
ram:0009386e  ld.w 0x0[sp],lp
ram:00093872  add 0x4,sp
ram:00093874  jmp [lp]
*/
