// CSetDayNightPage_Close @ ram:0009b88a  (184 bytes)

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
ram:0009b88a  add -0x8,sp
ram:0009b88c  st.w lp,0x4[sp]
ram:0009b890  st.w r29,0x0[sp]
ram:0009b894  mov r6,r29
ram:0009b896  movea 0xd0,r29,r6
ram:0009b89a  movea 0xa0,r0,r7
ram:0009b89e  jarl 0x0008a8aa,lp
ram:0009b8a2  movea 0xd0,r29,r6
ram:0009b8a6  movea 0x21,r0,r7
ram:0009b8aa  jarl 0x0008a810,lp
ram:0009b8ae  movea 0x1e0,r29,r6
ram:0009b8b2  movea 0xa0,r0,r7
ram:0009b8b6  jarl 0x0008a8aa,lp
ram:0009b8ba  movea 0x1e0,r29,r6
ram:0009b8be  movea 0x22,r0,r7
ram:0009b8c2  jarl 0x0008a810,lp
ram:0009b8c6  movea 0x2f0,r29,r6
ram:0009b8ca  movea 0xa0,r0,r7
ram:0009b8ce  jarl 0x0008a8aa,lp
ram:0009b8d2  movea 0x2f0,r29,r6
ram:0009b8d6  movea 0x23,r0,r7
ram:0009b8da  jarl 0x0008a810,lp
ram:0009b8de  movea 0xd0,r29,r6
ram:0009b8e2  ld.hu 0xd6[r29],r17
ram:0009b8e6  andi 0xff,r17,r16
ram:0009b8ea  ori 0x100,r16,r15
ram:0009b8ee  mov r15,r14
ram:0009b8f0  zxh r14
ram:0009b8f2  mov r14,r13
ram:0009b8f4  mov r13,r7
ram:0009b8f6  jarl 0x0008a598,lp
ram:0009b8fa  movea 0x1e0,r29,r6
ram:0009b8fe  ld.hu 0x1e6[r29],r12
ram:0009b902  andi 0xff,r12,r11
ram:0009b906  ori 0x100,r11,r10
ram:0009b90a  mov r10,r17
ram:0009b90c  zxh r17
ram:0009b90e  mov r17,r16
ram:0009b910  mov r16,r7
ram:0009b912  jarl 0x0008a598,lp
ram:0009b916  movea 0x2f0,r29,r6
ram:0009b91a  ld.hu 0x2f6[r29],r15
ram:0009b91e  andi 0xff,r15,r14
ram:0009b922  ori 0x100,r14,r13
ram:0009b926  mov r13,r12
ram:0009b928  zxh r12
ram:0009b92a  mov r12,r11
ram:0009b92c  mov r11,r7
ram:0009b92e  jarl 0x0008a598,lp
ram:0009b932  st.b r0,0x8c[r29]
ram:0009b936  ld.w 0x4[sp],lp
ram:0009b93a  ld.w 0x0[sp],r29
ram:0009b93e  add 0x8,sp
ram:0009b940  jmp [lp]
*/
