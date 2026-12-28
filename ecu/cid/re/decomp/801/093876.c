// CMainScreen_GetTab @ ram:00093876  (30 bytes)

/* Present tab */

undefined1 CMainScreen_GetTab(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = CWodMenu_GetCursor(param_1 + 0xafc);
  return uVar1;
}


/* ---- disassembly ----
ram:00093876  add -0x4,sp
ram:00093878  st.w lp,0x0[sp]
ram:0009387c  mov r6,r10
ram:0009387e  movea 0xafc,r10,r6
ram:00093882  jarl 0x0008cfa8,lp
ram:00093886  mov r10,r11
ram:00093888  zxb r11
ram:0009388a  mov r11,r10
ram:0009388c  ld.w 0x0[sp],lp
ram:00093890  add 0x4,sp
ram:00093892  jmp [lp]
*/
