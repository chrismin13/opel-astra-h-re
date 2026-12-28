// CSetContrastPage_Setup @ ram:0009be42  (476 bytes)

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
  local_c = DAT_ram_000d6b08;
  uStack_a = DAT_ram_000d6b0a;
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
ram:0009be42  add -0xc,sp
ram:0009be44  st.w lp,0x8[sp]
ram:0009be48  st.w r29,0x4[sp]
ram:0009be4c  mov r6,r29
ram:0009be4e  mov 0x1,r17
ram:0009be50  st.b r17,0x94[r29]
ram:0009be54  movea 0x90,r29,r6
ram:0009be58  mov 0x0,r7
ram:0009be5a  jarl 0x0008a598,lp
ram:0009be5e  movea 0x90,r29,r6
ram:0009be62  movea 0x21,r0,r7
ram:0009be66  mov 0x0,r8
ram:0009be68  jarl 0x0008a712,lp
ram:0009be6c  mov 0x2,r16
ram:0009be6e  st.b r16,0xa4[r29]
ram:0009be72  movea 0xa0,r29,r6
ram:0009be76  mov 0x0,r7
ram:0009be78  jarl 0x0008a598,lp
ram:0009be7c  movea 0xa0,r29,r6
ram:0009be80  mov 0xd,r7
ram:0009be82  mov 0x1,r8
ram:0009be84  jarl 0x0008a6f0,lp
ram:0009be88  mov 0x3,r15
ram:0009be8a  st.b r15,0xb4[r29]
ram:0009be8e  movea 0xb0,r29,r6
ram:0009be92  mov 0x0,r7
ram:0009be94  jarl 0x0008a598,lp
ram:0009be98  movea 0xb0,r29,r6
ram:0009be9c  mov 0x4,r7
ram:0009be9e  movea 0x22,r0,r8
ram:0009bea2  jarl 0x0008a6f0,lp
ram:0009bea6  mov 0x4,r14
ram:0009bea8  st.b r14,0xc4[r29]
ram:0009beac  movea 0xc0,r29,r6
ram:0009beb0  mov 0x0,r7
ram:0009beb2  jarl 0x0008a598,lp
ram:0009beb6  movea 0xc0,r29,r6
ram:0009beba  mov 0xc,r7
ram:0009bebc  movea 0x20,r0,r8
ram:0009bec0  jarl 0x0008a6f0,lp
ram:0009bec4  mov 0x6,r13
ram:0009bec6  st.b r13,0x3e4[r29]
ram:0009beca  movea 0x3e0,r29,r6
ram:0009bece  movea 0x100,r0,r7
ram:0009bed2  jarl 0x0008a598,lp
ram:0009bed6  mov 0x7,r12
ram:0009bed8  st.b r12,0x1c4[r29]
ram:0009bedc  movea 0x1c0,r29,r6
ram:0009bee0  movea 0x100,r0,r7
ram:0009bee4  jarl 0x0008a598,lp
ram:0009bee8  mov 0x8,r11
ram:0009beea  st.b r11,0x2d4[r29]
ram:0009beee  movea 0x2d0,r29,r6
ram:0009bef2  movea 0x100,r0,r7
ram:0009bef6  jarl 0x0008a598,lp
ram:0009befa  mov 0x5,r10
ram:0009befc  st.b r10,0xd4[r29]
ram:0009bf00  movea 0xd0,r29,r6
ram:0009bf04  movea 0x4100,r0,r7
ram:0009bf08  jarl 0x0008a598,lp
ram:0009bf0c  movea 0xd0,r29,r6
ram:0009bf10  movea 0x21,r0,r7
ram:0009bf14  mov 0x1,r8
ram:0009bf16  jarl 0x0008a712,lp
ram:0009bf1a  mov 0x6,r17
ram:0009bf1c  st.b r17,0xe4[r29]
ram:0009bf20  movea 0xe0,r29,r6
ram:0009bf24  movea 0x1100,r0,r7
ram:0009bf28  jarl 0x0008a598,lp
ram:0009bf2c  movea 0xe0,r29,r6
ram:0009bf30  mov 0x0,r7
ram:0009bf32  jarl 0x0008ba12,lp
ram:0009bf36  movea 0xe0,r29,r6
ram:0009bf3a  mov 0x1,r7
ram:0009bf3c  jarl 0x0008b9c8,lp
ram:0009bf40  movea 0xe0,r29,r6
ram:0009bf44  mov 0x0,r7
ram:0009bf46  jarl 0x0008b9e2,lp
ram:0009bf4a  movea 0xe0,r29,r6
ram:0009bf4e  mov 0xc,r7
ram:0009bf50  jarl 0x0008b9c0,lp
ram:0009bf54  movea 0xe0,r29,r6
ram:0009bf58  mov -0xc,r7
ram:0009bf5a  jarl 0x0008b9b8,lp
ram:0009bf5e  jarl 0x0009d9c2,lp
ram:0009bf62  mov r10,r6
ram:0009bf64  jarl 0x0009da82,lp
ram:0009bf68  mov r10,r16
ram:0009bf6a  cmp 0xc,r16
ram:0009bf6c  ble 0x0009bf72
ram:0009bf6e  mov 0xc,r10
ram:0009bf70  br 0x0009bf7a
ram:0009bf72  LAB_ram_0009bf72: mov r10,r15
ram:0009bf74  cmp -0xc,r15
ram:0009bf76  bge 0x0009bf7a
ram:0009bf78  mov -0xc,r10
ram:0009bf7a  LAB_ram_0009bf7a: movea 0xe0,r29,r6
ram:0009bf7e  mov r10,r14
ram:0009bf80  mov r14,r13
ram:0009bf82  mov r13,r7
ram:0009bf84  jarl 0x0008b994,lp
ram:0009bf88  mov 0xd6b08,r12
ram:0009bf8e  movea 0x0,sp,r11
ram:0009bf92  ld.h 0x0[r12],r10
ram:0009bf96  st.h r10,0x0[r11]
ram:0009bf9a  ld.h 0x2[r12],r17
ram:0009bf9e  st.h r17,0x2[r11]
ram:0009bfa2  movea 0xe0,r29,r6
ram:0009bfa6  movea 0x0,sp,r7
ram:0009bfaa  mov 0x1,r8
ram:0009bfac  jarl 0x0008ba42,lp
ram:0009bfb0  movea 0x2b,r0,r16
ram:0009bfb4  st.h r16,0x0[sp]
ram:0009bfb8  movea 0xe0,r29,r6
ram:0009bfbc  movea 0x0,sp,r7
ram:0009bfc0  mov 0x1,r8
ram:0009bfc2  jarl 0x0008bac8,lp
ram:0009bfc6  mov r29,r6
ram:0009bfc8  movea 0x90,r29,r7
ram:0009bfcc  jarl 0x0008d89a,lp
ram:0009bfd0  mov r29,r6
ram:0009bfd2  movea 0xa0,r29,r7
ram:0009bfd6  jarl 0x0008d89a,lp
ram:0009bfda  mov r29,r6
ram:0009bfdc  movea 0xb0,r29,r7
ram:0009bfe0  jarl 0x0008d89a,lp
ram:0009bfe4  mov r29,r6
ram:0009bfe6  movea 0xc0,r29,r7
ram:0009bfea  jarl 0x0008d89a,lp
ram:0009bfee  mov r29,r6
ram:0009bff0  movea 0x3e0,r29,r7
ram:0009bff4  jarl 0x0008d89a,lp
ram:0009bff8  mov r29,r6
ram:0009bffa  movea 0x1c0,r29,r7
ram:0009bffe  jarl 0x0008d89a,lp
ram:0009c002  mov r29,r6
ram:0009c004  movea 0x2d0,r29,r7
ram:0009c008  jarl 0x0008d89a,lp
ram:0009c00c  mov r29,r6
ram:0009c00e  jarl 0x0009c212,lp
ram:0009c012  ld.w 0x8[sp],lp
ram:0009c016  ld.w 0x4[sp],r29
ram:0009c01a  add 0xc,sp
ram:0009c01c  jmp [lp]
*/
