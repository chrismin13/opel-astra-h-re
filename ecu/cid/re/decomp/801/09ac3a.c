// CSetUnitsPage_Open @ ram:0009ac3a  (262 bytes)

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
ram:0009ac3a  add -0x8,sp
ram:0009ac3c  st.w lp,0x4[sp]
ram:0009ac40  st.w r29,0x0[sp]
ram:0009ac44  mov r6,r29
ram:0009ac46  movea 0xd0,r29,r6
ram:0009ac4a  movea 0xa0,r0,r7
ram:0009ac4e  jarl 0x0008a8aa,lp
ram:0009ac52  movea 0xd0,r29,r6
ram:0009ac56  movea 0x1d,r0,r7
ram:0009ac5a  jarl 0x0008a810,lp
ram:0009ac5e  movea 0x1e0,r29,r6
ram:0009ac62  movea 0xa0,r0,r7
ram:0009ac66  jarl 0x0008a8aa,lp
ram:0009ac6a  movea 0x1e0,r29,r6
ram:0009ac6e  movea 0x1e,r0,r7
ram:0009ac72  jarl 0x0008a810,lp
ram:0009ac76  movea 0x2f0,r29,r6
ram:0009ac7a  movea 0xa0,r0,r7
ram:0009ac7e  jarl 0x0008a8aa,lp
ram:0009ac82  movea 0x2f0,r29,r6
ram:0009ac86  movea 0x1f,r0,r7
ram:0009ac8a  jarl 0x0008a810,lp
ram:0009ac8e  movea 0x400,r29,r6
ram:0009ac92  movea 0xa0,r0,r7
ram:0009ac96  jarl 0x0008a8aa,lp
ram:0009ac9a  movea 0x400,r29,r6
ram:0009ac9e  movea 0x20,r0,r7
ram:0009aca2  jarl 0x0008a810,lp
ram:0009aca6  movea 0xd0,r29,r6
ram:0009acaa  ld.hu 0xd6[r29],r17
ram:0009acae  andi 0xff,r17,r16
ram:0009acb2  ori 0x8000,r16,r15
ram:0009acb6  ori 0x100,r15,r14
ram:0009acba  mov r14,r13
ram:0009acbc  zxh r13
ram:0009acbe  mov r13,r12
ram:0009acc0  mov r12,r7
ram:0009acc2  jarl 0x0008a598,lp
ram:0009acc6  movea 0x1e0,r29,r6
ram:0009acca  ld.hu 0x1e6[r29],r11
ram:0009acce  andi 0xff,r11,r10
ram:0009acd2  ori 0x8000,r10,r17
ram:0009acd6  ori 0x100,r17,r16
ram:0009acda  mov r16,r15
ram:0009acdc  zxh r15
ram:0009acde  mov r15,r14
ram:0009ace0  mov r14,r7
ram:0009ace2  jarl 0x0008a598,lp
ram:0009ace6  movea 0x2f0,r29,r6
ram:0009acea  ld.hu 0x2f6[r29],r13
ram:0009acee  andi 0xff,r13,r12
ram:0009acf2  ori 0x8000,r12,r11
ram:0009acf6  ori 0x100,r11,r10
ram:0009acfa  mov r10,r17
ram:0009acfc  zxh r17
ram:0009acfe  mov r17,r16
ram:0009ad00  mov r16,r7
ram:0009ad02  jarl 0x0008a598,lp
ram:0009ad06  movea 0x400,r29,r6
ram:0009ad0a  ld.hu 0x406[r29],r15
ram:0009ad0e  andi 0xff,r15,r14
ram:0009ad12  ori 0x8000,r14,r13
ram:0009ad16  ori 0x100,r13,r12
ram:0009ad1a  mov r12,r11
ram:0009ad1c  zxh r11
ram:0009ad1e  mov r11,r10
ram:0009ad20  mov r10,r7
ram:0009ad22  jarl 0x0008a598,lp
ram:0009ad26  mov 0x1,r17
ram:0009ad28  st.b r17,0x8c[r29]
ram:0009ad2c  mov r29,r6
ram:0009ad2e  mov 0x6,r7
ram:0009ad30  jarl 0x0008daae,lp
ram:0009ad34  ld.w 0x4[sp],lp
ram:0009ad38  ld.w 0x0[sp],r29
ram:0009ad3c  add 0x8,sp
ram:0009ad3e  jmp [lp]
*/
