// CMainScreen_GetTab @ ram:00092dc8  (30 bytes)

/* Present tab */

undefined1 CMainScreen_GetTab(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = CWodMenu_GetCursor(param_1 + 0xafc);
  return uVar1;
}


/* ---- disassembly ----
ram:00092dc8  add -0x4,sp
ram:00092dca  st.w lp,0x0[sp]
ram:00092dce  mov r6,r10
ram:00092dd0  movea 0xafc,r10,r6
ram:00092dd4  jarl 0x0008c4fa,lp
ram:00092dd8  mov r10,r11
ram:00092dda  zxb r11
ram:00092ddc  mov r11,r10
ram:00092dde  ld.w 0x0[sp],lp
ram:00092de2  add 0x4,sp
ram:00092de4  jmp [lp]
*/
