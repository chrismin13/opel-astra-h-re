// CSetContrastPage_Setup @ ram:0009af90  (476 bytes)

/* Number field -12 to +12 */

void CSetContrastPage_Setup(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_c;
  undefined2 uStack_a;
  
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
  *(undefined1 *)(param_1 + 0x3e4) = 6;
  CWodItem_SetAttribute(param_1 + 0x3e0,0x100);
  *(undefined1 *)(param_1 + 0x1c4) = 7;
  CWodItem_SetAttribute(param_1 + 0x1c0,0x100);
  *(undefined1 *)(param_1 + 0x2d4) = 8;
  CWodItem_SetAttribute(param_1 + 0x2d0,0x100);
  *(undefined1 *)(param_1 + 0xd4) = 5;
  CWodItem_SetAttribute(param_1 + 0xd0,0x4100);
  CWodItem_SetIcon(param_1 + 0xd0,0x21,1);
  *(undefined1 *)(param_1 + 0xe4) = 6;
  CWodItem_SetAttribute(param_1 + 0xe0,0x1100);
  CWodSpeller_SetFlag15(param_1 + 0xe0,0);
  CWodSpeller_SetStep(param_1 + 0xe0,1);
  CWodSpeller_SetFlag8(param_1 + 0xe0,0);
  CWodSpeller_SetMax(param_1 + 0xe0,0xc);
  CWodSpeller_SetMin(param_1 + 0xe0,0xfffffff4);
  uVar1 = SettingsDB_Instance();
  iVar2 = SettingsDB_GetContrast(uVar1);
  if (iVar2 < 0xd) {
    if (iVar2 < -0xc) {
      iVar2 = -0xc;
    }
  }
  else {
    iVar2 = 0xc;
  }
  CWodSpeller_SetValue(param_1 + 0xe0,iVar2);
  local_c = DAT_ram_000d5978;
  uStack_a = DAT_ram_000d597a;
  CWodSpeller_SetText1(param_1 + 0xe0,&local_c,1);
  local_c = 0x2b;
  CWodSpeller_SetText2(param_1 + 0xe0,&local_c,1);
  CWodPage_AddItem(param_1,param_1 + 0x90);
  CWodPage_AddItem(param_1,param_1 + 0xa0);
  CWodPage_AddItem(param_1,param_1 + 0xb0);
  CWodPage_AddItem(param_1,param_1 + 0xc0);
  CWodPage_AddItem(param_1,param_1 + 0x3e0);
  CWodPage_AddItem(param_1,param_1 + 0x1c0);
  CWodPage_AddItem(param_1,param_1 + 0x2d0);
  CSetContrastPage_Close(param_1);
  return;
}


