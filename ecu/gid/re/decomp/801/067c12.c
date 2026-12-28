// FUN_ram_00067c12 @ ram:00067c12  (206 bytes)

void FUN_ram_00067c12(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00067c12  addi -0x14,sp,sp
ram:00067c16  st.w lp,0x10[sp]
ram:00067c1a  mov 0x1,r17
ram:00067c1c  st.w r29,0x8[sp]
ram:00067c20  mov r6,r29
ram:00067c22  ld.hu 0x14[sp],r10
ram:00067c26  st.w r28,0xc[sp]
ram:00067c2a  ld.w 0x1c[sp],r28
ram:00067c2e  st.b r17,0x29[r29]
ram:00067c32  st.h r0,0x64[r29]
ram:00067c36  st.b r0,0xc[r29]
ram:00067c3a  st.h r7,0x10[r29]
ram:00067c3e  st.h r8,0x12[r29]
ram:00067c42  st.h r9,0x14[r29]
ram:00067c46  st.h r10,0x16[r29]
ram:00067c4a  cmp r0,r28
ram:00067c4c  be 0x00067ca6
ram:00067c4e  ld.w 0x2c[r29],r10
ram:00067c52  ld.h 0x40[r10],r15
ram:00067c56  ld.w 0x44[r10],r14
ram:00067c5a  movea 0x4,sp,r6
ram:00067c5e  mov 0x67c6a,lp
ram:00067c64  mov r15,r7
ram:00067c66  add r29,r7
ram:00067c68  jmp [r14]
ram:00067c6a  ld.w 0x4[sp],r13
ram:00067c6e  mov r28,r6
ram:00067c70  mov sp,r7
ram:00067c72  st.w r13,0x0[sp]
ram:00067c76  jarl 0x00068e38,lp
ram:00067c7a  ld.h 0x0[sp],r12
ram:00067c7e  ld.h 0x2[sp],r11
ram:00067c82  ld.w 0x2c[r29],r10
ram:00067c86  st.h r12,0x10[r29]
ram:00067c8a  st.h r11,0x12[r29]
ram:00067c8e  ld.h 0x20[r10],r17
ram:00067c92  mov r28,r7
ram:00067c94  ld.w 0x24[r10],r16
ram:00067c98  mov 0x67ca4,lp
ram:00067c9e  mov r17,r6
ram:00067ca0  add r29,r6
ram:00067ca2  jmp [r16]
ram:00067ca4  br 0x00067cce
ram:00067ca6  LAB_ram_00067ca6: st.w r28,0x8[r29]
ram:00067caa  movhi 0x100,r0,r14
ram:00067cae  ld.bu 0x483[r14],r14
ram:00067cb2  addi -0x19,r14,r0
ram:00067cb6  bc 0x00067cce
ram:00067cb8  mov r14,r10
ram:00067cba  shl 0x2,r14
ram:00067cbc  movhi 0x103,r14,r14
ram:00067cc0  st.w r29,-0x62dc[r14]
ram:00067cc4  movhi 0x100,r0,r11
ram:00067cc8  add 0x1,r10
ram:00067cca  st.b r10,0x483[r11]
ram:00067cce  LAB_ram_00067cce: ld.w 0xc[sp],r28
ram:00067cd2  ld.w 0x8[sp],r29
ram:00067cd6  ld.w 0x10[sp],lp
ram:00067cda  addi 0x14,sp,sp
ram:00067cde  jmp [lp]
*/
