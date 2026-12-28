// CSetIgnitionPage_Setup @ ram:0009ba5e  (336 bytes)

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
ram:0009ba5e  add -0x8,sp
ram:0009ba60  st.w lp,0x4[sp]
ram:0009ba64  st.w r29,0x0[sp]
ram:0009ba68  mov r6,r29
ram:0009ba6a  mov 0x1,r17
ram:0009ba6c  st.b r17,0x90[r29]
ram:0009ba70  movea 0x8c,r29,r6
ram:0009ba74  mov 0x0,r7
ram:0009ba76  jarl 0x0008a598,lp
ram:0009ba7a  movea 0x8c,r29,r6
ram:0009ba7e  movea 0x21,r0,r7
ram:0009ba82  mov 0x0,r8
ram:0009ba84  jarl 0x0008a712,lp
ram:0009ba88  mov 0x2,r16
ram:0009ba8a  st.b r16,0xa0[r29]
ram:0009ba8e  movea 0x9c,r29,r6
ram:0009ba92  mov 0x0,r7
ram:0009ba94  jarl 0x0008a598,lp
ram:0009ba98  movea 0x9c,r29,r6
ram:0009ba9c  mov 0xd,r7
ram:0009ba9e  mov 0x1,r8
ram:0009baa0  jarl 0x0008a6f0,lp
ram:0009baa4  mov 0x3,r15
ram:0009baa6  st.b r15,0xb0[r29]
ram:0009baaa  movea 0xac,r29,r6
ram:0009baae  mov 0x0,r7
ram:0009bab0  jarl 0x0008a598,lp
ram:0009bab4  movea 0xac,r29,r6
ram:0009bab8  mov 0x4,r7
ram:0009baba  movea 0x22,r0,r8
ram:0009babe  jarl 0x0008a6f0,lp
ram:0009bac2  mov 0x4,r14
ram:0009bac4  st.b r14,0xc0[r29]
ram:0009bac8  movea 0xbc,r29,r6
ram:0009bacc  mov 0x0,r7
ram:0009bace  jarl 0x0008a598,lp
ram:0009bad2  movea 0xbc,r29,r6
ram:0009bad6  mov 0xc,r7
ram:0009bad8  movea 0x20,r0,r8
ram:0009badc  jarl 0x0008a6f0,lp
ram:0009bae0  mov 0x6,r13
ram:0009bae2  st.b r13,0xd0[r29]
ram:0009bae6  movea 0xcc,r29,r6
ram:0009baea  movea 0x100,r0,r7
ram:0009baee  jarl 0x0008a598,lp
ram:0009baf2  mov 0x7,r12
ram:0009baf4  st.b r12,0x1e0[r29]
ram:0009baf8  movea 0x1dc,r29,r6
ram:0009bafc  movea 0x100,r0,r7
ram:0009bb00  jarl 0x0008a598,lp
ram:0009bb04  mov 0x8,r11
ram:0009bb06  st.b r11,0x2f0[r29]
ram:0009bb0a  movea 0x2ec,r29,r6
ram:0009bb0e  movea 0x100,r0,r7
ram:0009bb12  jarl 0x0008a598,lp
ram:0009bb16  mov 0x9,r10
ram:0009bb18  st.b r10,0x400[r29]
ram:0009bb1c  movea 0x3fc,r29,r6
ram:0009bb20  movea 0x100,r0,r7
ram:0009bb24  jarl 0x0008a598,lp
ram:0009bb28  jarl 0x0009d9c2,lp
ram:0009bb2c  mov r10,r6
ram:0009bb2e  jarl 0x0009da9e,lp
ram:0009bb32  mov r29,r6
ram:0009bb34  mov r10,r7
ram:0009bb36  jarl 0x0009bbae,lp
ram:0009bb3a  movea 0x16,r0,r17
ram:0009bb3e  st.b r17,0xc[r29]
ram:0009bb42  mov r29,r6
ram:0009bb44  mov 0x6,r7
ram:0009bb46  jarl 0x0008daae,lp
ram:0009bb4a  mov r29,r6
ram:0009bb4c  mov 0x0,r7
ram:0009bb4e  jarl 0x0008da96,lp
ram:0009bb52  mov r29,r6
ram:0009bb54  movea 0x8c,r29,r7
ram:0009bb58  jarl 0x0008d89a,lp
ram:0009bb5c  mov r29,r6
ram:0009bb5e  movea 0x9c,r29,r7
ram:0009bb62  jarl 0x0008d89a,lp
ram:0009bb66  mov r29,r6
ram:0009bb68  movea 0xac,r29,r7
ram:0009bb6c  jarl 0x0008d89a,lp
ram:0009bb70  mov r29,r6
ram:0009bb72  movea 0xbc,r29,r7
ram:0009bb76  jarl 0x0008d89a,lp
ram:0009bb7a  mov r29,r6
ram:0009bb7c  movea 0xcc,r29,r7
ram:0009bb80  jarl 0x0008d89a,lp
ram:0009bb84  mov r29,r6
ram:0009bb86  movea 0x1dc,r29,r7
ram:0009bb8a  jarl 0x0008d89a,lp
ram:0009bb8e  mov r29,r6
ram:0009bb90  movea 0x2ec,r29,r7
ram:0009bb94  jarl 0x0008d89a,lp
ram:0009bb98  mov r29,r6
ram:0009bb9a  movea 0x3fc,r29,r7
ram:0009bb9e  jarl 0x0008d89a,lp
ram:0009bba2  ld.w 0x4[sp],lp
ram:0009bba6  ld.w 0x0[sp],r29
ram:0009bbaa  add 0x8,sp
ram:0009bbac  jmp [lp]
*/