/* ---- disassembly ----
ram:0009af90  add -0xc,sp
ram:0009af92  st.w lp,0x8[sp]
ram:0009af96  st.w r29,0x4[sp]
ram:0009af9a  mov r6,r29
ram:0009af9c  mov 0x1,r17
ram:0009af9e  st.b r17,0x94[r29]
ram:0009afa2  movea 0x90,r29,r6
ram:0009afa6  mov 0x0,r7
ram:0009afa8  jarl 0x00089aea,lp
ram:0009afac  movea 0x90,r29,r6
ram:0009afb0  movea 0x21,r0,r7
ram:0009afb4  mov 0x0,r8
ram:0009afb6  jarl 0x00089c64,lp
ram:0009afba  mov 0x2,r16
ram:0009afbc  st.b r16,0xa4[r29]
ram:0009afc0  movea 0xa0,r29,r6
ram:0009afc4  mov 0x0,r7
ram:0009afc6  jarl 0x00089aea,lp
ram:0009afca  movea 0xa0,r29,r6
ram:0009afce  mov 0xd,r7
ram:0009afd0  mov 0x1,r8
ram:0009afd2  jarl 0x00089c42,lp
ram:0009afd6  mov 0x3,r15
ram:0009afd8  st.b r15,0xb4[r29]
ram:0009afdc  movea 0xb0,r29,r6
ram:0009afe0  mov 0x0,r7
ram:0009afe2  jarl 0x00089aea,lp
ram:0009afe6  movea 0xb0,r29,r6
ram:0009afea  mov 0x4,r7
ram:0009afec  movea 0x22,r0,r8
ram:0009aff0  jarl 0x00089c42,lp
ram:0009aff4  mov 0x4,r14
ram:0009aff6  st.b r14,0xc4[r29]
ram:0009affa  movea 0xc0,r29,r6
ram:0009affe  mov 0x0,r7
ram:0009b000  jarl 0x00089aea,lp
ram:0009b004  movea 0xc0,r29,r6
ram:0009b008  mov 0xc,r7
ram:0009b00a  movea 0x20,r0,r8
ram:0009b00e  jarl 0x00089c42,lp
ram:0009b012  mov 0x6,r13
ram:0009b014  st.b r13,0x3e4[r29]
ram:0009b018  movea 0x3e0,r29,r6
ram:0009b01c  movea 0x100,r0,r7
ram:0009b020  jarl 0x00089aea,lp
ram:0009b024  mov 0x7,r12
ram:0009b026  st.b r12,0x1c4[r29]
ram:0009b02a  movea 0x1c0,r29,r6
ram:0009b02e  movea 0x100,r0,r7
ram:0009b032  jarl 0x00089aea,lp
ram:0009b036  mov 0x8,r11
ram:0009b038  st.b r11,0x2d4[r29]
ram:0009b03c  movea 0x2d0,r29,r6
ram:0009b040  movea 0x100,r0,r7
ram:0009b044  jarl 0x00089aea,lp
ram:0009b048  mov 0x5,r10
ram:0009b04a  st.b r10,0xd4[r29]
ram:0009b04e  movea 0xd0,r29,r6
ram:0009b052  movea 0x4100,r0,r7
ram:0009b056  jarl 0x00089aea,lp
ram:0009b05a  movea 0xd0,r29,r6
ram:0009b05e  movea 0x21,r0,r7
ram:0009b062  mov 0x1,r8
ram:0009b064  jarl 0x00089c64,lp
ram:0009b068  mov 0x6,r17
ram:0009b06a  st.b r17,0xe4[r29]
ram:0009b06e  movea 0xe0,r29,r6
ram:0009b072  movea 0x1100,r0,r7
ram:0009b076  jarl 0x00089aea,lp
ram:0009b07a  movea 0xe0,r29,r6
ram:0009b07e  mov 0x0,r7
ram:0009b080  jarl 0x0008af64,lp
ram:0009b084  movea 0xe0,r29,r6
ram:0009b088  mov 0x1,r7
ram:0009b08a  jarl 0x0008af1a,lp
ram:0009b08e  movea 0xe0,r29,r6
ram:0009b092  mov 0x0,r7
ram:0009b094  jarl 0x0008af34,lp
ram:0009b098  movea 0xe0,r29,r6
ram:0009b09c  mov 0xc,r7
ram:0009b09e  jarl 0x0008af12,lp
ram:0009b0a2  movea 0xe0,r29,r6
ram:0009b0a6  mov -0xc,r7
ram:0009b0a8  jarl 0x0008af0a,lp
ram:0009b0ac  jarl 0x0009cb10,lp
ram:0009b0b0  mov r10,r6
ram:0009b0b2  jarl 0x0009cbd0,lp
ram:0009b0b6  mov r10,r16
ram:0009b0b8  cmp 0xc,r16
ram:0009b0ba  ble 0x0009b0c0
ram:0009b0bc  mov 0xc,r10
ram:0009b0be  br 0x0009b0c8
ram:0009b0c0  LAB_ram_0009b0c0: mov r10,r15
ram:0009b0c2  cmp -0xc,r15
ram:0009b0c4  bge 0x0009b0c8
ram:0009b0c6  mov -0xc,r10
ram:0009b0c8  LAB_ram_0009b0c8: movea 0xe0,r29,r6
ram:0009b0cc  mov r10,r14
ram:0009b0ce  mov r14,r13
ram:0009b0d0  mov r13,r7
ram:0009b0d2  jarl 0x0008aee6,lp
ram:0009b0d6  mov 0xd5978,r12
ram:0009b0dc  movea 0x0,sp,r11
ram:0009b0e0  ld.h 0x0[r12],r10
ram:0009b0e4  st.h r10,0x0[r11]
ram:0009b0e8  ld.h 0x2[r12],r17
ram:0009b0ec  st.h r17,0x2[r11]
ram:0009b0f0  movea 0xe0,r29,r6
ram:0009b0f4  movea 0x0,sp,r7
ram:0009b0f8  mov 0x1,r8
ram:0009b0fa  jarl 0x0008af94,lp
ram:0009b0fe  movea 0x2b,r0,r16
ram:0009b102  st.h r16,0x0[sp]
ram:0009b106  movea 0xe0,r29,r6
ram:0009b10a  movea 0x0,sp,r7
ram:0009b10e  mov 0x1,r8
ram:0009b110  jarl 0x0008b01a,lp
ram:0009b114  mov r29,r6
ram:0009b116  movea 0x90,r29,r7
ram:0009b11a  jarl 0x0008cdec,lp
ram:0009b11e  mov r29,r6
ram:0009b120  movea 0xa0,r29,r7
ram:0009b124  jarl 0x0008cdec,lp
ram:0009b128  mov r29,r6
ram:0009b12a  movea 0xb0,r29,r7
ram:0009b12e  jarl 0x0008cdec,lp
ram:0009b132  mov r29,r6
ram:0009b134  movea 0xc0,r29,r7
ram:0009b138  jarl 0x0008cdec,lp
ram:0009b13c  mov r29,r6
ram:0009b13e  movea 0x3e0,r29,r7
ram:0009b142  jarl 0x0008cdec,lp
ram:0009b146  mov r29,r6
ram:0009b148  movea 0x1c0,r29,r7
ram:0009b14c  jarl 0x0008cdec,lp
ram:0009b150  mov r29,r6
ram:0009b152  movea 0x2d0,r29,r7
ram:0009b156  jarl 0x0008cdec,lp
ram:0009b15a  mov r29,r6
ram:0009b15c  jarl 0x0009b360,lp
ram:0009b160  ld.w 0x8[sp],lp
ram:0009b164  ld.w 0x4[sp],r29
ram:0009b168  add 0xc,sp
ram:0009b16a  jmp [lp]
*/
