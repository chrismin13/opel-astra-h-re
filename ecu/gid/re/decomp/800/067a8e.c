// FUN_ram_00067a8e @ ram:00067a8e  (206 bytes)

void FUN_ram_00067a8e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00067a8e  addi -0x14,sp,sp
ram:00067a92  st.w lp,0x10[sp]
ram:00067a96  mov 0x1,r17
ram:00067a98  st.w r29,0x8[sp]
ram:00067a9c  mov r6,r29
ram:00067a9e  ld.hu 0x14[sp],r10
ram:00067aa2  st.w r28,0xc[sp]
ram:00067aa6  ld.w 0x1c[sp],r28
ram:00067aaa  st.b r17,0x29[r29]
ram:00067aae  st.h r0,0x64[r29]
ram:00067ab2  st.b r0,0xc[r29]
ram:00067ab6  st.h r7,0x10[r29]
ram:00067aba  st.h r8,0x12[r29]
ram:00067abe  st.h r9,0x14[r29]
ram:00067ac2  st.h r10,0x16[r29]
ram:00067ac6  cmp r0,r28
ram:00067ac8  be 0x00067b22
ram:00067aca  ld.w 0x2c[r29],r10
ram:00067ace  ld.h 0x40[r10],r15
ram:00067ad2  ld.w 0x44[r10],r14
ram:00067ad6  movea 0x4,sp,r6
ram:00067ada  mov 0x67ae6,lp
ram:00067ae0  mov r15,r7
ram:00067ae2  add r29,r7
ram:00067ae4  jmp [r14]
ram:00067ae6  ld.w 0x4[sp],r13
ram:00067aea  mov r28,r6
ram:00067aec  mov sp,r7
ram:00067aee  st.w r13,0x0[sp]
ram:00067af2  jarl 0x00068dfe,lp
ram:00067af6  ld.h 0x0[sp],r12
ram:00067afa  ld.h 0x2[sp],r11
ram:00067afe  ld.w 0x2c[r29],r10
ram:00067b02  st.h r12,0x10[r29]
ram:00067b06  st.h r11,0x12[r29]
ram:00067b0a  ld.h 0x20[r10],r17
ram:00067b0e  mov r28,r7
ram:00067b10  ld.w 0x24[r10],r16
ram:00067b14  mov 0x67b20,lp
ram:00067b1a  mov r17,r6
ram:00067b1c  add r29,r6
ram:00067b1e  jmp [r16]
ram:00067b20  br 0x00067b4a
ram:00067b22  LAB_ram_00067b22: st.w r28,0x8[r29]
ram:00067b26  movhi 0x100,r0,r14
ram:00067b2a  ld.bu 0x47f[r14],r14
ram:00067b2e  addi -0x19,r14,r0
ram:00067b32  bc 0x00067b4a
ram:00067b34  mov r14,r10
ram:00067b36  shl 0x2,r14
ram:00067b38  movhi 0x103,r14,r14
ram:00067b3c  st.w r29,-0x640c[r14]
ram:00067b40  movhi 0x100,r0,r11
ram:00067b44  add 0x1,r10
ram:00067b46  st.b r10,0x47f[r11]
ram:00067b4a  LAB_ram_00067b4a: ld.w 0xc[sp],r28
ram:00067b4e  ld.w 0x8[sp],r29
ram:00067b52  ld.w 0x10[sp],lp
ram:00067b56  addi 0x14,sp,sp
ram:00067b5a  jmp [lp]
*/
