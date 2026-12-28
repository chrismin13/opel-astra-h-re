// FUN_ram_00065c68 @ ram:00065c68  (206 bytes)

void FUN_ram_00065c68(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00065c68  addi -0x14,sp,sp
ram:00065c6c  st.w lp,0x10[sp]
ram:00065c70  mov 0x1,r17
ram:00065c72  st.w r29,0x8[sp]
ram:00065c76  mov r6,r29
ram:00065c78  ld.hu 0x14[sp],r10
ram:00065c7c  st.w r28,0xc[sp]
ram:00065c80  ld.w 0x1c[sp],r28
ram:00065c84  st.b r17,0x29[r29]
ram:00065c88  st.h r0,0x64[r29]
ram:00065c8c  st.b r0,0xc[r29]
ram:00065c90  st.h r7,0x10[r29]
ram:00065c94  st.h r8,0x12[r29]
ram:00065c98  st.h r9,0x14[r29]
ram:00065c9c  st.h r10,0x16[r29]
ram:00065ca0  cmp r0,r28
ram:00065ca2  be 0x00065cfc
ram:00065ca4  ld.w 0x2c[r29],r10
ram:00065ca8  ld.h 0x40[r10],r15
ram:00065cac  ld.w 0x44[r10],r14
ram:00065cb0  movea 0x4,sp,r6
ram:00065cb4  mov 0x65cc0,lp
ram:00065cba  mov r15,r7
ram:00065cbc  add r29,r7
ram:00065cbe  jmp [r14]
ram:00065cc0  ld.w 0x4[sp],r13
ram:00065cc4  mov r28,r6
ram:00065cc6  mov sp,r7
ram:00065cc8  st.w r13,0x0[sp]
ram:00065ccc  jarl 0x00068e38,lp
ram:00065cd0  ld.h 0x0[sp],r12
ram:00065cd4  ld.h 0x2[sp],r11
ram:00065cd8  ld.w 0x2c[r29],r10
ram:00065cdc  st.h r12,0x10[r29]
ram:00065ce0  st.h r11,0x12[r29]
ram:00065ce4  ld.h 0x20[r10],r17
ram:00065ce8  mov r28,r7
ram:00065cea  ld.w 0x24[r10],r16
ram:00065cee  mov 0x65cfa,lp
ram:00065cf4  mov r17,r6
ram:00065cf6  add r29,r6
ram:00065cf8  jmp [r16]
ram:00065cfa  br 0x00065d24
ram:00065cfc  LAB_ram_00065cfc: st.w r28,0x8[r29]
ram:00065d00  movhi 0x100,r0,r14
ram:00065d04  ld.bu 0x483[r14],r14
ram:00065d08  addi -0x19,r14,r0
ram:00065d0c  bc 0x00065d24
ram:00065d0e  mov r14,r10
ram:00065d10  shl 0x2,r14
ram:00065d12  movhi 0x103,r14,r14
ram:00065d16  st.w r29,-0x62dc[r14]
ram:00065d1a  movhi 0x100,r0,r11
ram:00065d1e  add 0x1,r10
ram:00065d20  st.b r10,0x483[r11]
ram:00065d24  LAB_ram_00065d24: ld.w 0xc[sp],r28
ram:00065d28  ld.w 0x8[sp],r29
ram:00065d2c  ld.w 0x10[sp],lp
ram:00065d30  addi 0x14,sp,sp
ram:00065d34  jmp [lp]
*/
