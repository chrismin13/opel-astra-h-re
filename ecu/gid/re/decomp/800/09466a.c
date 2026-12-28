// FuMain_select_tab @ ram:0009466a  (32 bytes)

/* Sets the tab cursor */

void FuMain_select_tab(int param_1,undefined1 param_2)

{
  menu_set_cursor(param_1 + 0xafc,param_2);
  return;
}


/* ---- disassembly ----
ram:0009466a  add -0x4,sp
ram:0009466c  st.w lp,0x0[sp]
ram:00094670  mov r6,r11
ram:00094672  mov r7,r10
ram:00094674  zxb r10
ram:00094676  movea 0xafc,r11,r6
ram:0009467a  mov r10,r17
ram:0009467c  mov r17,r7
ram:0009467e  jarl 0x0008ddda,lp
ram:00094682  ld.w 0x0[sp],lp
ram:00094686  add 0x4,sp
ram:00094688  jmp [lp]
*/
