// FUN_ram_00063b6e @ ram:00063b6e  (206 bytes)

void FUN_ram_00063b6e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    if (DAT_ram_01000483 < 0x19) {
      (&DAT_ram_01029d24)[DAT_ram_01000483] = param_1;
      DAT_ram_01000483 = DAT_ram_01000483 + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    FUN_ram_00068e38(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:00063b6e  addi -0x14,sp,sp
ram:00063b72  st.w lp,0x10[sp]
ram:00063b76  mov 0x1,r17
ram:00063b78  st.w r29,0x8[sp]
ram:00063b7c  mov r6,r29
ram:00063b7e  ld.hu 0x14[sp],r10
ram:00063b82  st.w r28,0xc[sp]
ram:00063b86  ld.w 0x1c[sp],r28
ram:00063b8a  st.b r17,0x29[r29]
ram:00063b8e  st.h r0,0x64[r29]
ram:00063b92  st.b r0,0xc[r29]
ram:00063b96  st.h r7,0x10[r29]
ram:00063b9a  st.h r8,0x12[r29]
ram:00063b9e  st.h r9,0x14[r29]
ram:00063ba2  st.h r10,0x16[r29]
ram:00063ba6  cmp r0,r28
ram:00063ba8  be 0x00063c02
ram:00063baa  ld.w 0x2c[r29],r10
ram:00063bae  ld.h 0x40[r10],r15
ram:00063bb2  ld.w 0x44[r10],r14
ram:00063bb6  movea 0x4,sp,r6
ram:00063bba  mov 0x63bc6,lp
ram:00063bc0  mov r15,r7
ram:00063bc2  add r29,r7
ram:00063bc4  jmp [r14]
ram:00063bc6  ld.w 0x4[sp],r13
ram:00063bca  mov r28,r6
ram:00063bcc  mov sp,r7
ram:00063bce  st.w r13,0x0[sp]
ram:00063bd2  jarl 0x00068e38,lp
ram:00063bd6  ld.h 0x0[sp],r12
ram:00063bda  ld.h 0x2[sp],r11
ram:00063bde  ld.w 0x2c[r29],r10
ram:00063be2  st.h r12,0x10[r29]
ram:00063be6  st.h r11,0x12[r29]
ram:00063bea  ld.h 0x20[r10],r17
ram:00063bee  mov r28,r7
ram:00063bf0  ld.w 0x24[r10],r16
ram:00063bf4  mov 0x63c00,lp
ram:00063bfa  mov r17,r6
ram:00063bfc  add r29,r6
ram:00063bfe  jmp [r16]
ram:00063c00  br 0x00063c2a
ram:00063c02  LAB_ram_00063c02: st.w r28,0x8[r29]
ram:00063c06  movhi 0x100,r0,r14
ram:00063c0a  ld.bu 0x483[r14],r14
ram:00063c0e  addi -0x19,r14,r0
ram:00063c12  bc 0x00063c2a
ram:00063c14  mov r14,r10
ram:00063c16  shl 0x2,r14
ram:00063c18  movhi 0x103,r14,r14
ram:00063c1c  st.w r29,-0x62dc[r14]
ram:00063c20  movhi 0x100,r0,r11
ram:00063c24  add 0x1,r10
ram:00063c26  st.b r10,0x483[r11]
ram:00063c2a  LAB_ram_00063c2a: ld.w 0xc[sp],r28
ram:00063c2e  ld.w 0x8[sp],r29
ram:00063c32  ld.w 0x10[sp],lp
ram:00063c36  addi 0x14,sp,sp
ram:00063c3a  jmp [lp]
*/
