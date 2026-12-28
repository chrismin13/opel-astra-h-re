// CMainScreen_BuildSecondMenu @ ram:0009262e  (94 bytes)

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
ram:0009262e  add -0x8,sp
ram:00092630  st.w lp,0x4[sp]
ram:00092634  st.w r29,0x0[sp]
ram:00092638  mov r6,r29
ram:0009263a  mov 0x1,r17
ram:0009263c  st.b r17,0x9e8[r29]
ram:00092640  movea 0x9e4,r29,r6
ram:00092644  ori 0x8000,r0,r7
ram:00092648  jarl 0x00089aea,lp
ram:0009264c  movea 0xc80,r29,r6
ram:00092650  movea 0x9e4,r29,r7
ram:00092654  jarl 0x0008c49c,lp
ram:00092658  movea 0x9e4,r29,r6
ram:0009265c  movea 0x1960,r29,r7
ram:00092660  jarl 0x0008c3c2,lp
ram:00092664  mov 0x1,r16
ram:00092666  st.b r16,0xc87[r29]
ram:0009266a  movea 0xc80,r29,r6
ram:0009266e  mov 0x1,r7
ram:00092670  jarl 0x0008c4e6,lp
ram:00092674  movea 0xc80,r29,r6
ram:00092678  movea 0x6208,r0,r7
ram:0009267c  jarl 0x0008c4ce,lp
ram:00092680  ld.w 0x4[sp],lp
ram:00092684  ld.w 0x0[sp],r29
ram:00092688  add 0x8,sp
ram:0009268a  jmp [lp]
*/
