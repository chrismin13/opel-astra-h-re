// CSetDayNightPage_Close @ ram:0009a9d8  (184 bytes)

/* Short texts 33, 34, 35 */

void CSetDayNightPage_Close(int param_1)

{
  CWodTextItem_SetNumber(param_1 + 0xd0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0xd0,0x21);
  CWodTextItem_SetNumber(param_1 + 0x1e0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0x1e0,0x22);
  CWodTextItem_SetNumber(param_1 + 0x2f0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0x2f0,0x23);
  CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x100);
  CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x100);
  CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x100);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009a9d8  add -0x8,sp
ram:0009a9da  st.w lp,0x4[sp]
ram:0009a9de  st.w r29,0x0[sp]
ram:0009a9e2  mov r6,r29
ram:0009a9e4  movea 0xd0,r29,r6
ram:0009a9e8  movea 0xa0,r0,r7
ram:0009a9ec  jarl 0x00089dfc,lp
ram:0009a9f0  movea 0xd0,r29,r6
ram:0009a9f4  movea 0x21,r0,r7
ram:0009a9f8  jarl 0x00089d62,lp
ram:0009a9fc  movea 0x1e0,r29,r6
ram:0009aa00  movea 0xa0,r0,r7
ram:0009aa04  jarl 0x00089dfc,lp
ram:0009aa08  movea 0x1e0,r29,r6
ram:0009aa0c  movea 0x22,r0,r7
ram:0009aa10  jarl 0x00089d62,lp
ram:0009aa14  movea 0x2f0,r29,r6
ram:0009aa18  movea 0xa0,r0,r7
ram:0009aa1c  jarl 0x00089dfc,lp
ram:0009aa20  movea 0x2f0,r29,r6
ram:0009aa24  movea 0x23,r0,r7
ram:0009aa28  jarl 0x00089d62,lp
ram:0009aa2c  movea 0xd0,r29,r6
ram:0009aa30  ld.hu 0xd6[r29],r17
ram:0009aa34  andi 0xff,r17,r16
ram:0009aa38  ori 0x100,r16,r15
ram:0009aa3c  mov r15,r14
ram:0009aa3e  zxh r14
ram:0009aa40  mov r14,r13
ram:0009aa42  mov r13,r7
ram:0009aa44  jarl 0x00089aea,lp
ram:0009aa48  movea 0x1e0,r29,r6
ram:0009aa4c  ld.hu 0x1e6[r29],r12
ram:0009aa50  andi 0xff,r12,r11
ram:0009aa54  ori 0x100,r11,r10
ram:0009aa58  mov r10,r17
ram:0009aa5a  zxh r17
ram:0009aa5c  mov r17,r16
ram:0009aa5e  mov r16,r7
ram:0009aa60  jarl 0x00089aea,lp
ram:0009aa64  movea 0x2f0,r29,r6
ram:0009aa68  ld.hu 0x2f6[r29],r15
ram:0009aa6c  andi 0xff,r15,r14
ram:0009aa70  ori 0x100,r14,r13
ram:0009aa74  mov r13,r12
ram:0009aa76  zxh r12
ram:0009aa78  mov r12,r11
ram:0009aa7a  mov r11,r7
ram:0009aa7c  jarl 0x00089aea,lp
ram:0009aa80  st.b r0,0x8c[r29]
ram:0009aa84  ld.w 0x4[sp],lp
ram:0009aa88  ld.w 0x0[sp],r29
ram:0009aa8c  add 0x8,sp
ram:0009aa8e  jmp [lp]
*/
