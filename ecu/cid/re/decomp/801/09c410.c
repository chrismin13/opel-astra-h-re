// CAudioSettingsPage_Setup @ ram:0009c410  (360 bytes)

/* Page 0x16 with six lines */

void CAudioSettingsPage_Setup(int param_1)

{
  *(undefined1 *)(param_1 + 0x94) = 1;
  CWodItem_SetAttribute(param_1 + 0x90,0);
  CWodItem_SetIcon(param_1 + 0x90,0x21,0);
  *(undefined1 *)(param_1 + 0xa4) = 2;
  CWodItem_SetAttribute(param_1 + 0xa0,0);
  CWodItem_SetTwoBytesA(param_1 + 0xa0,0xd,1);
  *(undefined1 *)(param_1 + 0xb4) = 3;
  CWodItem_SetAttribute(param_1 + 0xb0,0);
  CWodItem_SetTwoBytesA(param_1 + 0xb0,4,0x22);
  *(undefined1 *)(param_1 + 0xc4) = 4;
  CWodItem_SetAttribute(param_1 + 0xc0,0);
  CWodItem_SetTwoBytesA(param_1 + 0xc0,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd4) = 5;
  CWodItem_SetAttribute(param_1 + 0xd0,0);
  *(undefined1 *)(param_1 + 0x1e4) = 6;
  CWodItem_SetAttribute(param_1 + 0x1e0,0);
  *(undefined1 *)(param_1 + 0x2f4) = 7;
  CWodItem_SetAttribute(param_1 + 0x2f0,0);
  *(undefined1 *)(param_1 + 0x404) = 8;
  CWodItem_SetAttribute(param_1 + 0x400,0);
  *(undefined1 *)(param_1 + 0x514) = 9;
  CWodItem_SetAttribute(param_1 + 0x510,0);
  *(undefined1 *)(param_1 + 0x624) = 10;
  CWodItem_SetAttribute(param_1 + 0x620,0);
  CAudioSettingsPage_SetTexts(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  CWodPage_SetSize(param_1,0);
  CWodPage_AddItem(param_1,param_1 + 0x90);
  CWodPage_AddItem(param_1,param_1 + 0xa0);
  CWodPage_AddItem(param_1,param_1 + 0xb0);
  CWodPage_AddItem(param_1,param_1 + 0xc0);
  CWodPage_AddItem(param_1,param_1 + 0xd0);
  CWodPage_AddItem(param_1,param_1 + 0x1e0);
  CWodPage_AddItem(param_1,param_1 + 0x2f0);
  CWodPage_AddItem(param_1,param_1 + 0x400);
  CWodPage_AddItem(param_1,param_1 + 0x510);
  CWodPage_AddItem(param_1,param_1 + 0x620);
  return;
}


/* ---- disassembly ----
ram:0009c410  add -0x8,sp
ram:0009c412  st.w lp,0x4[sp]
ram:0009c416  st.w r29,0x0[sp]
ram:0009c41a  mov r6,r29
ram:0009c41c  mov 0x1,r17
ram:0009c41e  st.b r17,0x94[r29]
ram:0009c422  movea 0x90,r29,r6
ram:0009c426  mov 0x0,r7
ram:0009c428  jarl 0x0008a598,lp
ram:0009c42c  movea 0x90,r29,r6
ram:0009c430  movea 0x21,r0,r7
ram:0009c434  mov 0x0,r8
ram:0009c436  jarl 0x0008a712,lp
ram:0009c43a  mov 0x2,r16
ram:0009c43c  st.b r16,0xa4[r29]
ram:0009c440  movea 0xa0,r29,r6
ram:0009c444  mov 0x0,r7
ram:0009c446  jarl 0x0008a598,lp
ram:0009c44a  movea 0xa0,r29,r6
ram:0009c44e  mov 0xd,r7
ram:0009c450  mov 0x1,r8
ram:0009c452  jarl 0x0008a6f0,lp
ram:0009c456  mov 0x3,r15
ram:0009c458  st.b r15,0xb4[r29]
ram:0009c45c  movea 0xb0,r29,r6
ram:0009c460  mov 0x0,r7
ram:0009c462  jarl 0x0008a598,lp
ram:0009c466  movea 0xb0,r29,r6
ram:0009c46a  mov 0x4,r7
ram:0009c46c  movea 0x22,r0,r8
ram:0009c470  jarl 0x0008a6f0,lp
ram:0009c474  mov 0x4,r14
ram:0009c476  st.b r14,0xc4[r29]
ram:0009c47a  movea 0xc0,r29,r6
ram:0009c47e  mov 0x0,r7
ram:0009c480  jarl 0x0008a598,lp
ram:0009c484  movea 0xc0,r29,r6
ram:0009c488  mov 0xc,r7
ram:0009c48a  movea 0x20,r0,r8
ram:0009c48e  jarl 0x0008a6f0,lp
ram:0009c492  mov 0x5,r13
ram:0009c494  st.b r13,0xd4[r29]
ram:0009c498  movea 0xd0,r29,r6
ram:0009c49c  mov 0x0,r7
ram:0009c49e  jarl 0x0008a598,lp
ram:0009c4a2  mov 0x6,r12
ram:0009c4a4  st.b r12,0x1e4[r29]
ram:0009c4a8  movea 0x1e0,r29,r6
ram:0009c4ac  mov 0x0,r7
ram:0009c4ae  jarl 0x0008a598,lp
ram:0009c4b2  mov 0x7,r11
ram:0009c4b4  st.b r11,0x2f4[r29]
ram:0009c4b8  movea 0x2f0,r29,r6
ram:0009c4bc  mov 0x0,r7
ram:0009c4be  jarl 0x0008a598,lp
ram:0009c4c2  mov 0x8,r10
ram:0009c4c4  st.b r10,0x404[r29]
ram:0009c4c8  movea 0x400,r29,r6
ram:0009c4cc  mov 0x0,r7
ram:0009c4ce  jarl 0x0008a598,lp
ram:0009c4d2  mov 0x9,r17
ram:0009c4d4  st.b r17,0x514[r29]
ram:0009c4d8  movea 0x510,r29,r6
ram:0009c4dc  mov 0x0,r7
ram:0009c4de  jarl 0x0008a598,lp
ram:0009c4e2  mov 0xa,r16
ram:0009c4e4  st.b r16,0x624[r29]
ram:0009c4e8  movea 0x620,r29,r6
ram:0009c4ec  mov 0x0,r7
ram:0009c4ee  jarl 0x0008a598,lp
ram:0009c4f2  mov r29,r6
ram:0009c4f4  jarl 0x0009c578,lp
ram:0009c4f8  movea 0x16,r0,r15
ram:0009c4fc  st.b r15,0xc[r29]
ram:0009c500  mov r29,r6
ram:0009c502  mov 0x0,r7
ram:0009c504  jarl 0x0008da96,lp
ram:0009c508  mov r29,r6
ram:0009c50a  movea 0x90,r29,r7
ram:0009c50e  jarl 0x0008d89a,lp
ram:0009c512  mov r29,r6
ram:0009c514  movea 0xa0,r29,r7
ram:0009c518  jarl 0x0008d89a,lp
ram:0009c51c  mov r29,r6
ram:0009c51e  movea 0xb0,r29,r7
ram:0009c522  jarl 0x0008d89a,lp
ram:0009c526  mov r29,r6
ram:0009c528  movea 0xc0,r29,r7
ram:0009c52c  jarl 0x0008d89a,lp
ram:0009c530  mov r29,r6
ram:0009c532  movea 0xd0,r29,r7
ram:0009c536  jarl 0x0008d89a,lp
ram:0009c53a  mov r29,r6
ram:0009c53c  movea 0x1e0,r29,r7
ram:0009c540  jarl 0x0008d89a,lp
ram:0009c544  mov r29,r6
ram:0009c546  movea 0x2f0,r29,r7
ram:0009c54a  jarl 0x0008d89a,lp
ram:0009c54e  mov r29,r6
ram:0009c550  movea 0x400,r29,r7
ram:0009c554  jarl 0x0008d89a,lp
ram:0009c558  mov r29,r6
ram:0009c55a  movea 0x510,r29,r7
ram:0009c55e  jarl 0x0008d89a,lp
ram:0009c562  mov r29,r6
ram:0009c564  movea 0x620,r29,r7
ram:0009c568  jarl 0x0008d89a,lp
ram:0009c56c  ld.w 0x4[sp],lp
ram:0009c570  ld.w 0x0[sp],r29
ram:0009c574  add 0x8,sp
ram:0009c576  jmp [lp]
*/
