// CSetContrastPage_Close @ ram:0009b360  (264 bytes)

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
ram:0009b360  add -0x8,sp
ram:0009b362  st.w lp,0x4[sp]
ram:0009b366  st.w r29,0x0[sp]
ram:0009b36a  mov r6,r29
ram:0009b36c  movea 0xd0,r29,r6
ram:0009b370  movea 0x4000,r0,r7
ram:0009b374  jarl 0x00089aea,lp
ram:0009b378  movea 0xe0,r29,r6
ram:0009b37c  ld.hu 0xe6[r29],r17
ram:0009b380  andi 0x3fff,r17,r16
ram:0009b384  ori 0x100,r16,r15
ram:0009b388  mov r15,r14
ram:0009b38a  zxh r14
ram:0009b38c  mov r14,r13
ram:0009b38e  mov r13,r7
ram:0009b390  jarl 0x00089aea,lp
ram:0009b394  mov r29,r6
ram:0009b396  mov 0x5,r7
ram:0009b398  jarl 0x0008cee6,lp
ram:0009b39c  mov r29,r6
ram:0009b39e  movea 0x3e0,r29,r8
ram:0009b3a2  mov 0x6,r7
ram:0009b3a4  jarl 0x0008ce20,lp
ram:0009b3a8  mov r29,r6
ram:0009b3aa  movea 0x1c0,r29,r8
ram:0009b3ae  mov 0x7,r7
ram:0009b3b0  jarl 0x0008ce20,lp
ram:0009b3b4  mov r29,r6
ram:0009b3b6  movea 0x2d0,r29,r8
ram:0009b3ba  mov 0x8,r7
ram:0009b3bc  jarl 0x0008ce20,lp
ram:0009b3c0  movea 0x3e0,r29,r6
ram:0009b3c4  mov 0x0,r7
ram:0009b3c6  mov 0x0,r8
ram:0009b3c8  jarl 0x00089ca6,lp
ram:0009b3cc  movea 0x3e0,r29,r6
ram:0009b3d0  mov 0x1,r7
ram:0009b3d2  mov 0xb,r8
ram:0009b3d4  jarl 0x0008a1ac,lp
ram:0009b3d8  movea 0x3e0,r29,r6
ram:0009b3dc  movea 0x76,r0,r7
ram:0009b3e0  jarl 0x00089da2,lp
ram:0009b3e4  movea 0x3e0,r29,r6
ram:0009b3e8  movea 0x100,r0,r7
ram:0009b3ec  jarl 0x00089aea,lp
ram:0009b3f0  movea 0x1c0,r29,r6
ram:0009b3f4  mov 0x0,r7
ram:0009b3f6  mov 0x0,r8
ram:0009b3f8  jarl 0x00089ca6,lp
ram:0009b3fc  movea 0x1c0,r29,r6
ram:0009b400  mov 0x1,r7
ram:0009b402  mov 0xb,r8
ram:0009b404  jarl 0x0008a1ac,lp
ram:0009b408  movea 0x1c0,r29,r6
ram:0009b40c  movea 0x77,r0,r7
ram:0009b410  jarl 0x00089da2,lp
ram:0009b414  movea 0x1c0,r29,r6
ram:0009b418  movea 0x100,r0,r7
ram:0009b41c  jarl 0x00089aea,lp
ram:0009b420  movea 0x2d0,r29,r6
ram:0009b424  mov 0x0,r7
ram:0009b426  mov 0x0,r8
ram:0009b428  jarl 0x00089ca6,lp
ram:0009b42c  movea 0x2d0,r29,r6
ram:0009b430  mov 0x1,r7
ram:0009b432  mov 0xb,r8
ram:0009b434  jarl 0x0008a1ac,lp
ram:0009b438  movea 0x2d0,r29,r6
ram:0009b43c  movea 0x78,r0,r7
ram:0009b440  jarl 0x00089da2,lp
ram:0009b444  movea 0x2d0,r29,r6
ram:0009b448  movea 0x100,r0,r7
ram:0009b44c  jarl 0x00089aea,lp
ram:0009b450  movea 0x16,r0,r12
ram:0009b454  st.b r12,0xc[r29]
ram:0009b458  st.b r0,0x8c[r29]
ram:0009b45c  ld.w 0x4[sp],lp
ram:0009b460  ld.w 0x0[sp],r29
ram:0009b464  add 0x8,sp
ram:0009b466  jmp [lp]
*/
