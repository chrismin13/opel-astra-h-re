// CSetLanguagePage_Open @ ram:0009b2a2  (66 bytes)

/* Opens the list on the present language */

void CSetLanguagePage_Open(int param_1)

{
  *(undefined1 *)(param_1 + 0x8d) = 1;
  CWodPage_SetCursor(param_1,5);
  CWodList_SetCursor(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  CWodItem_SetAttribute(param_1 + 0x2f8,&LAB_ram_00008100);
  return;
}


/* ---- disassembly ----
ram:0009b2a2  add -0x8,sp
ram:0009b2a4  st.w lp,0x4[sp]
ram:0009b2a8  st.w r29,0x0[sp]
ram:0009b2ac  mov r6,r29
ram:0009b2ae  mov 0x1,r17
ram:0009b2b0  st.b r17,0x8d[r29]
ram:0009b2b4  mov r29,r6
ram:0009b2b6  mov 0x5,r7
ram:0009b2b8  jarl 0x0008daae,lp
ram:0009b2bc  movea 0x2f8,r29,r6
ram:0009b2c0  ld.bu 0x8e[r29],r16
ram:0009b2c4  mov r16,r15
ram:0009b2c6  mov r15,r7
ram:0009b2c8  jarl 0x0008bec6,lp
ram:0009b2cc  movea 0x2f8,r29,r6
ram:0009b2d0  ori 0x8100,r0,r7
ram:0009b2d4  jarl 0x0008a598,lp
ram:0009b2d8  ld.w 0x4[sp],lp
ram:0009b2dc  ld.w 0x0[sp],r29
ram:0009b2e0  add 0x8,sp
ram:0009b2e2  jmp [lp]
*/
