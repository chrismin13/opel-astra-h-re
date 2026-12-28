// FUN_ram_00058a38 @ ram:00058a38  (206 bytes)

void FUN_ram_00058a38(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00058a38  addi -0x14,sp,sp
ram:00058a3c  st.w lp,0x10[sp]
ram:00058a40  mov 0x1,r17
ram:00058a42  st.w r29,0x8[sp]
ram:00058a46  mov r6,r29
ram:00058a48  ld.hu 0x14[sp],r10
ram:00058a4c  st.w r28,0xc[sp]
ram:00058a50  ld.w 0x1c[sp],r28
ram:00058a54  st.b r17,0x29[r29]
ram:00058a58  st.h r0,0xf8[r29]
ram:00058a5c  st.b r0,0xc[r29]
ram:00058a60  st.h r7,0x10[r29]
ram:00058a64  st.h r8,0x12[r29]
ram:00058a68  st.h r9,0x14[r29]
ram:00058a6c  st.h r10,0x16[r29]
ram:00058a70  cmp r0,r28
ram:00058a72  be 0x00058acc
ram:00058a74  ld.w 0x2c[r29],r10
ram:00058a78  ld.h 0x40[r10],r15
ram:00058a7c  ld.w 0x44[r10],r14
ram:00058a80  movea 0x4,sp,r6
ram:00058a84  mov 0x58a90,lp
ram:00058a8a  mov r15,r7
ram:00058a8c  add r29,r7
ram:00058a8e  jmp [r14]
ram:00058a90  ld.w 0x4[sp],r13
ram:00058a94  mov r28,r6
ram:00058a96  mov sp,r7
ram:00058a98  st.w r13,0x0[sp]
ram:00058a9c  jarl 0x00068e38,lp
ram:00058aa0  ld.h 0x0[sp],r12
ram:00058aa4  ld.h 0x2[sp],r11
ram:00058aa8  ld.w 0x2c[r29],r10
ram:00058aac  st.h r12,0x10[r29]
ram:00058ab0  st.h r11,0x12[r29]
ram:00058ab4  ld.h 0x20[r10],r17
ram:00058ab8  mov r28,r7
ram:00058aba  ld.w 0x24[r10],r16
ram:00058abe  mov 0x58aca,lp
ram:00058ac4  mov r17,r6
ram:00058ac6  add r29,r6
ram:00058ac8  jmp [r16]
ram:00058aca  br 0x00058af4
ram:00058acc  LAB_ram_00058acc: st.w r28,0x8[r29]
ram:00058ad0  movhi 0x100,r0,r14
ram:00058ad4  ld.bu 0x483[r14],r14
ram:00058ad8  addi -0x19,r14,r0
ram:00058adc  bc 0x00058af4
ram:00058ade  mov r14,r10
ram:00058ae0  shl 0x2,r14
ram:00058ae2  movhi 0x103,r14,r14
ram:00058ae6  st.w r29,-0x62dc[r14]
ram:00058aea  movhi 0x100,r0,r11
ram:00058aee  add 0x1,r10
ram:00058af0  st.b r10,0x483[r11]
ram:00058af4  LAB_ram_00058af4: ld.w 0xc[sp],r28
ram:00058af8  ld.w 0x8[sp],r29
ram:00058afc  ld.w 0x10[sp],lp
ram:00058b00  addi 0x14,sp,sp
ram:00058b04  jmp [lp]
*/
