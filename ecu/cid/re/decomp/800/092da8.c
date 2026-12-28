// FuMain_select_tab @ ram:00092da8  (32 bytes)

/* Cursor of the tab menu */

void FuMain_select_tab(int param_1,undefined1 param_2)

{
  menu_set_cursor(param_1 + 0xafc,param_2);
  return;
}


/* ---- disassembly ----
ram:00092da8  add -0x4,sp
ram:00092daa  st.w lp,0x0[sp]
ram:00092dae  mov r6,r11
ram:00092db0  mov r7,r10
ram:00092db2  zxb r10
ram:00092db4  movea 0xafc,r11,r6
ram:00092db8  mov r10,r17
ram:00092dba  mov r17,r7
ram:00092dbc  jarl 0x0008c4e6,lp
ram:00092dc0  ld.w 0x0[sp],lp
ram:00092dc4  add 0x4,sp
ram:00092dc6  jmp [lp]
*/
