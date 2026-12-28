// CSetUnitsPage_Close @ ram:0009ab4e  (236 bytes)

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
ram:0009ab4e  add -0x8,sp
ram:0009ab50  st.w lp,0x4[sp]
ram:0009ab54  st.w r29,0x0[sp]
ram:0009ab58  mov r6,r29
ram:0009ab5a  movea 0xd0,r29,r6
ram:0009ab5e  movea 0xa0,r0,r7
ram:0009ab62  jarl 0x0008a8aa,lp
ram:0009ab66  movea 0xd0,r29,r6
ram:0009ab6a  movea 0x1d,r0,r7
ram:0009ab6e  jarl 0x0008a810,lp
ram:0009ab72  movea 0x1e0,r29,r6
ram:0009ab76  movea 0xa0,r0,r7
ram:0009ab7a  jarl 0x0008a8aa,lp
ram:0009ab7e  movea 0x1e0,r29,r6
ram:0009ab82  movea 0x1e,r0,r7
ram:0009ab86  jarl 0x0008a810,lp
ram:0009ab8a  movea 0x2f0,r29,r6
ram:0009ab8e  movea 0xa0,r0,r7
ram:0009ab92  jarl 0x0008a8aa,lp
ram:0009ab96  movea 0x2f0,r29,r6
ram:0009ab9a  movea 0x1f,r0,r7
ram:0009ab9e  jarl 0x0008a810,lp
ram:0009aba2  movea 0x400,r29,r6
ram:0009aba6  movea 0xa0,r0,r7
ram:0009abaa  jarl 0x0008a8aa,lp
ram:0009abae  movea 0x400,r29,r6
ram:0009abb2  movea 0x20,r0,r7
ram:0009abb6  jarl 0x0008a810,lp
ram:0009abba  movea 0xd0,r29,r6
ram:0009abbe  ld.hu 0xd6[r29],r17
ram:0009abc2  andi 0xff,r17,r16
ram:0009abc6  ori 0x100,r16,r15
ram:0009abca  mov r15,r14
ram:0009abcc  zxh r14
ram:0009abce  mov r14,r13
ram:0009abd0  mov r13,r7
ram:0009abd2  jarl 0x0008a598,lp
ram:0009abd6  movea 0x1e0,r29,r6
ram:0009abda  ld.hu 0x1e6[r29],r12
ram:0009abde  andi 0xff,r12,r11
ram:0009abe2  ori 0x100,r11,r10
ram:0009abe6  mov r10,r17
ram:0009abe8  zxh r17
ram:0009abea  mov r17,r16
ram:0009abec  mov r16,r7
ram:0009abee  jarl 0x0008a598,lp
ram:0009abf2  movea 0x2f0,r29,r6
ram:0009abf6  ld.hu 0x2f6[r29],r15
ram:0009abfa  andi 0xff,r15,r14
ram:0009abfe  ori 0x100,r14,r13
ram:0009ac02  mov r13,r12
ram:0009ac04  zxh r12
ram:0009ac06  mov r12,r11
ram:0009ac08  mov r11,r7
ram:0009ac0a  jarl 0x0008a598,lp
ram:0009ac0e  movea 0x400,r29,r6
ram:0009ac12  ld.hu 0x406[r29],r10
ram:0009ac16  andi 0xff,r10,r17
ram:0009ac1a  ori 0x100,r17,r16
ram:0009ac1e  mov r16,r15
ram:0009ac20  zxh r15
ram:0009ac22  mov r15,r14
ram:0009ac24  mov r14,r7
ram:0009ac26  jarl 0x0008a598,lp
ram:0009ac2a  st.b r0,0x8c[r29]
ram:0009ac2e  ld.w 0x4[sp],lp
ram:0009ac32  ld.w 0x0[sp],r29
ram:0009ac36  add 0x8,sp
ram:0009ac38  jmp [lp]
*/
