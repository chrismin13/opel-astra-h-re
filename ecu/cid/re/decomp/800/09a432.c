// CSetLanguagePage_Close @ ram:0009a432  (40 bytes)

/* Closed look */

void CSetLanguagePage_Close(int param_1)

{
  CWodItem_SetAttribute(param_1 + 0x2f8,&LAB_ram_00008128);
  *(undefined1 *)(param_1 + 0x8d) = 0;
  return;
}


/* ---- disassembly ----
ram:0009a432  add -0x8,sp
ram:0009a434  st.w lp,0x4[sp]
ram:0009a438  st.w r29,0x0[sp]
ram:0009a43c  mov r6,r29
ram:0009a43e  movea 0x2f8,r29,r6
ram:0009a442  ori 0x8128,r0,r7
ram:0009a446  jarl 0x00089aea,lp
ram:0009a44a  st.b r0,0x8d[r29]
ram:0009a44e  ld.w 0x4[sp],lp
ram:0009a452  ld.w 0x0[sp],r29
ram:0009a456  add 0x8,sp
ram:0009a458  jmp [lp]
*/
