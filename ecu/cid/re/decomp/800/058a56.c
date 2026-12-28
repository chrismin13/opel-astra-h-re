// CPopupCtrlPanel_Create_b @ ram:00058a56  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CPopupCtrlPanel_Create_b
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined2 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x10) = param_2;
  *(undefined2 *)(param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  *(undefined2 *)(param_1 + 0x16) = param_5;
  if (param_7 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    if (DAT_ram_01080863 < 0x19) {
      (&DAT_ram_010aa260)[DAT_ram_01080863] = param_1;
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
ram:00058a56  addi -0x14,sp,sp
ram:00058a5a  st.w lp,0x10[sp]
ram:00058a5e  mov 0x1,r17
ram:00058a60  st.w r29,0x8[sp]
ram:00058a64  mov r6,r29
ram:00058a66  ld.hu 0x14[sp],r10
ram:00058a6a  st.w r28,0xc[sp]
ram:00058a6e  ld.w 0x1c[sp],r28
ram:00058a72  st.b r17,0x29[r29]
ram:00058a76  st.h r0,0xf8[r29]
ram:00058a7a  st.b r0,0xc[r29]
ram:00058a7e  st.h r7,0x10[r29]
ram:00058a82  st.h r8,0x12[r29]
ram:00058a86  st.h r9,0x14[r29]
ram:00058a8a  st.h r10,0x16[r29]
ram:00058a8e  cmp r0,r28
ram:00058a90  be 0x00058aea
ram:00058a92  ld.w 0x2c[r29],r10
ram:00058a96  ld.h 0x40[r10],r15
ram:00058a9a  ld.w 0x44[r10],r14
ram:00058a9e  movea 0x4,sp,r6
ram:00058aa2  mov 0x58aae,lp
ram:00058aa8  mov r15,r7
ram:00058aaa  add r29,r7
ram:00058aac  jmp [r14]
ram:00058aae  ld.w 0x4[sp],r13
ram:00058ab2  mov r28,r6
ram:00058ab4  mov sp,r7
ram:00058ab6  st.w r13,0x0[sp]
ram:00058aba  jarl 0x00067716,lp
ram:00058abe  ld.h 0x0[sp],r12
ram:00058ac2  ld.h 0x2[sp],r11
ram:00058ac6  ld.w 0x2c[r29],r10
ram:00058aca  st.h r12,0x10[r29]
ram:00058ace  st.h r11,0x12[r29]
ram:00058ad2  ld.h 0x20[r10],r17
ram:00058ad6  mov r28,r7
ram:00058ad8  ld.w 0x24[r10],r16
ram:00058adc  mov 0x58ae8,lp
ram:00058ae2  mov r17,r6
ram:00058ae4  add r29,r6
ram:00058ae6  jmp [r16]
ram:00058ae8  br 0x00058b12
ram:00058aea  LAB_ram_00058aea: st.w r28,0x8[r29]
ram:00058aee  movhi 0x108,r0,r14
ram:00058af2  ld.bu 0x863[r14],r14
ram:00058af6  addi -0x19,r14,r0
ram:00058afa  bc 0x00058b12
ram:00058afc  mov r14,r10
ram:00058afe  shl 0x2,r14
ram:00058b00  movhi 0x10b,r14,r14
ram:00058b04  st.w r29,-0x5da0[r14]
ram:00058b08  movhi 0x108,r0,r11
ram:00058b0c  add 0x1,r10
ram:00058b0e  st.b r10,0x863[r11]
ram:00058b12  LAB_ram_00058b12: ld.w 0xc[sp],r28
ram:00058b16  ld.w 0x8[sp],r29
ram:00058b1a  ld.w 0x10[sp],lp
ram:00058b1e  addi 0x14,sp,sp
ram:00058b22  jmp [lp]
*/
