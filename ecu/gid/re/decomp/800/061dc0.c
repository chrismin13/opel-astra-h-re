// FUN_ram_00061dc0 @ ram:00061dc0  (206 bytes)

void FUN_ram_00061dc0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00061dc0  addi -0x14,sp,sp
ram:00061dc4  st.w lp,0x10[sp]
ram:00061dc8  mov 0x1,r17
ram:00061dca  st.w r29,0x8[sp]
ram:00061dce  mov r6,r29
ram:00061dd0  ld.hu 0x14[sp],r10
ram:00061dd4  st.w r28,0xc[sp]
ram:00061dd8  ld.w 0x1c[sp],r28
ram:00061ddc  st.b r17,0x29[r29]
ram:00061de0  st.h r0,0x64[r29]
ram:00061de4  st.b r0,0xc[r29]
ram:00061de8  st.h r7,0x10[r29]
ram:00061dec  st.h r8,0x12[r29]
ram:00061df0  st.h r9,0x14[r29]
ram:00061df4  st.h r10,0x16[r29]
ram:00061df8  cmp r0,r28
ram:00061dfa  be 0x00061e54
ram:00061dfc  ld.w 0x2c[r29],r10
ram:00061e00  ld.h 0x40[r10],r15
ram:00061e04  ld.w 0x44[r10],r14
ram:00061e08  movea 0x4,sp,r6
ram:00061e0c  mov 0x61e18,lp
ram:00061e12  mov r15,r7
ram:00061e14  add r29,r7
ram:00061e16  jmp [r14]
ram:00061e18  ld.w 0x4[sp],r13
ram:00061e1c  mov r28,r6
ram:00061e1e  mov sp,r7
ram:00061e20  st.w r13,0x0[sp]
ram:00061e24  jarl 0x00068dfe,lp
ram:00061e28  ld.h 0x0[sp],r12
ram:00061e2c  ld.h 0x2[sp],r11
ram:00061e30  ld.w 0x2c[r29],r10
ram:00061e34  st.h r12,0x10[r29]
ram:00061e38  st.h r11,0x12[r29]
ram:00061e3c  ld.h 0x20[r10],r17
ram:00061e40  mov r28,r7
ram:00061e42  ld.w 0x24[r10],r16
ram:00061e46  mov 0x61e52,lp
ram:00061e4c  mov r17,r6
ram:00061e4e  add r29,r6
ram:00061e50  jmp [r16]
ram:00061e52  br 0x00061e7c
ram:00061e54  LAB_ram_00061e54: st.w r28,0x8[r29]
ram:00061e58  movhi 0x100,r0,r14
ram:00061e5c  ld.bu 0x47f[r14],r14
ram:00061e60  addi -0x19,r14,r0
ram:00061e64  bc 0x00061e7c
ram:00061e66  mov r14,r10
ram:00061e68  shl 0x2,r14
ram:00061e6a  movhi 0x103,r14,r14
ram:00061e6e  st.w r29,-0x640c[r14]
ram:00061e72  movhi 0x100,r0,r11
ram:00061e76  add 0x1,r10
ram:00061e78  st.b r10,0x47f[r11]
ram:00061e7c  LAB_ram_00061e7c: ld.w 0xc[sp],r28
ram:00061e80  ld.w 0x8[sp],r29
ram:00061e84  ld.w 0x10[sp],lp
ram:00061e88  addi 0x14,sp,sp
ram:00061e8c  jmp [lp]
*/
