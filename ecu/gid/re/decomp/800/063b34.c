// FUN_ram_00063b34 @ ram:00063b34  (206 bytes)

void FUN_ram_00063b34(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    if (DAT_ram_0100047f < 0x19) {
      (&DAT_ram_01029bf4)[DAT_ram_0100047f] = param_1;
      DAT_ram_0100047f = DAT_ram_0100047f + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    FUN_ram_00068dfe(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:00063b34  addi -0x14,sp,sp
ram:00063b38  st.w lp,0x10[sp]
ram:00063b3c  mov 0x1,r17
ram:00063b3e  st.w r29,0x8[sp]
ram:00063b42  mov r6,r29
ram:00063b44  ld.hu 0x14[sp],r10
ram:00063b48  st.w r28,0xc[sp]
ram:00063b4c  ld.w 0x1c[sp],r28
ram:00063b50  st.b r17,0x29[r29]
ram:00063b54  st.h r0,0x64[r29]
ram:00063b58  st.b r0,0xc[r29]
ram:00063b5c  st.h r7,0x10[r29]
ram:00063b60  st.h r8,0x12[r29]
ram:00063b64  st.h r9,0x14[r29]
ram:00063b68  st.h r10,0x16[r29]
ram:00063b6c  cmp r0,r28
ram:00063b6e  be 0x00063bc8
ram:00063b70  ld.w 0x2c[r29],r10
ram:00063b74  ld.h 0x40[r10],r15
ram:00063b78  ld.w 0x44[r10],r14
ram:00063b7c  movea 0x4,sp,r6
ram:00063b80  mov 0x63b8c,lp
ram:00063b86  mov r15,r7
ram:00063b88  add r29,r7
ram:00063b8a  jmp [r14]
ram:00063b8c  ld.w 0x4[sp],r13
ram:00063b90  mov r28,r6
ram:00063b92  mov sp,r7
ram:00063b94  st.w r13,0x0[sp]
ram:00063b98  jarl 0x00068dfe,lp
ram:00063b9c  ld.h 0x0[sp],r12
ram:00063ba0  ld.h 0x2[sp],r11
ram:00063ba4  ld.w 0x2c[r29],r10
ram:00063ba8  st.h r12,0x10[r29]
ram:00063bac  st.h r11,0x12[r29]
ram:00063bb0  ld.h 0x20[r10],r17
ram:00063bb4  mov r28,r7
ram:00063bb6  ld.w 0x24[r10],r16
ram:00063bba  mov 0x63bc6,lp
ram:00063bc0  mov r17,r6
ram:00063bc2  add r29,r6
ram:00063bc4  jmp [r16]
ram:00063bc6  br 0x00063bf0
ram:00063bc8  LAB_ram_00063bc8: st.w r28,0x8[r29]
ram:00063bcc  movhi 0x100,r0,r14
ram:00063bd0  ld.bu 0x47f[r14],r14
ram:00063bd4  addi -0x19,r14,r0
ram:00063bd8  bc 0x00063bf0
ram:00063bda  mov r14,r10
ram:00063bdc  shl 0x2,r14
ram:00063bde  movhi 0x103,r14,r14
ram:00063be2  st.w r29,-0x640c[r14]
ram:00063be6  movhi 0x100,r0,r11
ram:00063bea  add 0x1,r10
ram:00063bec  st.b r10,0x47f[r11]
ram:00063bf0  LAB_ram_00063bf0: ld.w 0xc[sp],r28
ram:00063bf4  ld.w 0x8[sp],r29
ram:00063bf8  ld.w 0x10[sp],lp
ram:00063bfc  addi 0x14,sp,sp
ram:00063c00  jmp [lp]
*/
