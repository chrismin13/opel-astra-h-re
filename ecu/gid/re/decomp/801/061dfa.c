// FUN_ram_00061dfa @ ram:00061dfa  (206 bytes)

void FUN_ram_00061dfa(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00061dfa  addi -0x14,sp,sp
ram:00061dfe  st.w lp,0x10[sp]
ram:00061e02  mov 0x1,r17
ram:00061e04  st.w r29,0x8[sp]
ram:00061e08  mov r6,r29
ram:00061e0a  ld.hu 0x14[sp],r10
ram:00061e0e  st.w r28,0xc[sp]
ram:00061e12  ld.w 0x1c[sp],r28
ram:00061e16  st.b r17,0x29[r29]
ram:00061e1a  st.h r0,0x64[r29]
ram:00061e1e  st.b r0,0xc[r29]
ram:00061e22  st.h r7,0x10[r29]
ram:00061e26  st.h r8,0x12[r29]
ram:00061e2a  st.h r9,0x14[r29]
ram:00061e2e  st.h r10,0x16[r29]
ram:00061e32  cmp r0,r28
ram:00061e34  be 0x00061e8e
ram:00061e36  ld.w 0x2c[r29],r10
ram:00061e3a  ld.h 0x40[r10],r15
ram:00061e3e  ld.w 0x44[r10],r14
ram:00061e42  movea 0x4,sp,r6
ram:00061e46  mov 0x61e52,lp
ram:00061e4c  mov r15,r7
ram:00061e4e  add r29,r7
ram:00061e50  jmp [r14]
ram:00061e52  ld.w 0x4[sp],r13
ram:00061e56  mov r28,r6
ram:00061e58  mov sp,r7
ram:00061e5a  st.w r13,0x0[sp]
ram:00061e5e  jarl 0x00068e38,lp
ram:00061e62  ld.h 0x0[sp],r12
ram:00061e66  ld.h 0x2[sp],r11
ram:00061e6a  ld.w 0x2c[r29],r10
ram:00061e6e  st.h r12,0x10[r29]
ram:00061e72  st.h r11,0x12[r29]
ram:00061e76  ld.h 0x20[r10],r17
ram:00061e7a  mov r28,r7
ram:00061e7c  ld.w 0x24[r10],r16
ram:00061e80  mov 0x61e8c,lp
ram:00061e86  mov r17,r6
ram:00061e88  add r29,r6
ram:00061e8a  jmp [r16]
ram:00061e8c  br 0x00061eb6
ram:00061e8e  LAB_ram_00061e8e: st.w r28,0x8[r29]
ram:00061e92  movhi 0x100,r0,r14
ram:00061e96  ld.bu 0x483[r14],r14
ram:00061e9a  addi -0x19,r14,r0
ram:00061e9e  bc 0x00061eb6
ram:00061ea0  mov r14,r10
ram:00061ea2  shl 0x2,r14
ram:00061ea4  movhi 0x103,r14,r14
ram:00061ea8  st.w r29,-0x62dc[r14]
ram:00061eac  movhi 0x100,r0,r11
ram:00061eb0  add 0x1,r10
ram:00061eb2  st.b r10,0x483[r11]
ram:00061eb6  LAB_ram_00061eb6: ld.w 0xc[sp],r28
ram:00061eba  ld.w 0x8[sp],r29
ram:00061ebe  ld.w 0x10[sp],lp
ram:00061ec2  addi 0x14,sp,sp
ram:00061ec6  jmp [lp]
*/
