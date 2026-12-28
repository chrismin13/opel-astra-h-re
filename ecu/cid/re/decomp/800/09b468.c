// CSetContrastPage_Open @ ram:0009b468  (136 bytes)

/* Page 0x54 with the number field */

void CSetContrastPage_Open(int param_1)

{
  CWodItem_SetAttribute(param_1 + 0xd0,0);
  CWodItem_SetAttribute(param_1 + 0xe0,*(ushort *)(param_1 + 0xe6) & 0x3fff | 0x8100);
  CWodPage_SetCursor(param_1,6);
  CWodPage_ReplaceItem(param_1,5,param_1 + 0xd0);
  CWodPage_ReplaceItem(param_1,6,param_1 + 0xe0);
  CWodPage_RemoveItem(param_1,7);
  CWodPage_RemoveItem(param_1,8);
  *(undefined1 *)(param_1 + 0xc) = 0x54;
  CWodPage_SetCursor(param_1,6);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  return;
}


/* ---- disassembly ----
ram:0009b468  add -0x8,sp
ram:0009b46a  st.w lp,0x4[sp]
ram:0009b46e  st.w r29,0x0[sp]
ram:0009b472  mov r6,r29
ram:0009b474  movea 0xd0,r29,r6
ram:0009b478  mov 0x0,r7
ram:0009b47a  jarl 0x00089aea,lp
ram:0009b47e  movea 0xe0,r29,r6
ram:0009b482  ld.hu 0xe6[r29],r17
ram:0009b486  andi 0x3fff,r17,r16
ram:0009b48a  ori 0x8000,r16,r15
ram:0009b48e  ori 0x100,r15,r14
ram:0009b492  mov r14,r13
ram:0009b494  zxh r13
ram:0009b496  mov r13,r12
ram:0009b498  mov r12,r7
ram:0009b49a  jarl 0x00089aea,lp
ram:0009b49e  mov r29,r6
ram:0009b4a0  mov 0x6,r7
ram:0009b4a2  jarl 0x0008d000,lp
ram:0009b4a6  mov r29,r6
ram:0009b4a8  movea 0xd0,r29,r8
ram:0009b4ac  mov 0x5,r7
ram:0009b4ae  jarl 0x0008ce20,lp
ram:0009b4b2  mov r29,r6
ram:0009b4b4  movea 0xe0,r29,r8
ram:0009b4b8  mov 0x6,r7
ram:0009b4ba  jarl 0x0008ce20,lp
ram:0009b4be  mov r29,r6
ram:0009b4c0  mov 0x7,r7
ram:0009b4c2  jarl 0x0008cee6,lp
ram:0009b4c6  mov r29,r6
ram:0009b4c8  mov 0x8,r7
ram:0009b4ca  jarl 0x0008cee6,lp
ram:0009b4ce  movea 0x54,r0,r11
ram:0009b4d2  st.b r11,0xc[r29]
ram:0009b4d6  mov r29,r6
ram:0009b4d8  mov 0x6,r7
ram:0009b4da  jarl 0x0008d000,lp
ram:0009b4de  mov 0x1,r10
ram:0009b4e0  st.b r10,0x8c[r29]
ram:0009b4e4  ld.w 0x4[sp],lp
ram:0009b4e8  ld.w 0x0[sp],r29
ram:0009b4ec  add 0x8,sp
ram:0009b4ee  jmp [lp]
*/
