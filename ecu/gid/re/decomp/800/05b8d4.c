// FUN_ram_0005b8d4 @ ram:0005b8d4  (206 bytes)

void FUN_ram_0005b8d4(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0005b8d4  addi -0x14,sp,sp
ram:0005b8d8  st.w lp,0x10[sp]
ram:0005b8dc  mov 0x1,r17
ram:0005b8de  st.w r29,0x8[sp]
ram:0005b8e2  mov r6,r29
ram:0005b8e4  ld.hu 0x14[sp],r10
ram:0005b8e8  st.w r28,0xc[sp]
ram:0005b8ec  ld.w 0x1c[sp],r28
ram:0005b8f0  st.b r17,0x29[r29]
ram:0005b8f4  st.h r0,0xf8[r29]
ram:0005b8f8  st.b r0,0xc[r29]
ram:0005b8fc  st.h r7,0x10[r29]
ram:0005b900  st.h r8,0x12[r29]
ram:0005b904  st.h r9,0x14[r29]
ram:0005b908  st.h r10,0x16[r29]
ram:0005b90c  cmp r0,r28
ram:0005b90e  be 0x0005b968
ram:0005b910  ld.w 0x2c[r29],r10
ram:0005b914  ld.h 0x40[r10],r15
ram:0005b918  ld.w 0x44[r10],r14
ram:0005b91c  movea 0x4,sp,r6
ram:0005b920  mov 0x5b92c,lp
ram:0005b926  mov r15,r7
ram:0005b928  add r29,r7
ram:0005b92a  jmp [r14]
ram:0005b92c  ld.w 0x4[sp],r13
ram:0005b930  mov r28,r6
ram:0005b932  mov sp,r7
ram:0005b934  st.w r13,0x0[sp]
ram:0005b938  jarl 0x00068dfe,lp
ram:0005b93c  ld.h 0x0[sp],r12
ram:0005b940  ld.h 0x2[sp],r11
ram:0005b944  ld.w 0x2c[r29],r10
ram:0005b948  st.h r12,0x10[r29]
ram:0005b94c  st.h r11,0x12[r29]
ram:0005b950  ld.h 0x20[r10],r17
ram:0005b954  mov r28,r7
ram:0005b956  ld.w 0x24[r10],r16
ram:0005b95a  mov 0x5b966,lp
ram:0005b960  mov r17,r6
ram:0005b962  add r29,r6
ram:0005b964  jmp [r16]
ram:0005b966  br 0x0005b990
ram:0005b968  LAB_ram_0005b968: st.w r28,0x8[r29]
ram:0005b96c  movhi 0x100,r0,r14
ram:0005b970  ld.bu 0x47f[r14],r14
ram:0005b974  addi -0x19,r14,r0
ram:0005b978  bc 0x0005b990
ram:0005b97a  mov r14,r10
ram:0005b97c  shl 0x2,r14
ram:0005b97e  movhi 0x103,r14,r14
ram:0005b982  st.w r29,-0x640c[r14]
ram:0005b986  movhi 0x100,r0,r11
ram:0005b98a  add 0x1,r10
ram:0005b98c  st.b r10,0x47f[r11]
ram:0005b990  LAB_ram_0005b990: ld.w 0xc[sp],r28
ram:0005b994  ld.w 0x8[sp],r29
ram:0005b998  ld.w 0x10[sp],lp
ram:0005b99c  addi 0x14,sp,sp
ram:0005b9a0  jmp [lp]
*/
