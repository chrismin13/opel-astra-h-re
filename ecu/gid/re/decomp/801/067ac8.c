// FUN_ram_00067ac8 @ ram:00067ac8  (206 bytes)

void FUN_ram_00067ac8(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00067ac8  addi -0x14,sp,sp
ram:00067acc  st.w lp,0x10[sp]
ram:00067ad0  mov 0x1,r17
ram:00067ad2  st.w r29,0x8[sp]
ram:00067ad6  mov r6,r29
ram:00067ad8  ld.hu 0x14[sp],r10
ram:00067adc  st.w r28,0xc[sp]
ram:00067ae0  ld.w 0x1c[sp],r28
ram:00067ae4  st.b r17,0x29[r29]
ram:00067ae8  st.h r0,0x64[r29]
ram:00067aec  st.b r0,0xc[r29]
ram:00067af0  st.h r7,0x10[r29]
ram:00067af4  st.h r8,0x12[r29]
ram:00067af8  st.h r9,0x14[r29]
ram:00067afc  st.h r10,0x16[r29]
ram:00067b00  cmp r0,r28
ram:00067b02  be 0x00067b5c
ram:00067b04  ld.w 0x2c[r29],r10
ram:00067b08  ld.h 0x40[r10],r15
ram:00067b0c  ld.w 0x44[r10],r14
ram:00067b10  movea 0x4,sp,r6
ram:00067b14  mov 0x67b20,lp
ram:00067b1a  mov r15,r7
ram:00067b1c  add r29,r7
ram:00067b1e  jmp [r14]
ram:00067b20  ld.w 0x4[sp],r13
ram:00067b24  mov r28,r6
ram:00067b26  mov sp,r7
ram:00067b28  st.w r13,0x0[sp]
ram:00067b2c  jarl 0x00068e38,lp
ram:00067b30  ld.h 0x0[sp],r12
ram:00067b34  ld.h 0x2[sp],r11
ram:00067b38  ld.w 0x2c[r29],r10
ram:00067b3c  st.h r12,0x10[r29]
ram:00067b40  st.h r11,0x12[r29]
ram:00067b44  ld.h 0x20[r10],r17
ram:00067b48  mov r28,r7
ram:00067b4a  ld.w 0x24[r10],r16
ram:00067b4e  mov 0x67b5a,lp
ram:00067b54  mov r17,r6
ram:00067b56  add r29,r6
ram:00067b58  jmp [r16]
ram:00067b5a  br 0x00067b84
ram:00067b5c  LAB_ram_00067b5c: st.w r28,0x8[r29]
ram:00067b60  movhi 0x100,r0,r14
ram:00067b64  ld.bu 0x483[r14],r14
ram:00067b68  addi -0x19,r14,r0
ram:00067b6c  bc 0x00067b84
ram:00067b6e  mov r14,r10
ram:00067b70  shl 0x2,r14
ram:00067b72  movhi 0x103,r14,r14
ram:00067b76  st.w r29,-0x62dc[r14]
ram:00067b7a  movhi 0x100,r0,r11
ram:00067b7e  add 0x1,r10
ram:00067b80  st.b r10,0x483[r11]
ram:00067b84  LAB_ram_00067b84: ld.w 0xc[sp],r28
ram:00067b88  ld.w 0x8[sp],r29
ram:00067b8c  ld.w 0x10[sp],lp
ram:00067b90  addi 0x14,sp,sp
ram:00067b94  jmp [lp]
*/
