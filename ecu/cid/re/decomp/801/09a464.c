// CSetTimePage_Close @ ram:0009a464  (268 bytes)

/* Texts grey, state 0 */

void CSetTimePage_Close(int param_1)

{
  CWodTextItem_SetTextId(param_1 + 0x2f8,0x19);
  CWodTextItem_SetTextId(param_1 + 0x408,0x1a);
  CWodTextItem_SetTextId(param_1 + 0x518,0x1b);
  CWodItem_SetAttribute(param_1 + 0x2f8,*(ushort *)(param_1 + 0x2fe) & 0x3fff | 0x4000);
  CWodItem_SetAttribute(param_1 + 0x408,*(ushort *)(param_1 + 0x40e) & 0x3fff | 0x4000);
  CWodItem_SetAttribute(param_1 + 0x518,*(ushort *)(param_1 + 0x51e) & 0x3fff | 0x4000);
  CWodItem_SetAttribute(param_1 + 0x628,*(ushort *)(param_1 + 0x62e) & 0x1fff);
  CWodItem_SetAttribute(param_1 + 0x750,*(ushort *)(param_1 + 0x756) & 0x1fff);
  CWodItem_SetAttribute(param_1 + 0x768,*(ushort *)(param_1 + 0x76e) & 0x1fff);
  CWodItem_SetAttribute(param_1 + 0x890,*(ushort *)(param_1 + 0x896) & 0x1fff);
  CWodItem_SetAttribute(param_1 + 0x9b8,*(ushort *)(param_1 + 0x9be) & 0x1fff);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009a464  add -0x8,sp
ram:0009a466  st.w lp,0x4[sp]
ram:0009a46a  st.w r29,0x0[sp]
ram:0009a46e  mov r6,r29
ram:0009a470  movea 0x2f8,r29,r6
ram:0009a474  movea 0x19,r0,r7
ram:0009a478  jarl 0x0008a810,lp
ram:0009a47c  movea 0x408,r29,r6
ram:0009a480  movea 0x1a,r0,r7
ram:0009a484  jarl 0x0008a810,lp
ram:0009a488  movea 0x518,r29,r6
ram:0009a48c  movea 0x1b,r0,r7
ram:0009a490  jarl 0x0008a810,lp
ram:0009a494  movea 0x2f8,r29,r6
ram:0009a498  ld.hu 0x2fe[r29],r17
ram:0009a49c  andi 0x3fff,r17,r16
ram:0009a4a0  ori 0x4000,r16,r15
ram:0009a4a4  mov r15,r14
ram:0009a4a6  zxh r14
ram:0009a4a8  mov r14,r13
ram:0009a4aa  mov r13,r7
ram:0009a4ac  jarl 0x0008a598,lp
ram:0009a4b0  movea 0x408,r29,r6
ram:0009a4b4  ld.hu 0x40e[r29],r12
ram:0009a4b8  andi 0x3fff,r12,r11
ram:0009a4bc  ori 0x4000,r11,r10
ram:0009a4c0  mov r10,r17
ram:0009a4c2  zxh r17
ram:0009a4c4  mov r17,r16
ram:0009a4c6  mov r16,r7
ram:0009a4c8  jarl 0x0008a598,lp
ram:0009a4cc  movea 0x518,r29,r6
ram:0009a4d0  ld.hu 0x51e[r29],r15
ram:0009a4d4  andi 0x3fff,r15,r14
ram:0009a4d8  ori 0x4000,r14,r13
ram:0009a4dc  mov r13,r12
ram:0009a4de  zxh r12
ram:0009a4e0  mov r12,r11
ram:0009a4e2  mov r11,r7
ram:0009a4e4  jarl 0x0008a598,lp
ram:0009a4e8  movea 0x628,r29,r6
ram:0009a4ec  ld.hu 0x62e[r29],r10
ram:0009a4f0  andi 0x1fff,r10,r17
ram:0009a4f4  mov r17,r16
ram:0009a4f6  zxh r16
ram:0009a4f8  mov r16,r15
ram:0009a4fa  mov r15,r7
ram:0009a4fc  jarl 0x0008a598,lp
ram:0009a500  movea 0x750,r29,r6
ram:0009a504  ld.hu 0x756[r29],r14
ram:0009a508  andi 0x1fff,r14,r13
ram:0009a50c  mov r13,r12
ram:0009a50e  zxh r12
ram:0009a510  mov r12,r11
ram:0009a512  mov r11,r7
ram:0009a514  jarl 0x0008a598,lp
ram:0009a518  movea 0x768,r29,r6
ram:0009a51c  ld.hu 0x76e[r29],r10
ram:0009a520  andi 0x1fff,r10,r17
ram:0009a524  mov r17,r16
ram:0009a526  zxh r16
ram:0009a528  mov r16,r15
ram:0009a52a  mov r15,r7
ram:0009a52c  jarl 0x0008a598,lp
ram:0009a530  movea 0x890,r29,r6
ram:0009a534  ld.hu 0x896[r29],r14
ram:0009a538  andi 0x1fff,r14,r13
ram:0009a53c  mov r13,r12
ram:0009a53e  zxh r12
ram:0009a540  mov r12,r11
ram:0009a542  mov r11,r7
ram:0009a544  jarl 0x0008a598,lp
ram:0009a548  movea 0x9b8,r29,r6
ram:0009a54c  ld.hu 0x9be[r29],r10
ram:0009a550  andi 0x1fff,r10,r17
ram:0009a554  mov r17,r16
ram:0009a556  zxh r16
ram:0009a558  mov r16,r15
ram:0009a55a  mov r15,r7
ram:0009a55c  jarl 0x0008a598,lp
ram:0009a560  st.w r0,0x8c[r29]
ram:0009a564  ld.w 0x4[sp],lp
ram:0009a568  ld.w 0x0[sp],r29
ram:0009a56c  add 0x8,sp
ram:0009a56e  jmp [lp]
*/
