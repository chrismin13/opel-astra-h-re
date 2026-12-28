// CSetIgnitionPage_Setup @ ram:0009abac  (336 bytes)

/* Page 0x16 with explaining text only */

void CSetIgnitionPage_Setup(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x90) = 1;
  CWodItem_SetAttribute(param_1 + 0x8c,0);
  CWodItem_SetIcon(param_1 + 0x8c,0x21,0);
  *(undefined1 *)(param_1 + 0xa0) = 2;
  CWodItem_SetAttribute(param_1 + 0x9c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x9c,0xd,1);
  *(undefined1 *)(param_1 + 0xb0) = 3;
  CWodItem_SetAttribute(param_1 + 0xac,0);
  CWodItem_SetTwoBytesA(param_1 + 0xac,4,0x22);
  *(undefined1 *)(param_1 + 0xc0) = 4;
  CWodItem_SetAttribute(param_1 + 0xbc,0);
  CWodItem_SetTwoBytesA(param_1 + 0xbc,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd0) = 6;
  CWodItem_SetAttribute(param_1 + 0xcc,0x100);
  *(undefined1 *)(param_1 + 0x1e0) = 7;
  CWodItem_SetAttribute(param_1 + 0x1dc,0x100);
  *(undefined1 *)(param_1 + 0x2f0) = 8;
  CWodItem_SetAttribute(param_1 + 0x2ec,0x100);
  *(undefined1 *)(param_1 + 0x400) = 9;
  CWodItem_SetAttribute(param_1 + 0x3fc,0x100);
  uVar1 = SettingsDB_Instance();
  uVar1 = SettingsDB_GetIgnitionLogic(uVar1);
  CSetIgnitionPage_SetTexts(param_1,uVar1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  CWodPage_SetCursor(param_1,6);
  CWodPage_SetSize(param_1,0);
  CWodPage_AddItem(param_1,param_1 + 0x8c);
  CWodPage_AddItem(param_1,param_1 + 0x9c);
  CWodPage_AddItem(param_1,param_1 + 0xac);
  CWodPage_AddItem(param_1,param_1 + 0xbc);
  CWodPage_AddItem(param_1,param_1 + 0xcc);
  CWodPage_AddItem(param_1,param_1 + 0x1dc);
  CWodPage_AddItem(param_1,param_1 + 0x2ec);
  CWodPage_AddItem(param_1,param_1 + 0x3fc);
  return;
}


