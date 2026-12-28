// CSetUnitsPage_Close @ ram:00099c9c  (236 bytes)

/* Closed look */

void CSetUnitsPage_Close(int param_1)

{
  CWodTextItem_SetNumber(param_1 + 0xd0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0xd0,0x1d);
  CWodTextItem_SetNumber(param_1 + 0x1e0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0x1e0,0x1e);
  CWodTextItem_SetNumber(param_1 + 0x2f0,0xa0);
  CWodTextItem_SetTextId(param_1 + 0x2f0,0x1f);
  CWodTextItem_SetNumber(param_1 + 0x400,0xa0);
  CWodTextItem_SetTextId(param_1 + 0x400,0x20);
  CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x100);
  CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x100);
  CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x100);
  CWodItem_SetAttribute(param_1 + 0x400,*(ushort *)(param_1 + 0x406) & 0xff | 0x100);
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:00099c9c  add -0x8,sp
ram:00099c9e  st.w lp,0x4[sp]
ram:00099ca2  st.w r29,0x0[sp]
ram:00099ca6  mov r6,r29
ram:00099ca8  movea 0xd0,r29,r6
ram:00099cac  movea 0xa0,r0,r7
ram:00099cb0  jarl 0x00089dfc,lp
ram:00099cb4  movea 0xd0,r29,r6
ram:00099cb8  movea 0x1d,r0,r7
ram:00099cbc  jarl 0x00089d62,lp
ram:00099cc0  movea 0x1e0,r29,r6
ram:00099cc4  movea 0xa0,r0,r7
ram:00099cc8  jarl 0x00089dfc,lp
ram:00099ccc  movea 0x1e0,r29,r6
ram:00099cd0  movea 0x1e,r0,r7
ram:00099cd4  jarl 0x00089d62,lp
ram:00099cd8  movea 0x2f0,r29,r6
ram:00099cdc  movea 0xa0,r0,r7
ram:00099ce0  jarl 0x00089dfc,lp
ram:00099ce4  movea 0x2f0,r29,r6
ram:00099ce8  movea 0x1f,r0,r7
ram:00099cec  jarl 0x00089d62,lp
ram:00099cf0  movea 0x400,r29,r6
ram:00099cf4  movea 0xa0,r0,r7
ram:00099cf8  jarl 0x00089dfc,lp
ram:00099cfc  movea 0x400,r29,r6
ram:00099d00  movea 0x20,r0,r7
ram:00099d04  jarl 0x00089d62,lp
ram:00099d08  movea 0xd0,r29,r6
ram:00099d0c  ld.hu 0xd6[r29],r17
ram:00099d10  andi 0xff,r17,r16
ram:00099d14  ori 0x100,r16,r15
ram:00099d18  mov r15,r14
ram:00099d1a  zxh r14
ram:00099d1c  mov r14,r13
ram:00099d1e  mov r13,r7
ram:00099d20  jarl 0x00089aea,lp
ram:00099d24  movea 0x1e0,r29,r6
ram:00099d28  ld.hu 0x1e6[r29],r12
ram:00099d2c  andi 0xff,r12,r11
ram:00099d30  ori 0x100,r11,r10
ram:00099d34  mov r10,r17
ram:00099d36  zxh r17
ram:00099d38  mov r17,r16
ram:00099d3a  mov r16,r7
ram:00099d3c  jarl 0x00089aea,lp
ram:00099d40  movea 0x2f0,r29,r6
ram:00099d44  ld.hu 0x2f6[r29],r15
ram:00099d48  andi 0xff,r15,r14
ram:00099d4c  ori 0x100,r14,r13
ram:00099d50  mov r13,r12
ram:00099d52  zxh r12
ram:00099d54  mov r12,r11
ram:00099d56  mov r11,r7
ram:00099d58  jarl 0x00089aea,lp
ram:00099d5c  movea 0x400,r29,r6
ram:00099d60  ld.hu 0x406[r29],r10
ram:00099d64  andi 0xff,r10,r17
ram:00099d68  ori 0x100,r17,r16
ram:00099d6c  mov r16,r15
ram:00099d6e  zxh r15
ram:00099d70  mov r15,r14
ram:00099d72  mov r14,r7
ram:00099d74  jarl 0x00089aea,lp
ram:00099d78  st.b r0,0x8c[r29]
ram:00099d7c  ld.w 0x4[sp],lp
ram:00099d80  ld.w 0x0[sp],r29
ram:00099d84  add 0x8,sp
ram:00099d86  jmp [lp]
*/
