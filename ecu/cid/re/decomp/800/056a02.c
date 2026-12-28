// CNaviPictogram_CreateBase @ ram:00056a02  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CNaviPictogram_CreateBase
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
ram:00056a02  addi -0x14,sp,sp
ram:00056a06  st.w lp,0x10[sp]
ram:00056a0a  mov 0x1,r17
ram:00056a0c  st.w r29,0x8[sp]
ram:00056a10  mov r6,r29
ram:00056a12  ld.hu 0x14[sp],r10
ram:00056a16  st.w r28,0xc[sp]
ram:00056a1a  ld.w 0x1c[sp],r28
ram:00056a1e  st.b r17,0x29[r29]
ram:00056a22  st.h r0,0x64[r29]
ram:00056a26  st.b r0,0xc[r29]
ram:00056a2a  st.h r7,0x10[r29]
ram:00056a2e  st.h r8,0x12[r29]
ram:00056a32  st.h r9,0x14[r29]
ram:00056a36  st.h r10,0x16[r29]
ram:00056a3a  cmp r0,r28
ram:00056a3c  be 0x00056a96
ram:00056a3e  ld.w 0x2c[r29],r10
ram:00056a42  ld.h 0x40[r10],r15
ram:00056a46  ld.w 0x44[r10],r14
ram:00056a4a  movea 0x4,sp,r6
ram:00056a4e  mov 0x56a5a,lp
ram:00056a54  mov r15,r7
ram:00056a56  add r29,r7
ram:00056a58  jmp [r14]
ram:00056a5a  ld.w 0x4[sp],r13
ram:00056a5e  mov r28,r6
ram:00056a60  mov sp,r7
ram:00056a62  st.w r13,0x0[sp]
ram:00056a66  jarl 0x00067716,lp
ram:00056a6a  ld.h 0x0[sp],r12
ram:00056a6e  ld.h 0x2[sp],r11
ram:00056a72  ld.w 0x2c[r29],r10
ram:00056a76  st.h r12,0x10[r29]
ram:00056a7a  st.h r11,0x12[r29]
ram:00056a7e  ld.h 0x20[r10],r17
ram:00056a82  mov r28,r7
ram:00056a84  ld.w 0x24[r10],r16
ram:00056a88  mov 0x56a94,lp
ram:00056a8e  mov r17,r6
ram:00056a90  add r29,r6
ram:00056a92  jmp [r16]
ram:00056a94  br 0x00056abe
ram:00056a96  LAB_ram_00056a96: st.w r28,0x8[r29]
ram:00056a9a  movhi 0x108,r0,r14
ram:00056a9e  ld.bu 0x863[r14],r14
ram:00056aa2  addi -0x19,r14,r0
ram:00056aa6  bc 0x00056abe
ram:00056aa8  mov r14,r10
ram:00056aaa  shl 0x2,r14
ram:00056aac  movhi 0x10b,r14,r14
ram:00056ab0  st.w r29,-0x5da0[r14]
ram:00056ab4  movhi 0x108,r0,r11
ram:00056ab8  add 0x1,r10
ram:00056aba  st.b r10,0x863[r11]
ram:00056abe  LAB_ram_00056abe: ld.w 0xc[sp],r28
ram:00056ac2  ld.w 0x8[sp],r29
ram:00056ac6  ld.w 0x10[sp],lp
ram:00056aca  addi 0x14,sp,sp
ram:00056ace  jmp [lp]
*/
