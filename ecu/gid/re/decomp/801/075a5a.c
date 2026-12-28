// FUN_ram_00075a5a @ ram:00075a5a  (126 bytes)

void FUN_ram_00075a5a(int param_1)

{
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  FUN_ram_00070a1e(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_ram_00071190(param_1,6);
  *(undefined4 *)(param_1 + 0x50) = DAT_ram_01045708;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:00075a5a  add -0x8,sp
ram:00075a5c  st.w lp,0x4[sp]
ram:00075a60  st.w r29,0x0[sp]
ram:00075a64  mov r6,r29
ram:00075a66  st.h r0,0x70[r29]
ram:00075a6a  st.w r0,0x68[r29]
ram:00075a6e  st.w r0,0x6c[r29]
ram:00075a72  ld.w 0x64[r29],r10
ram:00075a76  addi 0x58,r10,r10
ram:00075a7a  ld.h 0x0[r10],r16
ram:00075a7e  mov r16,r17
ram:00075a80  add r29,r17
ram:00075a82  mov r17,r6
ram:00075a84  ld.w 0x4[r10],r15
ram:00075a88  mov 0x75a90,lp
ram:00075a8e  jmp [r15]
ram:00075a90  mov r29,r6
ram:00075a92  ld.w 0x34[r29],r7
ram:00075a96  jarl 0x00070a1e,lp
ram:00075a9a  mov r29,r6
ram:00075a9c  mov 0x6,r7
ram:00075a9e  jarl 0x00071190,lp
ram:00075aa2  movhi 0x104,r0,r14
ram:00075aa6  ld.w 0x5708[r14],r14
ram:00075aaa  st.w r14,0x50[r29]
ram:00075aae  ld.w 0x64[r29],r10
ram:00075ab2  addi 0x68,r10,r10
ram:00075ab6  ld.h 0x0[r10],r12
ram:00075aba  mov r12,r13
ram:00075abc  add r29,r13
ram:00075abe  mov r13,r6
ram:00075ac0  ld.w 0x4[r10],r11
ram:00075ac4  mov 0x75acc,lp
ram:00075aca  jmp [r11]
ram:00075acc  ld.w 0x4[sp],lp
ram:00075ad0  ld.w 0x0[sp],r29
ram:00075ad4  add 0x8,sp
ram:00075ad6  jmp [lp]
*/
