// FUN_ram_00068e60 @ ram:00068e60  (158 bytes)

void FUN_ram_00068e60(int param_1,short param_2,short param_3,short param_4,short param_5)

{
  if ((*(short *)(param_1 + 0x16) != param_5) || (*(short *)(param_1 + 0x14) != param_4)) {
    *(short *)(param_1 + 0x16) = param_5;
    *(short *)(param_1 + 0x14) = param_4;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x74))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x70) + param_1);
  }
  if ((*(short *)(param_1 + 0x10) != param_2) || (*(short *)(param_1 + 0x12) != param_3)) {
    *(short *)(param_1 + 0x10) = param_2;
    *(short *)(param_1 + 0x12) = param_3;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x6c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x68) + param_1);
  }
  FUN_ram_000684f4(param_1);
  return;
}


/* ---- disassembly ----
ram:00068e60  add -0x10,sp
ram:00068e62  st.w lp,0xc[sp]
ram:00068e66  st.w r28,0x4[sp]
ram:00068e6a  mov r7,r28
ram:00068e6c  sxh r28
ram:00068e6e  st.w r27,0x8[sp]
ram:00068e72  st.w r29,0x0[sp]
ram:00068e76  mov r6,r29
ram:00068e78  ld.hu 0x16[r29],r17
ram:00068e7c  ld.hu 0x10[sp],r10
ram:00068e80  mov r8,r27
ram:00068e82  sxh r27
ram:00068e84  zxh r9
ram:00068e86  cmp r10,r17
ram:00068e88  bne 0x00068e92
ram:00068e8a  ld.hu 0x14[r29],r15
ram:00068e8e  cmp r9,r15
ram:00068e90  be 0x00068eb2
ram:00068e92  LAB_ram_00068e92: st.h r10,0x16[r29]
ram:00068e96  ld.w 0x2c[r29],r10
ram:00068e9a  st.h r9,0x14[r29]
ram:00068e9e  ld.h 0x70[r10],r12
ram:00068ea2  ld.w 0x74[r10],r11
ram:00068ea6  mov 0x68eb2,lp
ram:00068eac  mov r12,r6
ram:00068eae  add r29,r6
ram:00068eb0  jmp [r11]
ram:00068eb2  LAB_ram_00068eb2: ld.h 0x10[r29],r10
ram:00068eb6  cmp r28,r10
ram:00068eb8  bne 0x00068ec2
ram:00068eba  ld.h 0x12[r29],r16
ram:00068ebe  cmp r27,r16
ram:00068ec0  be 0x00068ee2
ram:00068ec2  LAB_ram_00068ec2: ld.w 0x2c[r29],r10
ram:00068ec6  st.h r28,0x10[r29]
ram:00068eca  st.h r27,0x12[r29]
ram:00068ece  ld.h 0x68[r10],r13
ram:00068ed2  ld.w 0x6c[r10],r12
ram:00068ed6  mov 0x68ee2,lp
ram:00068edc  mov r13,r6
ram:00068ede  add r29,r6
ram:00068ee0  jmp [r12]
ram:00068ee2  LAB_ram_00068ee2: mov r29,r6
ram:00068ee4  jarl 0x000684f4,lp
ram:00068ee8  ld.w 0x8[sp],r27
ram:00068eec  ld.w 0x4[sp],r28
ram:00068ef0  ld.w 0x0[sp],r29
ram:00068ef4  ld.w 0xc[sp],lp
ram:00068ef8  addi 0x10,sp,sp
ram:00068efc  jmp [lp]
*/
