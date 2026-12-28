// FUN_ram_00078e56 @ ram:00078e56  (90 bytes)

void FUN_ram_00078e56(int param_1)

{
  int iVar1;
  ushort uStack_a;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_read(*(undefined2 *)(iVar1 + 6),&uStack_a,2);
  *(uint *)(param_1 + 0xd4) = (uint)uStack_a * 500;
  return;
}


/* ---- disassembly ----
ram:00078e56  add -0xc,sp
ram:00078e58  st.w lp,0x8[sp]
ram:00078e5c  st.w r29,0x4[sp]
ram:00078e60  mov r6,r29
ram:00078e62  ld.w 0x64[r29],r10
ram:00078e66  addi 0x60,r10,r10
ram:00078e6a  ld.h 0x0[r10],r16
ram:00078e6e  mov r16,r17
ram:00078e70  add r29,r17
ram:00078e72  mov r17,r6
ram:00078e74  ld.w 0x8[r29],r7
ram:00078e78  ld.w 0x4[r10],r15
ram:00078e7c  mov 0x78e84,lp
ram:00078e82  jmp [r15]
ram:00078e84  ld.hu 0x6[r10],r14
ram:00078e88  mov r14,r6
ram:00078e8a  movea 0x2,sp,r7
ram:00078e8e  mov 0x2,r8
ram:00078e90  jarl 0x0006aa30,lp
ram:00078e94  ld.hu 0x2[sp],r10
ram:00078e98  mov r10,r11
ram:00078e9a  mulu 0x1f4,r11,r0
ram:00078e9e  mov r11,r13
ram:00078ea0  st.w r13,0xd4[r29]
ram:00078ea4  ld.w 0x8[sp],lp
ram:00078ea8  ld.w 0x4[sp],r29
ram:00078eac  add 0xc,sp
ram:00078eae  jmp [lp]
*/
