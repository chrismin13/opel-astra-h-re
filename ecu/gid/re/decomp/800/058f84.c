// FUN_ram_00058f84 @ ram:00058f84  (206 bytes)

void FUN_ram_00058f84(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00058f84  addi -0x14,sp,sp
ram:00058f88  st.w lp,0x10[sp]
ram:00058f8c  mov 0x1,r17
ram:00058f8e  st.w r29,0x8[sp]
ram:00058f92  mov r6,r29
ram:00058f94  ld.hu 0x14[sp],r10
ram:00058f98  st.w r28,0xc[sp]
ram:00058f9c  ld.w 0x1c[sp],r28
ram:00058fa0  st.b r17,0x29[r29]
ram:00058fa4  st.h r0,0x64[r29]
ram:00058fa8  st.b r0,0xc[r29]
ram:00058fac  st.h r7,0x10[r29]
ram:00058fb0  st.h r8,0x12[r29]
ram:00058fb4  st.h r9,0x14[r29]
ram:00058fb8  st.h r10,0x16[r29]
ram:00058fbc  cmp r0,r28
ram:00058fbe  be 0x00059018
ram:00058fc0  ld.w 0x2c[r29],r10
ram:00058fc4  ld.h 0x40[r10],r15
ram:00058fc8  ld.w 0x44[r10],r14
ram:00058fcc  movea 0x4,sp,r6
ram:00058fd0  mov 0x58fdc,lp
ram:00058fd6  mov r15,r7
ram:00058fd8  add r29,r7
ram:00058fda  jmp [r14]
ram:00058fdc  ld.w 0x4[sp],r13
ram:00058fe0  mov r28,r6
ram:00058fe2  mov sp,r7
ram:00058fe4  st.w r13,0x0[sp]
ram:00058fe8  jarl 0x00068dfe,lp
ram:00058fec  ld.h 0x0[sp],r12
ram:00058ff0  ld.h 0x2[sp],r11
ram:00058ff4  ld.w 0x2c[r29],r10
ram:00058ff8  st.h r12,0x10[r29]
ram:00058ffc  st.h r11,0x12[r29]
ram:00059000  ld.h 0x20[r10],r17
ram:00059004  mov r28,r7
ram:00059006  ld.w 0x24[r10],r16
ram:0005900a  mov 0x59016,lp
ram:00059010  mov r17,r6
ram:00059012  add r29,r6
ram:00059014  jmp [r16]
ram:00059016  br 0x00059040
ram:00059018  LAB_ram_00059018: st.w r28,0x8[r29]
ram:0005901c  movhi 0x100,r0,r14
ram:00059020  ld.bu 0x47f[r14],r14
ram:00059024  addi -0x19,r14,r0
ram:00059028  bc 0x00059040
ram:0005902a  mov r14,r10
ram:0005902c  shl 0x2,r14
ram:0005902e  movhi 0x103,r14,r14
ram:00059032  st.w r29,-0x640c[r14]
ram:00059036  movhi 0x100,r0,r11
ram:0005903a  add 0x1,r10
ram:0005903c  st.b r10,0x47f[r11]
ram:00059040  LAB_ram_00059040: ld.w 0xc[sp],r28
ram:00059044  ld.w 0x8[sp],r29
ram:00059048  ld.w 0x10[sp],lp
ram:0005904c  addi 0x14,sp,sp
ram:00059050  jmp [lp]
*/
