// CSetLanguagePage_Open @ ram:0009a3f0  (66 bytes)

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
ram:0009a3f0  add -0x8,sp
ram:0009a3f2  st.w lp,0x4[sp]
ram:0009a3f6  st.w r29,0x0[sp]
ram:0009a3fa  mov r6,r29
ram:0009a3fc  mov 0x1,r17
ram:0009a3fe  st.b r17,0x8d[r29]
ram:0009a402  mov r29,r6
ram:0009a404  mov 0x5,r7
ram:0009a406  jarl 0x0008d000,lp
ram:0009a40a  movea 0x2f8,r29,r6
ram:0009a40e  ld.bu 0x8e[r29],r16
ram:0009a412  mov r16,r15
ram:0009a414  mov r15,r7
ram:0009a416  jarl 0x0008b418,lp
ram:0009a41a  movea 0x2f8,r29,r6
ram:0009a41e  ori 0x8100,r0,r7
ram:0009a422  jarl 0x00089aea,lp
ram:0009a426  ld.w 0x4[sp],lp
ram:0009a42a  ld.w 0x0[sp],r29
ram:0009a42e  add 0x8,sp
ram:0009a430  jmp [lp]
*/
