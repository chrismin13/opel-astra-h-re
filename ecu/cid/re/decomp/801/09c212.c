// CSetContrastPage_Close @ ram:0009c212  (264 bytes)

/* Page 0x16 with texts 118-120 */

void CSetContrastPage_Close(int param_1)

{
  CWodItem_SetAttribute(param_1 + 0xd0,0x4000);
  CWodItem_SetAttribute(param_1 + 0xe0,*(ushort *)(param_1 + 0xe6) & 0x3fff | 0x100);
  CWodPage_RemoveItem(param_1,5);
  CWodPage_ReplaceItem(param_1,6,param_1 + 0x3e0);
  CWodPage_ReplaceItem(param_1,7,param_1 + 0x1c0);
  CWodPage_ReplaceItem(param_1,8,param_1 + 0x2d0);
  CWodTextItem_SetText(param_1 + 0x3e0,0,0);
  CWodTextItem_AppendSpacing(param_1 + 0x3e0,1,0xb);
  CWodTextItem_AppendTextId(param_1 + 0x3e0,0x76);
  CWodItem_SetAttribute(param_1 + 0x3e0,0x100);
  CWodTextItem_SetText(param_1 + 0x1c0,0,0);
  CWodTextItem_AppendSpacing(param_1 + 0x1c0,1,0xb);
  CWodTextItem_AppendTextId(param_1 + 0x1c0,0x77);
  CWodItem_SetAttribute(param_1 + 0x1c0,0x100);
  CWodTextItem_SetText(param_1 + 0x2d0,0,0);
  CWodTextItem_AppendSpacing(param_1 + 0x2d0,1,0xb);
  CWodTextItem_AppendTextId(param_1 + 0x2d0,0x78);
  CWodItem_SetAttribute(param_1 + 0x2d0,0x100);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009c212  add -0x8,sp
ram:0009c214  st.w lp,0x4[sp]
ram:0009c218  st.w r29,0x0[sp]
ram:0009c21c  mov r6,r29
ram:0009c21e  movea 0xd0,r29,r6
ram:0009c222  movea 0x4000,r0,r7
ram:0009c226  jarl 0x0008a598,lp
ram:0009c22a  movea 0xe0,r29,r6
ram:0009c22e  ld.hu 0xe6[r29],r17
ram:0009c232  andi 0x3fff,r17,r16
ram:0009c236  ori 0x100,r16,r15
ram:0009c23a  mov r15,r14
ram:0009c23c  zxh r14
ram:0009c23e  mov r14,r13
ram:0009c240  mov r13,r7
ram:0009c242  jarl 0x0008a598,lp
ram:0009c246  mov r29,r6
ram:0009c248  mov 0x5,r7
ram:0009c24a  jarl 0x0008d994,lp
ram:0009c24e  mov r29,r6
ram:0009c250  movea 0x3e0,r29,r8
ram:0009c254  mov 0x6,r7
ram:0009c256  jarl 0x0008d8ce,lp
ram:0009c25a  mov r29,r6
ram:0009c25c  movea 0x1c0,r29,r8
ram:0009c260  mov 0x7,r7
ram:0009c262  jarl 0x0008d8ce,lp
ram:0009c266  mov r29,r6
ram:0009c268  movea 0x2d0,r29,r8
ram:0009c26c  mov 0x8,r7
ram:0009c26e  jarl 0x0008d8ce,lp
ram:0009c272  movea 0x3e0,r29,r6
ram:0009c276  mov 0x0,r7
ram:0009c278  mov 0x0,r8
ram:0009c27a  jarl 0x0008a754,lp
ram:0009c27e  movea 0x3e0,r29,r6
ram:0009c282  mov 0x1,r7
ram:0009c284  mov 0xb,r8
ram:0009c286  jarl 0x0008ac5a,lp
ram:0009c28a  movea 0x3e0,r29,r6
ram:0009c28e  movea 0x76,r0,r7
ram:0009c292  jarl 0x0008a850,lp
ram:0009c296  movea 0x3e0,r29,r6
ram:0009c29a  movea 0x100,r0,r7
ram:0009c29e  jarl 0x0008a598,lp
ram:0009c2a2  movea 0x1c0,r29,r6
ram:0009c2a6  mov 0x0,r7
ram:0009c2a8  mov 0x0,r8
ram:0009c2aa  jarl 0x0008a754,lp
ram:0009c2ae  movea 0x1c0,r29,r6
ram:0009c2b2  mov 0x1,r7
ram:0009c2b4  mov 0xb,r8
ram:0009c2b6  jarl 0x0008ac5a,lp
ram:0009c2ba  movea 0x1c0,r29,r6
ram:0009c2be  movea 0x77,r0,r7
ram:0009c2c2  jarl 0x0008a850,lp
ram:0009c2c6  movea 0x1c0,r29,r6
ram:0009c2ca  movea 0x100,r0,r7
ram:0009c2ce  jarl 0x0008a598,lp
ram:0009c2d2  movea 0x2d0,r29,r6
ram:0009c2d6  mov 0x0,r7
ram:0009c2d8  mov 0x0,r8
ram:0009c2da  jarl 0x0008a754,lp
ram:0009c2de  movea 0x2d0,r29,r6
ram:0009c2e2  mov 0x1,r7
ram:0009c2e4  mov 0xb,r8
ram:0009c2e6  jarl 0x0008ac5a,lp
ram:0009c2ea  movea 0x2d0,r29,r6
ram:0009c2ee  movea 0x78,r0,r7
ram:0009c2f2  jarl 0x0008a850,lp
ram:0009c2f6  movea 0x2d0,r29,r6
ram:0009c2fa  movea 0x100,r0,r7
ram:0009c2fe  jarl 0x0008a598,lp
ram:0009c302  movea 0x16,r0,r12
ram:0009c306  st.b r12,0xc[r29]
ram:0009c30a  st.b r0,0x8c[r29]
ram:0009c30e  ld.w 0x4[sp],lp
ram:0009c312  ld.w 0x0[sp],r29
ram:0009c316  add 0x8,sp
ram:0009c318  jmp [lp]
*/
