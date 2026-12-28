// CMainScreen_BuildStandbyMenu @ ram:0009256a  (140 bytes)

/* Menu with one page, clock line and date line */

void CMainScreen_BuildStandbyMenu(int param_1)

{
  *(undefined1 *)(param_1 + 0x8d0) = 1;
  CWodItem_SetAttribute(param_1 + 0x8cc,0x8000);
  CWodMenu_AddEntry(param_1 + 0xc5c,param_1 + 0x8cc);
  CWodMenuEntry_SetPage(param_1 + 0x8cc,param_1 + 0x18d4);
  *(undefined1 *)(param_1 + 0xc63) = 1;
  menu_set_cursor(param_1 + 0xc5c,1);
  CWodMenu_SetAttribute(param_1 + 0xc5c,0x6208);
  *(undefined1 *)(param_1 + 4) = 0xc;
  CWodItem_SetTwoBytesA(param_1 + 0x1a4c,0xc,0x20);
  CWodItem_SetTwoBytesA(param_1 + 0x1c5c,0xc,0x21);
  CWodItem_SetTwoBytesA(param_1 + 0x1e6c,4,1);
  return;
}


/* ---- disassembly ----
ram:0009256a  add -0x8,sp
ram:0009256c  st.w lp,0x4[sp]
ram:00092570  st.w r29,0x0[sp]
ram:00092574  mov r6,r29
ram:00092576  mov 0x1,r17
ram:00092578  st.b r17,0x8d0[r29]
ram:0009257c  movea 0x8cc,r29,r6
ram:00092580  ori 0x8000,r0,r7
ram:00092584  jarl 0x00089aea,lp
ram:00092588  movea 0xc5c,r29,r6
ram:0009258c  movea 0x8cc,r29,r7
ram:00092590  jarl 0x0008c49c,lp
ram:00092594  movea 0x8cc,r29,r6
ram:00092598  movea 0x18d4,r29,r7
ram:0009259c  jarl 0x0008c3c2,lp
ram:000925a0  mov 0x1,r16
ram:000925a2  st.b r16,0xc63[r29]
ram:000925a6  movea 0xc5c,r29,r6
ram:000925aa  mov 0x1,r7
ram:000925ac  jarl 0x0008c4e6,lp
ram:000925b0  movea 0xc5c,r29,r6
ram:000925b4  movea 0x6208,r0,r7
ram:000925b8  jarl 0x0008c4ce,lp
ram:000925bc  mov 0xc,r15
ram:000925be  st.b r15,0x4[r29]
ram:000925c2  movea 0x1a4c,r29,r6
ram:000925c6  mov 0xc,r7
ram:000925c8  movea 0x20,r0,r8
ram:000925cc  jarl 0x00089c42,lp
ram:000925d0  movea 0x1c5c,r29,r6
ram:000925d4  mov 0xc,r7
ram:000925d6  movea 0x21,r0,r8
ram:000925da  jarl 0x00089c42,lp
ram:000925de  movea 0x1e6c,r29,r6
ram:000925e2  mov 0x4,r7
ram:000925e4  mov 0x1,r8
ram:000925e6  jarl 0x00089c42,lp
ram:000925ea  ld.w 0x4[sp],lp
ram:000925ee  ld.w 0x0[sp],r29
ram:000925f2  add 0x8,sp
ram:000925f4  jmp [lp]
*/
