// FuMain_select_tab @ ram:00095030  (32 bytes)

/* Sets the tab cursor */

void FuMain_select_tab(int param_1,undefined1 param_2)

{
  menu_set_cursor(param_1 + 0xafc,param_2);
  return;
}


/* ---- disassembly ----
ram:00095030  add -0x4,sp
ram:00095032  st.w lp,0x0[sp]
ram:00095036  mov r6,r11
ram:00095038  mov r7,r10
ram:0009503a  zxb r10
ram:0009503c  movea 0xafc,r11,r6
ram:00095040  mov r10,r17
ram:00095042  mov r17,r7
ram:00095044  jarl 0x0008e7a0,lp
ram:00095048  ld.w 0x0[sp],lp
ram:0009504c  add 0x4,sp
ram:0009504e  jmp [lp]
*/