/* ---- disassembly ----
ram:0009abac  add -0x8,sp
ram:0009abae  st.w lp,0x4[sp]
ram:0009abb2  st.w r29,0x0[sp]
ram:0009abb6  mov r6,r29
ram:0009abb8  mov 0x1,r17
ram:0009abba  st.b r17,0x90[r29]
ram:0009abbe  movea 0x8c,r29,r6
ram:0009abc2  mov 0x0,r7
ram:0009abc4  jarl 0x00089aea,lp
ram:0009abc8  movea 0x8c,r29,r6
ram:0009abcc  movea 0x21,r0,r7
ram:0009abd0  mov 0x0,r8
ram:0009abd2  jarl 0x00089c64,lp
ram:0009abd6  mov 0x2,r16
ram:0009abd8  st.b r16,0xa0[r29]
ram:0009abdc  movea 0x9c,r29,r6
ram:0009abe0  mov 0x0,r7
ram:0009abe2  jarl 0x00089aea,lp
ram:0009abe6  movea 0x9c,r29,r6
ram:0009abea  mov 0xd,r7
ram:0009abec  mov 0x1,r8
ram:0009abee  jarl 0x00089c42,lp
ram:0009abf2  mov 0x3,r15
ram:0009abf4  st.b r15,0xb0[r29]
ram:0009abf8  movea 0xac,r29,r6
ram:0009abfc  mov 0x0,r7
ram:0009abfe  jarl 0x00089aea,lp
ram:0009ac02  movea 0xac,r29,r6
ram:0009ac06  mov 0x4,r7
ram:0009ac08  movea 0x22,r0,r8
ram:0009ac0c  jarl 0x00089c42,lp
ram:0009ac10  mov 0x4,r14
ram:0009ac12  st.b r14,0xc0[r29]
ram:0009ac16  movea 0xbc,r29,r6
ram:0009ac1a  mov 0x0,r7
ram:0009ac1c  jarl 0x00089aea,lp
ram:0009ac20  movea 0xbc,r29,r6
ram:0009ac24  mov 0xc,r7
ram:0009ac26  movea 0x20,r0,r8
ram:0009ac2a  jarl 0x00089c42,lp
ram:0009ac2e  mov 0x6,r13
ram:0009ac30  st.b r13,0xd0[r29]
ram:0009ac34  movea 0xcc,r29,r6
ram:0009ac38  movea 0x100,r0,r7
ram:0009ac3c  jarl 0x00089aea,lp
ram:0009ac40  mov 0x7,r12
ram:0009ac42  st.b r12,0x1e0[r29]
ram:0009ac46  movea 0x1dc,r29,r6
ram:0009ac4a  movea 0x100,r0,r7
ram:0009ac4e  jarl 0x00089aea,lp
ram:0009ac52  mov 0x8,r11
ram:0009ac54  st.b r11,0x2f0[r29]
ram:0009ac58  movea 0x2ec,r29,r6
ram:0009ac5c  movea 0x100,r0,r7
ram:0009ac60  jarl 0x00089aea,lp
ram:0009ac64  mov 0x9,r10
ram:0009ac66  st.b r10,0x400[r29]
ram:0009ac6a  movea 0x3fc,r29,r6
ram:0009ac6e  movea 0x100,r0,r7
ram:0009ac72  jarl 0x00089aea,lp
ram:0009ac76  jarl 0x0009cb10,lp
ram:0009ac7a  mov r10,r6
ram:0009ac7c  jarl 0x0009cbec,lp
ram:0009ac80  mov r29,r6
ram:0009ac82  mov r10,r7
ram:0009ac84  jarl 0x0009acfc,lp
ram:0009ac88  movea 0x16,r0,r17
ram:0009ac8c  st.b r17,0xc[r29]
ram:0009ac90  mov r29,r6
ram:0009ac92  mov 0x6,r7
ram:0009ac94  jarl 0x0008d000,lp
ram:0009ac98  mov r29,r6
ram:0009ac9a  mov 0x0,r7
ram:0009ac9c  jarl 0x0008cfe8,lp
ram:0009aca0  mov r29,r6
ram:0009aca2  movea 0x8c,r29,r7
ram:0009aca6  jarl 0x0008cdec,lp
ram:0009acaa  mov r29,r6
ram:0009acac  movea 0x9c,r29,r7
ram:0009acb0  jarl 0x0008cdec,lp
ram:0009acb4  mov r29,r6
ram:0009acb6  movea 0xac,r29,r7
ram:0009acba  jarl 0x0008cdec,lp
ram:0009acbe  mov r29,r6
ram:0009acc0  movea 0xbc,r29,r7
ram:0009acc4  jarl 0x0008cdec,lp
ram:0009acc8  mov r29,r6
ram:0009acca  movea 0xcc,r29,r7
ram:0009acce  jarl 0x0008cdec,lp
ram:0009acd2  mov r29,r6
ram:0009acd4  movea 0x1dc,r29,r7
ram:0009acd8  jarl 0x0008cdec,lp
ram:0009acdc  mov r29,r6
ram:0009acde  movea 0x2ec,r29,r7
ram:0009ace2  jarl 0x0008cdec,lp
ram:0009ace6  mov r29,r6
ram:0009ace8  movea 0x3fc,r29,r7
ram:0009acec  jarl 0x0008cdec,lp
ram:0009acf0  ld.w 0x4[sp],lp
ram:0009acf4  ld.w 0x0[sp],r29
ram:0009acf8  add 0x8,sp
ram:0009acfa  jmp [lp]
*/
