// CSetDayNightPage_Open @ ram:0009aa90  (206 bytes)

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
ram:0009aa90  add -0x8,sp
ram:0009aa92  st.w lp,0x4[sp]
ram:0009aa96  st.w r29,0x0[sp]
ram:0009aa9a  mov r6,r29
ram:0009aa9c  movea 0xd0,r29,r6
ram:0009aaa0  movea 0x80,r0,r7
ram:0009aaa4  jarl 0x00089dfc,lp
ram:0009aaa8  movea 0xd0,r29,r6
ram:0009aaac  movea 0x25,r0,r7
ram:0009aab0  jarl 0x00089d62,lp
ram:0009aab4  movea 0x1e0,r29,r6
ram:0009aab8  movea 0x80,r0,r7
ram:0009aabc  jarl 0x00089dfc,lp
ram:0009aac0  movea 0x1e0,r29,r6
ram:0009aac4  movea 0x26,r0,r7
ram:0009aac8  jarl 0x00089d62,lp
ram:0009aacc  movea 0x2f0,r29,r6
ram:0009aad0  movea 0x80,r0,r7
ram:0009aad4  jarl 0x00089dfc,lp
ram:0009aad8  movea 0x2f0,r29,r6
ram:0009aadc  movea 0x27,r0,r7
ram:0009aae0  jarl 0x00089d62,lp
ram:0009aae4  movea 0xd0,r29,r6
ram:0009aae8  ld.hu 0xd6[r29],r17
ram:0009aaec  andi 0xff,r17,r16
ram:0009aaf0  ori 0x8000,r16,r15
ram:0009aaf4  ori 0x100,r15,r14
ram:0009aaf8  mov r14,r13
ram:0009aafa  zxh r13
ram:0009aafc  mov r13,r12
ram:0009aafe  mov r12,r7
ram:0009ab00  jarl 0x00089aea,lp
ram:0009ab04  movea 0x1e0,r29,r6
ram:0009ab08  ld.hu 0x1e6[r29],r11
ram:0009ab0c  andi 0xff,r11,r10
ram:0009ab10  ori 0x8000,r10,r17
ram:0009ab14  ori 0x100,r17,r16
ram:0009ab18  mov r16,r15
ram:0009ab1a  zxh r15
ram:0009ab1c  mov r15,r14
ram:0009ab1e  mov r14,r7
ram:0009ab20  jarl 0x00089aea,lp
ram:0009ab24  movea 0x2f0,r29,r6
ram:0009ab28  ld.hu 0x2f6[r29],r13
ram:0009ab2c  andi 0xff,r13,r12
ram:0009ab30  ori 0x8000,r12,r11
ram:0009ab34  ori 0x100,r11,r10
ram:0009ab38  mov r10,r17
ram:0009ab3a  zxh r17
ram:0009ab3c  mov r17,r16
ram:0009ab3e  mov r16,r7
ram:0009ab40  jarl 0x00089aea,lp
ram:0009ab44  mov 0x1,r15
ram:0009ab46  st.b r15,0x8c[r29]
ram:0009ab4a  mov r29,r6
ram:0009ab4c  mov 0x6,r7
ram:0009ab4e  jarl 0x0008d000,lp
ram:0009ab52  ld.w 0x4[sp],lp
ram:0009ab56  ld.w 0x0[sp],r29
ram:0009ab5a  add 0x8,sp
ram:0009ab5c  jmp [lp]
*/
