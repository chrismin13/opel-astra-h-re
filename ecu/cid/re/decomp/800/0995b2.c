// CSetTimePage_Close @ ram:000995b2  (268 bytes)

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
ram:000995b2  add -0x8,sp
ram:000995b4  st.w lp,0x4[sp]
ram:000995b8  st.w r29,0x0[sp]
ram:000995bc  mov r6,r29
ram:000995be  movea 0x2f8,r29,r6
ram:000995c2  movea 0x19,r0,r7
ram:000995c6  jarl 0x00089d62,lp
ram:000995ca  movea 0x408,r29,r6
ram:000995ce  movea 0x1a,r0,r7
ram:000995d2  jarl 0x00089d62,lp
ram:000995d6  movea 0x518,r29,r6
ram:000995da  movea 0x1b,r0,r7
ram:000995de  jarl 0x00089d62,lp
ram:000995e2  movea 0x2f8,r29,r6
ram:000995e6  ld.hu 0x2fe[r29],r17
ram:000995ea  andi 0x3fff,r17,r16
ram:000995ee  ori 0x4000,r16,r15
ram:000995f2  mov r15,r14
ram:000995f4  zxh r14
ram:000995f6  mov r14,r13
ram:000995f8  mov r13,r7
ram:000995fa  jarl 0x00089aea,lp
ram:000995fe  movea 0x408,r29,r6
ram:00099602  ld.hu 0x40e[r29],r12
ram:00099606  andi 0x3fff,r12,r11
ram:0009960a  ori 0x4000,r11,r10
ram:0009960e  mov r10,r17
ram:00099610  zxh r17
ram:00099612  mov r17,r16
ram:00099614  mov r16,r7
ram:00099616  jarl 0x00089aea,lp
ram:0009961a  movea 0x518,r29,r6
ram:0009961e  ld.hu 0x51e[r29],r15
ram:00099622  andi 0x3fff,r15,r14
ram:00099626  ori 0x4000,r14,r13
ram:0009962a  mov r13,r12
ram:0009962c  zxh r12
ram:0009962e  mov r12,r11
ram:00099630  mov r11,r7
ram:00099632  jarl 0x00089aea,lp
ram:00099636  movea 0x628,r29,r6
ram:0009963a  ld.hu 0x62e[r29],r10
ram:0009963e  andi 0x1fff,r10,r17
ram:00099642  mov r17,r16
ram:00099644  zxh r16
ram:00099646  mov r16,r15
ram:00099648  mov r15,r7
ram:0009964a  jarl 0x00089aea,lp
ram:0009964e  movea 0x750,r29,r6
ram:00099652  ld.hu 0x756[r29],r14
ram:00099656  andi 0x1fff,r14,r13
ram:0009965a  mov r13,r12
ram:0009965c  zxh r12
ram:0009965e  mov r12,r11
ram:00099660  mov r11,r7
ram:00099662  jarl 0x00089aea,lp
ram:00099666  movea 0x768,r29,r6
ram:0009966a  ld.hu 0x76e[r29],r10
ram:0009966e  andi 0x1fff,r10,r17
ram:00099672  mov r17,r16
ram:00099674  zxh r16
ram:00099676  mov r16,r15
ram:00099678  mov r15,r7
ram:0009967a  jarl 0x00089aea,lp
ram:0009967e  movea 0x890,r29,r6
ram:00099682  ld.hu 0x896[r29],r14
ram:00099686  andi 0x1fff,r14,r13
ram:0009968a  mov r13,r12
ram:0009968c  zxh r12
ram:0009968e  mov r12,r11
ram:00099690  mov r11,r7
ram:00099692  jarl 0x00089aea,lp
ram:00099696  movea 0x9b8,r29,r6
ram:0009969a  ld.hu 0x9be[r29],r10
ram:0009969e  andi 0x1fff,r10,r17
ram:000996a2  mov r17,r16
ram:000996a4  zxh r16
ram:000996a6  mov r16,r15
ram:000996a8  mov r15,r7
ram:000996aa  jarl 0x00089aea,lp
ram:000996ae  st.w r0,0x8c[r29]
ram:000996b2  ld.w 0x4[sp],lp
ram:000996b6  ld.w 0x0[sp],r29
ram:000996ba  add 0x8,sp
ram:000996bc  jmp [lp]
*/
