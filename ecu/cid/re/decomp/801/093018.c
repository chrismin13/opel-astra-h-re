// CMainScreen_BuildStandbyMenu @ ram:00093018  (140 bytes)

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
ram:00093018  add -0x8,sp
ram:0009301a  st.w lp,0x4[sp]
ram:0009301e  st.w r29,0x0[sp]
ram:00093022  mov r6,r29
ram:00093024  mov 0x1,r17
ram:00093026  st.b r17,0x8d0[r29]
ram:0009302a  movea 0x8cc,r29,r6
ram:0009302e  ori 0x8000,r0,r7
ram:00093032  jarl 0x0008a598,lp
ram:00093036  movea 0xc5c,r29,r6
ram:0009303a  movea 0x8cc,r29,r7
ram:0009303e  jarl 0x0008cf4a,lp
ram:00093042  movea 0x8cc,r29,r6
ram:00093046  movea 0x18d4,r29,r7
ram:0009304a  jarl 0x0008ce70,lp
ram:0009304e  mov 0x1,r16
ram:00093050  st.b r16,0xc63[r29]
ram:00093054  movea 0xc5c,r29,r6
ram:00093058  mov 0x1,r7
ram:0009305a  jarl 0x0008cf94,lp
ram:0009305e  movea 0xc5c,r29,r6
ram:00093062  movea 0x6208,r0,r7
ram:00093066  jarl 0x0008cf7c,lp
ram:0009306a  mov 0xc,r15
ram:0009306c  st.b r15,0x4[r29]
ram:00093070  movea 0x1a4c,r29,r6
ram:00093074  mov 0xc,r7
ram:00093076  movea 0x20,r0,r8
ram:0009307a  jarl 0x0008a6f0,lp
ram:0009307e  movea 0x1c5c,r29,r6
ram:00093082  mov 0xc,r7
ram:00093084  movea 0x21,r0,r8
ram:00093088  jarl 0x0008a6f0,lp
ram:0009308c  movea 0x1e6c,r29,r6
ram:00093090  mov 0x4,r7
ram:00093092  mov 0x1,r8
ram:00093094  jarl 0x0008a6f0,lp
ram:00093098  ld.w 0x4[sp],lp
ram:0009309c  ld.w 0x0[sp],r29
ram:000930a0  add 0x8,sp
ram:000930a2  jmp [lp]
*/
