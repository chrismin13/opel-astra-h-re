// FUN_ram_000589fe @ ram:000589fe  (206 bytes)

void FUN_ram_000589fe(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:000589fe  addi -0x14,sp,sp
ram:00058a02  st.w lp,0x10[sp]
ram:00058a06  mov 0x1,r17
ram:00058a08  st.w r29,0x8[sp]
ram:00058a0c  mov r6,r29
ram:00058a0e  ld.hu 0x14[sp],r10
ram:00058a12  st.w r28,0xc[sp]
ram:00058a16  ld.w 0x1c[sp],r28
ram:00058a1a  st.b r17,0x29[r29]
ram:00058a1e  st.h r0,0xf8[r29]
ram:00058a22  st.b r0,0xc[r29]
ram:00058a26  st.h r7,0x10[r29]
ram:00058a2a  st.h r8,0x12[r29]
ram:00058a2e  st.h r9,0x14[r29]
ram:00058a32  st.h r10,0x16[r29]
ram:00058a36  cmp r0,r28
ram:00058a38  be 0x00058a92
ram:00058a3a  ld.w 0x2c[r29],r10
ram:00058a3e  ld.h 0x40[r10],r15
ram:00058a42  ld.w 0x44[r10],r14
ram:00058a46  movea 0x4,sp,r6
ram:00058a4a  mov 0x58a56,lp
ram:00058a50  mov r15,r7
ram:00058a52  add r29,r7
ram:00058a54  jmp [r14]
ram:00058a56  ld.w 0x4[sp],r13
ram:00058a5a  mov r28,r6
ram:00058a5c  mov sp,r7
ram:00058a5e  st.w r13,0x0[sp]
ram:00058a62  jarl 0x00068dfe,lp
ram:00058a66  ld.h 0x0[sp],r12
ram:00058a6a  ld.h 0x2[sp],r11
ram:00058a6e  ld.w 0x2c[r29],r10
ram:00058a72  st.h r12,0x10[r29]
ram:00058a76  st.h r11,0x12[r29]
ram:00058a7a  ld.h 0x20[r10],r17
ram:00058a7e  mov r28,r7
ram:00058a80  ld.w 0x24[r10],r16
ram:00058a84  mov 0x58a90,lp
ram:00058a8a  mov r17,r6
ram:00058a8c  add r29,r6
ram:00058a8e  jmp [r16]
ram:00058a90  br 0x00058aba
ram:00058a92  LAB_ram_00058a92: st.w r28,0x8[r29]
ram:00058a96  movhi 0x100,r0,r14
ram:00058a9a  ld.bu 0x47f[r14],r14
ram:00058a9e  addi -0x19,r14,r0
ram:00058aa2  bc 0x00058aba
ram:00058aa4  mov r14,r10
ram:00058aa6  shl 0x2,r14
ram:00058aa8  movhi 0x103,r14,r14
ram:00058aac  st.w r29,-0x640c[r14]
ram:00058ab0  movhi 0x100,r0,r11
ram:00058ab4  add 0x1,r10
ram:00058ab6  st.b r10,0x47f[r11]
ram:00058aba  LAB_ram_00058aba: ld.w 0xc[sp],r28
ram:00058abe  ld.w 0x8[sp],r29
ram:00058ac2  ld.w 0x10[sp],lp
ram:00058ac6  addi 0x14,sp,sp
ram:00058aca  jmp [lp]
*/
