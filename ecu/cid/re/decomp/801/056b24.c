// CNaviPictogram_CreateBase @ ram:00056b24  (206 bytes)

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
ram:00056b24  addi -0x14,sp,sp
ram:00056b28  st.w lp,0x10[sp]
ram:00056b2c  mov 0x1,r17
ram:00056b2e  st.w r29,0x8[sp]
ram:00056b32  mov r6,r29
ram:00056b34  ld.hu 0x14[sp],r10
ram:00056b38  st.w r28,0xc[sp]
ram:00056b3c  ld.w 0x1c[sp],r28
ram:00056b40  st.b r17,0x29[r29]
ram:00056b44  st.h r0,0x64[r29]
ram:00056b48  st.b r0,0xc[r29]
ram:00056b4c  st.h r7,0x10[r29]
ram:00056b50  st.h r8,0x12[r29]
ram:00056b54  st.h r9,0x14[r29]
ram:00056b58  st.h r10,0x16[r29]
ram:00056b5c  cmp r0,r28
ram:00056b5e  be 0x00056bb8
ram:00056b60  ld.w 0x2c[r29],r10
ram:00056b64  ld.h 0x40[r10],r15
ram:00056b68  ld.w 0x44[r10],r14
ram:00056b6c  movea 0x4,sp,r6
ram:00056b70  mov 0x56b7c,lp
ram:00056b76  mov r15,r7
ram:00056b78  add r29,r7
ram:00056b7a  jmp [r14]
ram:00056b7c  ld.w 0x4[sp],r13
ram:00056b80  mov r28,r6
ram:00056b82  mov sp,r7
ram:00056b84  st.w r13,0x0[sp]
ram:00056b88  jarl 0x00067838,lp
ram:00056b8c  ld.h 0x0[sp],r12
ram:00056b90  ld.h 0x2[sp],r11
ram:00056b94  ld.w 0x2c[r29],r10
ram:00056b98  st.h r12,0x10[r29]
ram:00056b9c  st.h r11,0x12[r29]
ram:00056ba0  ld.h 0x20[r10],r17
ram:00056ba4  mov r28,r7
ram:00056ba6  ld.w 0x24[r10],r16
ram:00056baa  mov 0x56bb6,lp
ram:00056bb0  mov r17,r6
ram:00056bb2  add r29,r6
ram:00056bb4  jmp [r16]
ram:00056bb6  br 0x00056be0
ram:00056bb8  LAB_ram_00056bb8: st.w r28,0x8[r29]
ram:00056bbc  movhi 0x108,r0,r14
ram:00056bc0  ld.bu 0x863[r14],r14
ram:00056bc4  addi -0x19,r14,r0
ram:00056bc8  bc 0x00056be0
ram:00056bca  mov r14,r10
ram:00056bcc  shl 0x2,r14
ram:00056bce  movhi 0x10b,r14,r14
ram:00056bd2  st.w r29,-0x5c74[r14]
ram:00056bd6  movhi 0x108,r0,r11
ram:00056bda  add 0x1,r10
ram:00056bdc  st.b r10,0x863[r11]
ram:00056be0  LAB_ram_00056be0: ld.w 0xc[sp],r28
ram:00056be4  ld.w 0x8[sp],r29
ram:00056be8  ld.w 0x10[sp],lp
ram:00056bec  addi 0x14,sp,sp
ram:00056bf0  jmp [lp]
*/
