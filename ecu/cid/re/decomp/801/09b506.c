// CSetDayNightPage_Setup @ ram:0009b506  (314 bytes)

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
ram:0009b506  add -0x8,sp
ram:0009b508  st.w lp,0x4[sp]
ram:0009b50c  st.w r29,0x0[sp]
ram:0009b510  mov r6,r29
ram:0009b512  mov 0x1,r17
ram:0009b514  st.b r17,0x94[r29]
ram:0009b518  movea 0x90,r29,r6
ram:0009b51c  mov 0x0,r7
ram:0009b51e  jarl 0x0008a598,lp
ram:0009b522  movea 0x90,r29,r6
ram:0009b526  movea 0x21,r0,r7
ram:0009b52a  mov 0x0,r8
ram:0009b52c  jarl 0x0008a712,lp
ram:0009b530  mov 0x2,r16
ram:0009b532  st.b r16,0xa4[r29]
ram:0009b536  movea 0xa0,r29,r6
ram:0009b53a  mov 0x0,r7
ram:0009b53c  jarl 0x0008a598,lp
ram:0009b540  movea 0xa0,r29,r6
ram:0009b544  mov 0xd,r7
ram:0009b546  mov 0x1,r8
ram:0009b548  jarl 0x0008a6f0,lp
ram:0009b54c  mov 0x3,r15
ram:0009b54e  st.b r15,0xb4[r29]
ram:0009b552  movea 0xb0,r29,r6
ram:0009b556  mov 0x0,r7
ram:0009b558  jarl 0x0008a598,lp
ram:0009b55c  movea 0xb0,r29,r6
ram:0009b560  mov 0x4,r7
ram:0009b562  movea 0x22,r0,r8
ram:0009b566  jarl 0x0008a6f0,lp
ram:0009b56a  mov 0x4,r14
ram:0009b56c  st.b r14,0xc4[r29]
ram:0009b570  movea 0xc0,r29,r6
ram:0009b574  mov 0x0,r7
ram:0009b576  jarl 0x0008a598,lp
ram:0009b57a  movea 0xc0,r29,r6
ram:0009b57e  mov 0xc,r7
ram:0009b580  movea 0x20,r0,r8
ram:0009b584  jarl 0x0008a6f0,lp
ram:0009b588  mov 0x6,r13
ram:0009b58a  st.b r13,0xd4[r29]
ram:0009b58e  movea 0xd0,r29,r6
ram:0009b592  movea 0x12c,r0,r7
ram:0009b596  jarl 0x0008a598,lp
ram:0009b59a  mov 0x7,r12
ram:0009b59c  st.b r12,0x1e4[r29]
ram:0009b5a0  movea 0x1e0,r29,r6
ram:0009b5a4  movea 0x124,r0,r7
ram:0009b5a8  jarl 0x0008a598,lp
ram:0009b5ac  mov 0x8,r11
ram:0009b5ae  st.b r11,0x2f4[r29]
ram:0009b5b2  movea 0x2f0,r29,r6
ram:0009b5b6  movea 0x124,r0,r7
ram:0009b5ba  jarl 0x0008a598,lp
ram:0009b5be  mov r29,r6
ram:0009b5c0  jarl 0x0009b88a,lp
ram:0009b5c4  jarl 0x0009d9c2,lp
ram:0009b5c8  mov r10,r6
ram:0009b5ca  jarl 0x0009daaa,lp
ram:0009b5ce  mov r29,r6
ram:0009b5d0  mov r10,r7
ram:0009b5d2  jarl 0x0009b676,lp
ram:0009b5d6  movea 0x16,r0,r10
ram:0009b5da  st.b r10,0xc[r29]
ram:0009b5de  mov r29,r6
ram:0009b5e0  mov 0x6,r7
ram:0009b5e2  jarl 0x0008daae,lp
ram:0009b5e6  mov r29,r6
ram:0009b5e8  mov 0x0,r7
ram:0009b5ea  jarl 0x0008da96,lp
ram:0009b5ee  mov r29,r6
ram:0009b5f0  movea 0x90,r29,r7
ram:0009b5f4  jarl 0x0008d89a,lp
ram:0009b5f8  mov r29,r6
ram:0009b5fa  movea 0xa0,r29,r7
ram:0009b5fe  jarl 0x0008d89a,lp
ram:0009b602  mov r29,r6
ram:0009b604  movea 0xb0,r29,r7
ram:0009b608  jarl 0x0008d89a,lp
ram:0009b60c  mov r29,r6
ram:0009b60e  movea 0xc0,r29,r7
ram:0009b612  jarl 0x0008d89a,lp
ram:0009b616  mov r29,r6
ram:0009b618  movea 0xd0,r29,r7
ram:0009b61c  jarl 0x0008d89a,lp
ram:0009b620  mov r29,r6
ram:0009b622  movea 0x1e0,r29,r7
ram:0009b626  jarl 0x0008d89a,lp
ram:0009b62a  mov r29,r6
ram:0009b62c  movea 0x2f0,r29,r7
ram:0009b630  jarl 0x0008d89a,lp
ram:0009b634  ld.w 0x4[sp],lp
ram:0009b638  ld.w 0x0[sp],r29
ram:0009b63c  add 0x8,sp
ram:0009b63e  jmp [lp]
*/
