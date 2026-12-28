// CSetUnitsPage_Open @ ram:00099d88  (262 bytes)

/* Usable texts */

void CSetUnitsPage_Open(int param_1)

{
  CWodTextItem_SetNumber(param_1 + 0xd0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0xd0,0x1d);
  CWodTextItem_SetNumber(param_1 + 0x1e0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0x1e0,0x1e);
  CWodTextItem_SetNumber(param_1 + 0x2f0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0x2f0,0x1f);
  CWodTextItem_SetNumber(param_1 + 0x400,0xa0);
  CWodTextItem_SetTextId(param_1 + 0x400,0x20);
  CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x8100);
  CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x8100);
  CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x8100);
  CWodItem_SetAttribute(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff | 0x8100);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  CWodPage_SetCursor(param_1,6);
  return;
}


/* ---- disassembly ----
ram:00099d88  add -0x8,sp
ram:00099d8a  st.w lp,0x4[sp]
ram:00099d8e  st.w r29,0x0[sp]
ram:00099d92  mov r6,r29
ram:00099d94  movea 0xd0,r29,r6
ram:00099d98  movea 0xa0,r0,r7
ram:00099d9c  jarl 0x00089dfc,lp
ram:00099da0  movea 0xd0,r29,r6
ram:00099da4  movea 0x1d,r0,r7
ram:00099da8  jarl 0x00089d62,lp
ram:00099dac  movea 0x1e0,r29,r6
ram:00099db0  movea 0xa0,r0,r7
ram:00099db4  jarl 0x00089dfc,lp
ram:00099db8  movea 0x1e0,r29,r6
ram:00099dbc  movea 0x1e,r0,r7
ram:00099dc0  jarl 0x00089d62,lp
ram:00099dc4  movea 0x2f0,r29,r6
ram:00099dc8  movea 0xa0,r0,r7
ram:00099dcc  jarl 0x00089dfc,lp
ram:00099dd0  movea 0x2f0,r29,r6
ram:00099dd4  movea 0x1f,r0,r7
ram:00099dd8  jarl 0x00089d62,lp
ram:00099ddc  movea 0x400,r29,r6
ram:00099de0  movea 0xa0,r0,r7
ram:00099de4  jarl 0x00089dfc,lp
ram:00099de8  movea 0x400,r29,r6
ram:00099dec  movea 0x20,r0,r7
ram:00099df0  jarl 0x00089d62,lp
ram:00099df4  movea 0xd0,r29,r6
ram:00099df8  ld.hu 0xd6[r29],r17
ram:00099dfc  andi 0xff,r17,r16
ram:00099e00  ori 0x8000,r16,r15
ram:00099e04  ori 0x100,r15,r14
ram:00099e08  mov r14,r13
ram:00099e0a  zxh r13
ram:00099e0c  mov r13,r12
ram:00099e0e  mov r12,r7
ram:00099e10  jarl 0x00089aea,lp
ram:00099e14  movea 0x1e0,r29,r6
ram:00099e18  ld.hu 0x1e6[r29],r11
ram:00099e1c  andi 0xff,r11,r10
ram:00099e20  ori 0x8000,r10,r17
ram:00099e24  ori 0x100,r17,r16
ram:00099e28  mov r16,r15
ram:00099e2a  zxh r15
ram:00099e2c  mov r15,r14
ram:00099e2e  mov r14,r7
ram:00099e30  jarl 0x00089aea,lp
ram:00099e34  movea 0x2f0,r29,r6
ram:00099e38  ld.hu 0x2f6[r29],r13
ram:00099e3c  andi 0xff,r13,r12
ram:00099e40  ori 0x8000,r12,r11
ram:00099e44  ori 0x100,r11,r10
ram:00099e48  mov r10,r17
ram:00099e4a  zxh r17
ram:00099e4c  mov r17,r16
ram:00099e4e  mov r16,r7
ram:00099e50  jarl 0x00089aea,lp
ram:00099e54  movea 0x400,r29,r6
ram:00099e58  ld.hu 0x406[r29],r15
ram:00099e5c  andi 0xff,r15,r14
ram:00099e60  ori 0x8000,r14,r13
ram:00099e64  ori 0x100,r13,r12
ram:00099e68  mov r12,r11
ram:00099e6a  zxh r11
ram:00099e6c  mov r11,r10
ram:00099e6e  mov r10,r7
ram:00099e70  jarl 0x00089aea,lp
ram:00099e74  mov 0x1,r17
ram:00099e76  st.b r17,0x8c[r29]
ram:00099e7a  mov r29,r6
ram:00099e7c  mov 0x6,r7
ram:00099e7e  jarl 0x0008d000,lp
ram:00099e82  ld.w 0x4[sp],lp
ram:00099e86  ld.w 0x0[sp],r29
ram:00099e8a  add 0x8,sp
ram:00099e8c  jmp [lp]
*/
