// CMainScreen_BuildSecondMenu @ ram:000930dc  (94 bytes)

/* Menu with one page (index 2); inferred: read in the code, not tried in the emulator */

void CMainScreen_BuildSecondMenu(int param_1)

{
  *(undefined1 *)(param_1 + 0x9e8) = 1;
  CWodItem_SetAttribute(param_1 + 0x9e4,0x8000);
  CWodMenu_AddEntry(param_1 + 0xc80,param_1 + 0x9e4);
  CWodMenuEntry_SetPage(param_1 + 0x9e4,param_1 + 0x1960);
  *(undefined1 *)(param_1 + 0xc87) = 1;
  menu_set_cursor(param_1 + 0xc80,1);
  CWodMenu_SetAttribute(param_1 + 0xc80,0x6208);
  return;
}


/* ---- disassembly ----
ram:000930dc  add -0x8,sp
ram:000930de  st.w lp,0x4[sp]
ram:000930e2  st.w r29,0x0[sp]
ram:000930e6  mov r6,r29
ram:000930e8  mov 0x1,r17
ram:000930ea  st.b r17,0x9e8[r29]
ram:000930ee  movea 0x9e4,r29,r6
ram:000930f2  ori 0x8000,r0,r7
ram:000930f6  jarl 0x0008a598,lp
ram:000930fa  movea 0xc80,r29,r6
ram:000930fe  movea 0x9e4,r29,r7
ram:00093102  jarl 0x0008cf4a,lp
ram:00093106  movea 0x9e4,r29,r6
ram:0009310a  movea 0x1960,r29,r7
ram:0009310e  jarl 0x0008ce70,lp
ram:00093112  mov 0x1,r16
ram:00093114  st.b r16,0xc87[r29]
ram:00093118  movea 0xc80,r29,r6
ram:0009311c  mov 0x1,r7
ram:0009311e  jarl 0x0008cf94,lp
ram:00093122  movea 0xc80,r29,r6
ram:00093126  movea 0x6208,r0,r7
ram:0009312a  jarl 0x0008cf7c,lp
ram:0009312e  ld.w 0x4[sp],lp
ram:00093132  ld.w 0x0[sp],r29
ram:00093136  add 0x8,sp
ram:00093138  jmp [lp]
*/
