// CSetLanguagePage_Setup @ ram:0009ade4  (294 bytes)

/* Page 0x12 with a list */

void CSetLanguagePage_Setup(int param_1)

{
  *(undefined1 *)(param_1 + 700) = 1;
  CWodItem_SetAttribute(param_1 + 0x2b8,0);
  CWodItem_SetIcon(param_1 + 0x2b8,0x21,0);
  *(undefined1 *)(param_1 + 0x2cc) = 2;
  CWodItem_SetAttribute(param_1 + 0x2c8,0);
  CWodItem_SetTwoBytesA(param_1 + 0x2c8,0xd,1);
  *(undefined1 *)(param_1 + 0x2dc) = 3;
  CWodItem_SetAttribute(param_1 + 0x2d8,0);
  CWodItem_SetTwoBytesA(param_1 + 0x2d8,4,0x22);
  *(undefined1 *)(param_1 + 0x2ec) = 4;
  CWodItem_SetAttribute(param_1 + 0x2e8,0);
  CWodItem_SetTwoBytesA(param_1 + 0x2e8,0xc,0x20);
  CWodList_SetListId(param_1 + 0x2f8,0x18);
  *(undefined1 *)(param_1 + 0x8e) = (undefined1)language_now;
  CSetLanguagePage_FillList(param_1,1);
  *(undefined1 *)(param_1 + 0x2fc) = 5;
  CWodItem_SetAttribute(param_1 + 0x2f8,&LAB_ram_00008128);
  CWodList_SetCursor(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  *(undefined1 *)(param_1 + 0x3967) = 6;
  *(undefined1 *)(param_1 + 0x3968) = 0xd;
  *(undefined1 *)(param_1 + 0xc) = 0x12;
  CWodPage_SetCursor(param_1,1);
  CWodPage_SetSize(param_1,0);
  CWodPage_AddItem(param_1,param_1 + 0x2b8);
  CWodPage_AddItem(param_1,param_1 + 0x2c8);
  CWodPage_AddItem(param_1,param_1 + 0x2d8);
  CWodPage_AddItem(param_1,param_1 + 0x2e8);
  CWodPage_AddItem(param_1,param_1 + 0x2f8);
  return;
}


/* ---- disassembly ----
ram:0009ade4  add -0x8,sp
ram:0009ade6  st.w lp,0x4[sp]
ram:0009adea  st.w r29,0x0[sp]
ram:0009adee  mov r6,r29
ram:0009adf0  mov 0x1,r17
ram:0009adf2  st.b r17,0x2bc[r29]
ram:0009adf6  movea 0x2b8,r29,r6
ram:0009adfa  mov 0x0,r7
ram:0009adfc  jarl 0x0008a598,lp
ram:0009ae00  movea 0x2b8,r29,r6
ram:0009ae04  movea 0x21,r0,r7
ram:0009ae08  mov 0x0,r8
ram:0009ae0a  jarl 0x0008a712,lp
ram:0009ae0e  mov 0x2,r16
ram:0009ae10  st.b r16,0x2cc[r29]
ram:0009ae14  movea 0x2c8,r29,r6
ram:0009ae18  mov 0x0,r7
ram:0009ae1a  jarl 0x0008a598,lp
ram:0009ae1e  movea 0x2c8,r29,r6
ram:0009ae22  mov 0xd,r7
ram:0009ae24  mov 0x1,r8
ram:0009ae26  jarl 0x0008a6f0,lp
ram:0009ae2a  mov 0x3,r15
ram:0009ae2c  st.b r15,0x2dc[r29]
ram:0009ae30  movea 0x2d8,r29,r6
ram:0009ae34  mov 0x0,r7
ram:0009ae36  jarl 0x0008a598,lp
ram:0009ae3a  movea 0x2d8,r29,r6
ram:0009ae3e  mov 0x4,r7
ram:0009ae40  movea 0x22,r0,r8
ram:0009ae44  jarl 0x0008a6f0,lp
ram:0009ae48  mov 0x4,r14
ram:0009ae4a  st.b r14,0x2ec[r29]
ram:0009ae4e  movea 0x2e8,r29,r6
ram:0009ae52  mov 0x0,r7
ram:0009ae54  jarl 0x0008a598,lp
ram:0009ae58  movea 0x2e8,r29,r6
ram:0009ae5c  mov 0xc,r7
ram:0009ae5e  movea 0x20,r0,r8
ram:0009ae62  jarl 0x0008a6f0,lp
ram:0009ae66  movea 0x2f8,r29,r6
ram:0009ae6a  movea 0x18,r0,r7
ram:0009ae6e  jarl 0x0008beae,lp
ram:0009ae72  movhi 0x10c,r0,r13
ram:0009ae76  ld.bu 0x27c8[r13],r13
ram:0009ae7a  st.b r13,0x8e[r29]
ram:0009ae7e  mov r29,r6
ram:0009ae80  mov 0x1,r7
ram:0009ae82  jarl 0x0009af16,lp
ram:0009ae86  mov 0x5,r12
ram:0009ae88  st.b r12,0x2fc[r29]
ram:0009ae8c  movea 0x2f8,r29,r6
ram:0009ae90  ori 0x8128,r0,r7
ram:0009ae94  jarl 0x0008a598,lp
ram:0009ae98  movea 0x2f8,r29,r6
ram:0009ae9c  ld.bu 0x8e[r29],r11
ram:0009aea0  mov r11,r10
ram:0009aea2  mov r10,r7
ram:0009aea4  jarl 0x0008bec6,lp
ram:0009aea8  mov 0x6,r17
ram:0009aeaa  st.b r17,0x3967[r29]
ram:0009aeae  mov 0xd,r16
ram:0009aeb0  st.b r16,0x3968[r29]
ram:0009aeb4  movea 0x12,r0,r15
ram:0009aeb8  st.b r15,0xc[r29]
ram:0009aebc  mov r29,r6
ram:0009aebe  mov 0x1,r7
ram:0009aec0  jarl 0x0008daae,lp
ram:0009aec4  mov r29,r6
ram:0009aec6  mov 0x0,r7
ram:0009aec8  jarl 0x0008da96,lp
ram:0009aecc  mov r29,r6
ram:0009aece  movea 0x2b8,r29,r7
ram:0009aed2  jarl 0x0008d89a,lp
ram:0009aed6  mov r29,r6
ram:0009aed8  movea 0x2c8,r29,r7
ram:0009aedc  jarl 0x0008d89a,lp
ram:0009aee0  mov r29,r6
ram:0009aee2  movea 0x2d8,r29,r7
ram:0009aee6  jarl 0x0008d89a,lp
ram:0009aeea  mov r29,r6
ram:0009aeec  movea 0x2e8,r29,r7
ram:0009aef0  jarl 0x0008d89a,lp
ram:0009aef4  mov r29,r6
ram:0009aef6  movea 0x2f8,r29,r7
ram:0009aefa  jarl 0x0008d89a,lp
ram:0009aefe  ld.w 0x4[sp],lp
ram:0009af02  ld.w 0x0[sp],r29
ram:0009af06  add 0x8,sp
ram:0009af08  jmp [lp]
*/
