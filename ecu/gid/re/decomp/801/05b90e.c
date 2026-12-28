// FUN_ram_0005b90e @ ram:0005b90e  (206 bytes)

void FUN_ram_0005b90e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005b90e  addi -0x14,sp,sp
ram:0005b912  st.w lp,0x10[sp]
ram:0005b916  mov 0x1,r17
ram:0005b918  st.w r29,0x8[sp]
ram:0005b91c  mov r6,r29
ram:0005b91e  ld.hu 0x14[sp],r10
ram:0005b922  st.w r28,0xc[sp]
ram:0005b926  ld.w 0x1c[sp],r28
ram:0005b92a  st.b r17,0x29[r29]
ram:0005b92e  st.h r0,0xf8[r29]
ram:0005b932  st.b r0,0xc[r29]
ram:0005b936  st.h r7,0x10[r29]
ram:0005b93a  st.h r8,0x12[r29]
ram:0005b93e  st.h r9,0x14[r29]
ram:0005b942  st.h r10,0x16[r29]
ram:0005b946  cmp r0,r28
ram:0005b948  be 0x0005b9a2
ram:0005b94a  ld.w 0x2c[r29],r10
ram:0005b94e  ld.h 0x40[r10],r15
ram:0005b952  ld.w 0x44[r10],r14
ram:0005b956  movea 0x4,sp,r6
ram:0005b95a  mov 0x5b966,lp
ram:0005b960  mov r15,r7
ram:0005b962  add r29,r7
ram:0005b964  jmp [r14]
ram:0005b966  ld.w 0x4[sp],r13
ram:0005b96a  mov r28,r6
ram:0005b96c  mov sp,r7
ram:0005b96e  st.w r13,0x0[sp]
ram:0005b972  jarl 0x00068e38,lp
ram:0005b976  ld.h 0x0[sp],r12
ram:0005b97a  ld.h 0x2[sp],r11
ram:0005b97e  ld.w 0x2c[r29],r10
ram:0005b982  st.h r12,0x10[r29]
ram:0005b986  st.h r11,0x12[r29]
ram:0005b98a  ld.h 0x20[r10],r17
ram:0005b98e  mov r28,r7
ram:0005b990  ld.w 0x24[r10],r16
ram:0005b994  mov 0x5b9a0,lp
ram:0005b99a  mov r17,r6
ram:0005b99c  add r29,r6
ram:0005b99e  jmp [r16]
ram:0005b9a0  br 0x0005b9ca
ram:0005b9a2  LAB_ram_0005b9a2: st.w r28,0x8[r29]
ram:0005b9a6  movhi 0x100,r0,r14
ram:0005b9aa  ld.bu 0x483[r14],r14
ram:0005b9ae  addi -0x19,r14,r0
ram:0005b9b2  bc 0x0005b9ca
ram:0005b9b4  mov r14,r10
ram:0005b9b6  shl 0x2,r14
ram:0005b9b8  movhi 0x103,r14,r14
ram:0005b9bc  st.w r29,-0x62dc[r14]
ram:0005b9c0  movhi 0x100,r0,r11
ram:0005b9c4  add 0x1,r10
ram:0005b9c6  st.b r10,0x483[r11]
ram:0005b9ca  LAB_ram_0005b9ca: ld.w 0xc[sp],r28
ram:0005b9ce  ld.w 0x8[sp],r29
ram:0005b9d2  ld.w 0x10[sp],lp
ram:0005b9d6  addi 0x14,sp,sp
ram:0005b9da  jmp [lp]
*/
