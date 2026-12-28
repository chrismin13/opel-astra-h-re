// CSetDayNightPage_Open @ ram:0009b942  (206 bytes)

/* Long texts 37, 38, 39 */

void CSetDayNightPage_Open(int param_1)

{
  CWodTextItem_SetNumber(param_1 + 0xd0,0x80);
  CWodTextItem_SetTextId(param_1 + 0xd0,0x25);
  CWodTextItem_SetNumber(param_1 + 0x1e0,0x80);
  CWodTextItem_SetTextId(param_1 + 0x1e0,0x26);
  CWodTextItem_SetNumber(param_1 + 0x2f0,0x80);
  CWodTextItem_SetTextId(param_1 + 0x2f0,0x27);
  CWodItem_SetAttribute(param_1 + 0xd0,*(ushort *)(param_1 + 0xd6) & 0xff | 0x8100);
  CWodItem_SetAttribute(param_1 + 0x1e0,*(ushort *)(param_1 + 0x1e6) & 0xff | 0x8100);
  CWodItem_SetAttribute(param_1 + 0x2f0,*(ushort *)(param_1 + 0x2f6) & 0xff | 0x8100);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  CWodPage_SetCursor(param_1,6);
  return;
}


/* ---- disassembly ----
ram:0009b942  add -0x8,sp
ram:0009b944  st.w lp,0x4[sp]
ram:0009b948  st.w r29,0x0[sp]
ram:0009b94c  mov r6,r29
ram:0009b94e  movea 0xd0,r29,r6
ram:0009b952  movea 0x80,r0,r7
ram:0009b956  jarl 0x0008a8aa,lp
ram:0009b95a  movea 0xd0,r29,r6
ram:0009b95e  movea 0x25,r0,r7
ram:0009b962  jarl 0x0008a810,lp
ram:0009b966  movea 0x1e0,r29,r6
ram:0009b96a  movea 0x80,r0,r7
ram:0009b96e  jarl 0x0008a8aa,lp
ram:0009b972  movea 0x1e0,r29,r6
ram:0009b976  movea 0x26,r0,r7
ram:0009b97a  jarl 0x0008a810,lp
ram:0009b97e  movea 0x2f0,r29,r6
ram:0009b982  movea 0x80,r0,r7
ram:0009b986  jarl 0x0008a8aa,lp
ram:0009b98a  movea 0x2f0,r29,r6
ram:0009b98e  movea 0x27,r0,r7
ram:0009b992  jarl 0x0008a810,lp
ram:0009b996  movea 0xd0,r29,r6
ram:0009b99a  ld.hu 0xd6[r29],r17
ram:0009b99e  andi 0xff,r17,r16
ram:0009b9a2  ori 0x8000,r16,r15
ram:0009b9a6  ori 0x100,r15,r14
ram:0009b9aa  mov r14,r13
ram:0009b9ac  zxh r13
ram:0009b9ae  mov r13,r12
ram:0009b9b0  mov r12,r7
ram:0009b9b2  jarl 0x0008a598,lp
ram:0009b9b6  movea 0x1e0,r29,r6
ram:0009b9ba  ld.hu 0x1e6[r29],r11
ram:0009b9be  andi 0xff,r11,r10
ram:0009b9c2  ori 0x8000,r10,r17
ram:0009b9c6  ori 0x100,r17,r16
ram:0009b9ca  mov r16,r15
ram:0009b9cc  zxh r15
ram:0009b9ce  mov r15,r14
ram:0009b9d0  mov r14,r7
ram:0009b9d2  jarl 0x0008a598,lp
ram:0009b9d6  movea 0x2f0,r29,r6
ram:0009b9da  ld.hu 0x2f6[r29],r13
ram:0009b9de  andi 0xff,r13,r12
ram:0009b9e2  ori 0x8000,r12,r11
ram:0009b9e6  ori 0x100,r11,r10
ram:0009b9ea  mov r10,r17
ram:0009b9ec  zxh r17
ram:0009b9ee  mov r17,r16
ram:0009b9f0  mov r16,r7
ram:0009b9f2  jarl 0x0008a598,lp
ram:0009b9f6  mov 0x1,r15
ram:0009b9f8  st.b r15,0x8c[r29]
ram:0009b9fc  mov r29,r6
ram:0009b9fe  mov 0x6,r7
ram:0009ba00  jarl 0x0008daae,lp
ram:0009ba04  ld.w 0x4[sp],lp
ram:0009ba08  ld.w 0x0[sp],r29
ram:0009ba0c  add 0x8,sp
ram:0009ba0e  jmp [lp]
*/
