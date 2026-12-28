// CPopupCtrlPanel_Create_b @ ram:00058b78  (206 bytes)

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
ram:00058b78  addi -0x14,sp,sp
ram:00058b7c  st.w lp,0x10[sp]
ram:00058b80  mov 0x1,r17
ram:00058b82  st.w r29,0x8[sp]
ram:00058b86  mov r6,r29
ram:00058b88  ld.hu 0x14[sp],r10
ram:00058b8c  st.w r28,0xc[sp]
ram:00058b90  ld.w 0x1c[sp],r28
ram:00058b94  st.b r17,0x29[r29]
ram:00058b98  st.h r0,0xf8[r29]
ram:00058b9c  st.b r0,0xc[r29]
ram:00058ba0  st.h r7,0x10[r29]
ram:00058ba4  st.h r8,0x12[r29]
ram:00058ba8  st.h r9,0x14[r29]
ram:00058bac  st.h r10,0x16[r29]
ram:00058bb0  cmp r0,r28
ram:00058bb2  be 0x00058c0c
ram:00058bb4  ld.w 0x2c[r29],r10
ram:00058bb8  ld.h 0x40[r10],r15
ram:00058bbc  ld.w 0x44[r10],r14
ram:00058bc0  movea 0x4,sp,r6
ram:00058bc4  mov 0x58bd0,lp
ram:00058bca  mov r15,r7
ram:00058bcc  add r29,r7
ram:00058bce  jmp [r14]
ram:00058bd0  ld.w 0x4[sp],r13
ram:00058bd4  mov r28,r6
ram:00058bd6  mov sp,r7
ram:00058bd8  st.w r13,0x0[sp]
ram:00058bdc  jarl 0x00067838,lp
ram:00058be0  ld.h 0x0[sp],r12
ram:00058be4  ld.h 0x2[sp],r11
ram:00058be8  ld.w 0x2c[r29],r10
ram:00058bec  st.h r12,0x10[r29]
ram:00058bf0  st.h r11,0x12[r29]
ram:00058bf4  ld.h 0x20[r10],r17
ram:00058bf8  mov r28,r7
ram:00058bfa  ld.w 0x24[r10],r16
ram:00058bfe  mov 0x58c0a,lp
ram:00058c04  mov r17,r6
ram:00058c06  add r29,r6
ram:00058c08  jmp [r16]
ram:00058c0a  br 0x00058c34
ram:00058c0c  LAB_ram_00058c0c: st.w r28,0x8[r29]
ram:00058c10  movhi 0x108,r0,r14
ram:00058c14  ld.bu 0x863[r14],r14
ram:00058c18  addi -0x19,r14,r0
ram:00058c1c  bc 0x00058c34
ram:00058c1e  mov r14,r10
ram:00058c20  shl 0x2,r14
ram:00058c22  movhi 0x10b,r14,r14
ram:00058c26  st.w r29,-0x5c74[r14]
ram:00058c2a  movhi 0x108,r0,r11
ram:00058c2e  add 0x1,r10
ram:00058c30  st.b r10,0x863[r11]
ram:00058c34  LAB_ram_00058c34: ld.w 0xc[sp],r28
ram:00058c38  ld.w 0x8[sp],r29
ram:00058c3c  ld.w 0x10[sp],lp
ram:00058c40  addi 0x14,sp,sp
ram:00058c44  jmp [lp]
*/
