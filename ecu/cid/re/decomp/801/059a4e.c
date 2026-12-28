// CListWindowCtrlBase_Create @ ram:00059a4e  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CListWindowCtrlBase_Create
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined2 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x10) = param_2;
  *(undefined2 *)(param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  *(undefined2 *)(param_1 + 0x16) = param_5;
  if (param_7 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    if (DAT_ram_01080863 < 0x19) {
      (&DAT_ram_010aa38c)[DAT_ram_01080863] = param_1;
      DAT_ram_01080863 = DAT_ram_01080863 + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    CWnd_ToScreen(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:00059a4e  addi -0x14,sp,sp
ram:00059a52  st.w lp,0x10[sp]
ram:00059a56  mov 0x1,r17
ram:00059a58  st.w r29,0x8[sp]
ram:00059a5c  mov r6,r29
ram:00059a5e  ld.hu 0x14[sp],r10
ram:00059a62  st.w r28,0xc[sp]
ram:00059a66  ld.w 0x1c[sp],r28
ram:00059a6a  st.b r17,0x29[r29]
ram:00059a6e  st.h r0,0x64[r29]
ram:00059a72  st.b r0,0xc[r29]
ram:00059a76  st.h r7,0x10[r29]
ram:00059a7a  st.h r8,0x12[r29]
ram:00059a7e  st.h r9,0x14[r29]
ram:00059a82  st.h r10,0x16[r29]
ram:00059a86  cmp r0,r28
ram:00059a88  be 0x00059ae2
ram:00059a8a  ld.w 0x2c[r29],r10
ram:00059a8e  ld.h 0x40[r10],r15
ram:00059a92  ld.w 0x44[r10],r14
ram:00059a96  movea 0x4,sp,r6
ram:00059a9a  mov 0x59aa6,lp
ram:00059aa0  mov r15,r7
ram:00059aa2  add r29,r7
ram:00059aa4  jmp [r14]
ram:00059aa6  ld.w 0x4[sp],r13
ram:00059aaa  mov r28,r6
ram:00059aac  mov sp,r7
ram:00059aae  st.w r13,0x0[sp]
ram:00059ab2  jarl 0x00067838,lp
ram:00059ab6  ld.h 0x0[sp],r12
ram:00059aba  ld.h 0x2[sp],r11
ram:00059abe  ld.w 0x2c[r29],r10
ram:00059ac2  st.h r12,0x10[r29]
ram:00059ac6  st.h r11,0x12[r29]
ram:00059aca  ld.h 0x20[r10],r17
ram:00059ace  mov r28,r7
ram:00059ad0  ld.w 0x24[r10],r16
ram:00059ad4  mov 0x59ae0,lp
ram:00059ada  mov r17,r6
ram:00059adc  add r29,r6
ram:00059ade  jmp [r16]
ram:00059ae0  br 0x00059b0a
ram:00059ae2  LAB_ram_00059ae2: st.w r28,0x8[r29]
ram:00059ae6  movhi 0x108,r0,r14
ram:00059aea  ld.bu 0x863[r14],r14
ram:00059aee  addi -0x19,r14,r0
ram:00059af2  bc 0x00059b0a
ram:00059af4  mov r14,r10
ram:00059af6  shl 0x2,r14
ram:00059af8  movhi 0x10b,r14,r14
ram:00059afc  st.w r29,-0x5c74[r14]
ram:00059b00  movhi 0x108,r0,r11
ram:00059b04  add 0x1,r10
ram:00059b06  st.b r10,0x863[r11]
ram:00059b0a  LAB_ram_00059b0a: ld.w 0xc[sp],r28
ram:00059b0e  ld.w 0x8[sp],r29
ram:00059b12  ld.w 0x10[sp],lp
ram:00059b16  addi 0x14,sp,sp
ram:00059b1a  jmp [lp]
*/
