// FUN_ram_00068e9a @ ram:00068e9a  (158 bytes)

void FUN_ram_00068e9a(int param_1,short param_2,short param_3,short param_4,short param_5)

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
  FUN_ram_0006852e(param_1);
  return;
}


/* ---- disassembly ----
ram:00068e9a  add -0x10,sp
ram:00068e9c  st.w lp,0xc[sp]
ram:00068ea0  st.w r28,0x4[sp]
ram:00068ea4  mov r7,r28
ram:00068ea6  sxh r28
ram:00068ea8  st.w r27,0x8[sp]
ram:00068eac  st.w r29,0x0[sp]
ram:00068eb0  mov r6,r29
ram:00068eb2  ld.hu 0x16[r29],r17
ram:00068eb6  ld.hu 0x10[sp],r10
ram:00068eba  mov r8,r27
ram:00068ebc  sxh r27
ram:00068ebe  zxh r9
ram:00068ec0  cmp r10,r17
ram:00068ec2  bne 0x00068ecc
ram:00068ec4  ld.hu 0x14[r29],r15
ram:00068ec8  cmp r9,r15
ram:00068eca  be 0x00068eec
ram:00068ecc  LAB_ram_00068ecc: st.h r10,0x16[r29]
ram:00068ed0  ld.w 0x2c[r29],r10
ram:00068ed4  st.h r9,0x14[r29]
ram:00068ed8  ld.h 0x70[r10],r12
ram:00068edc  ld.w 0x74[r10],r11
ram:00068ee0  mov 0x68eec,lp
ram:00068ee6  mov r12,r6
ram:00068ee8  add r29,r6
ram:00068eea  jmp [r11]
ram:00068eec  LAB_ram_00068eec: ld.h 0x10[r29],r10
ram:00068ef0  cmp r28,r10
ram:00068ef2  bne 0x00068efc
ram:00068ef4  ld.h 0x12[r29],r16
ram:00068ef8  cmp r27,r16
ram:00068efa  be 0x00068f1c
ram:00068efc  LAB_ram_00068efc: ld.w 0x2c[r29],r10
ram:00068f00  st.h r28,0x10[r29]
ram:00068f04  st.h r27,0x12[r29]
ram:00068f08  ld.h 0x68[r10],r13
ram:00068f0c  ld.w 0x6c[r10],r12
ram:00068f10  mov 0x68f1c,lp
ram:00068f16  mov r13,r6
ram:00068f18  add r29,r6
ram:00068f1a  jmp [r12]
ram:00068f1c  LAB_ram_00068f1c: mov r29,r6
ram:00068f1e  jarl 0x0006852e,lp
ram:00068f22  ld.w 0x8[sp],r27
ram:00068f26  ld.w 0x4[sp],r28
ram:00068f2a  ld.w 0x0[sp],r29
ram:00068f2e  ld.w 0xc[sp],lp
ram:00068f32  addi 0x10,sp,sp
ram:00068f36  jmp [lp]
*/
