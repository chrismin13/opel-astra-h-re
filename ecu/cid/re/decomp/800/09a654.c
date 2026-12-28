// CSetDayNightPage_Setup @ ram:0009a654  (314 bytes)

/* Page 0x16 with three choices */

void CSetDayNightPage_Setup(int param_1)

{
  undefined4 uVar1;
  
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
  *(undefined1 *)(param_1 + 0xd4) = 6;
  CWodItem_SetAttribute(param_1 + 0xd0,300);
  *(undefined1 *)(param_1 + 0x1e4) = 7;
  CWodItem_SetAttribute(param_1 + 0x1e0,0x124);
  *(undefined1 *)(param_1 + 0x2f4) = 8;
  CWodItem_SetAttribute(param_1 + 0x2f0,0x124);
  CSetDayNightPage_Close(param_1);
  uVar1 = SettingsDB_Instance();
  uVar1 = SettingsDB_GetDayNight(uVar1);
  CSetDayNightPage_SetMark(param_1,uVar1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  CWodPage_SetCursor(param_1,6);
  CWodPage_SetSize(param_1,0);
  CWodPage_AddItem(param_1,param_1 + 0x90);
  CWodPage_AddItem(param_1,param_1 + 0xa0);
  CWodPage_AddItem(param_1,param_1 + 0xb0);
  CWodPage_AddItem(param_1,param_1 + 0xc0);
  CWodPage_AddItem(param_1,param_1 + 0xd0);
  CWodPage_AddItem(param_1,param_1 + 0x1e0);
  CWodPage_AddItem(param_1,param_1 + 0x2f0);
  return;
}


/* ---- disassembly ----
ram:0009a654  add -0x8,sp
ram:0009a656  st.w lp,0x4[sp]
ram:0009a65a  st.w r29,0x0[sp]
ram:0009a65e  mov r6,r29
ram:0009a660  mov 0x1,r17
ram:0009a662  st.b r17,0x94[r29]
ram:0009a666  movea 0x90,r29,r6
ram:0009a66a  mov 0x0,r7
ram:0009a66c  jarl 0x00089aea,lp
ram:0009a670  movea 0x90,r29,r6
ram:0009a674  movea 0x21,r0,r7
ram:0009a678  mov 0x0,r8
ram:0009a67a  jarl 0x00089c64,lp
ram:0009a67e  mov 0x2,r16
ram:0009a680  st.b r16,0xa4[r29]
ram:0009a684  movea 0xa0,r29,r6
ram:0009a688  mov 0x0,r7
ram:0009a68a  jarl 0x00089aea,lp
ram:0009a68e  movea 0xa0,r29,r6
ram:0009a692  mov 0xd,r7
ram:0009a694  mov 0x1,r8
ram:0009a696  jarl 0x00089c42,lp
ram:0009a69a  mov 0x3,r15
ram:0009a69c  st.b r15,0xb4[r29]
ram:0009a6a0  movea 0xb0,r29,r6
ram:0009a6a4  mov 0x0,r7
ram:0009a6a6  jarl 0x00089aea,lp
ram:0009a6aa  movea 0xb0,r29,r6
ram:0009a6ae  mov 0x4,r7
ram:0009a6b0  movea 0x22,r0,r8
ram:0009a6b4  jarl 0x00089c42,lp
ram:0009a6b8  mov 0x4,r14
ram:0009a6ba  st.b r14,0xc4[r29]
ram:0009a6be  movea 0xc0,r29,r6
ram:0009a6c2  mov 0x0,r7
ram:0009a6c4  jarl 0x00089aea,lp
ram:0009a6c8  movea 0xc0,r29,r6
ram:0009a6cc  mov 0xc,r7
ram:0009a6ce  movea 0x20,r0,r8
ram:0009a6d2  jarl 0x00089c42,lp
ram:0009a6d6  mov 0x6,r13
ram:0009a6d8  st.b r13,0xd4[r29]
ram:0009a6dc  movea 0xd0,r29,r6
ram:0009a6e0  movea 0x12c,r0,r7
ram:0009a6e4  jarl 0x00089aea,lp
ram:0009a6e8  mov 0x7,r12
ram:0009a6ea  st.b r12,0x1e4[r29]
ram:0009a6ee  movea 0x1e0,r29,r6
ram:0009a6f2  movea 0x124,r0,r7
ram:0009a6f6  jarl 0x00089aea,lp
ram:0009a6fa  mov 0x8,r11
ram:0009a6fc  st.b r11,0x2f4[r29]
ram:0009a700  movea 0x2f0,r29,r6
ram:0009a704  movea 0x124,r0,r7
ram:0009a708  jarl 0x00089aea,lp
ram:0009a70c  mov r29,r6
ram:0009a70e  jarl 0x0009a9d8,lp
ram:0009a712  jarl 0x0009cb10,lp
ram:0009a716  mov r10,r6
ram:0009a718  jarl 0x0009cbf8,lp
ram:0009a71c  mov r29,r6
ram:0009a71e  mov r10,r7
ram:0009a720  jarl 0x0009a7c4,lp
ram:0009a724  movea 0x16,r0,r10
ram:0009a728  st.b r10,0xc[r29]
ram:0009a72c  mov r29,r6
ram:0009a72e  mov 0x6,r7
ram:0009a730  jarl 0x0008d000,lp
ram:0009a734  mov r29,r6
ram:0009a736  mov 0x0,r7
ram:0009a738  jarl 0x0008cfe8,lp
ram:0009a73c  mov r29,r6
ram:0009a73e  movea 0x90,r29,r7
ram:0009a742  jarl 0x0008cdec,lp
ram:0009a746  mov r29,r6
ram:0009a748  movea 0xa0,r29,r7
ram:0009a74c  jarl 0x0008cdec,lp
ram:0009a750  mov r29,r6
ram:0009a752  movea 0xb0,r29,r7
ram:0009a756  jarl 0x0008cdec,lp
ram:0009a75a  mov r29,r6
ram:0009a75c  movea 0xc0,r29,r7
ram:0009a760  jarl 0x0008cdec,lp
ram:0009a764  mov r29,r6
ram:0009a766  movea 0xd0,r29,r7
ram:0009a76a  jarl 0x0008cdec,lp
ram:0009a76e  mov r29,r6
ram:0009a770  movea 0x1e0,r29,r7
ram:0009a774  jarl 0x0008cdec,lp
ram:0009a778  mov r29,r6
ram:0009a77a  movea 0x2f0,r29,r7
ram:0009a77e  jarl 0x0008cdec,lp
ram:0009a782  ld.w 0x4[sp],lp
ram:0009a786  ld.w 0x0[sp],r29
ram:0009a78a  add 0x8,sp
ram:0009a78c  jmp [lp]
*/
