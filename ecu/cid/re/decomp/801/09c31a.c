// CSetContrastPage_Open @ ram:0009c31a  (136 bytes)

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
ram:0009c31a  add -0x8,sp
ram:0009c31c  st.w lp,0x4[sp]
ram:0009c320  st.w r29,0x0[sp]
ram:0009c324  mov r6,r29
ram:0009c326  movea 0xd0,r29,r6
ram:0009c32a  mov 0x0,r7
ram:0009c32c  jarl 0x0008a598,lp
ram:0009c330  movea 0xe0,r29,r6
ram:0009c334  ld.hu 0xe6[r29],r17
ram:0009c338  andi 0x3fff,r17,r16
ram:0009c33c  ori 0x8000,r16,r15
ram:0009c340  ori 0x100,r15,r14
ram:0009c344  mov r14,r13
ram:0009c346  zxh r13
ram:0009c348  mov r13,r12
ram:0009c34a  mov r12,r7
ram:0009c34c  jarl 0x0008a598,lp
ram:0009c350  mov r29,r6
ram:0009c352  mov 0x6,r7
ram:0009c354  jarl 0x0008daae,lp
ram:0009c358  mov r29,r6
ram:0009c35a  movea 0xd0,r29,r8
ram:0009c35e  mov 0x5,r7
ram:0009c360  jarl 0x0008d8ce,lp
ram:0009c364  mov r29,r6
ram:0009c366  movea 0xe0,r29,r8
ram:0009c36a  mov 0x6,r7
ram:0009c36c  jarl 0x0008d8ce,lp
ram:0009c370  mov r29,r6
ram:0009c372  mov 0x7,r7
ram:0009c374  jarl 0x0008d994,lp
ram:0009c378  mov r29,r6
ram:0009c37a  mov 0x8,r7
ram:0009c37c  jarl 0x0008d994,lp
ram:0009c380  movea 0x54,r0,r11
ram:0009c384  st.b r11,0xc[r29]
ram:0009c388  mov r29,r6
ram:0009c38a  mov 0x6,r7
ram:0009c38c  jarl 0x0008daae,lp
ram:0009c390  mov 0x1,r10
ram:0009c392  st.b r10,0x8c[r29]
ram:0009c396  ld.w 0x4[sp],lp
ram:0009c39a  ld.w 0x0[sp],r29
ram:0009c39e  add 0x8,sp
ram:0009c3a0  jmp [lp]
*/
