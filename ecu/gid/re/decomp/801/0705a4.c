// FUN_ram_000705a4 @ ram:000705a4  (134 bytes)

void FUN_ram_000705a4(int param_1)

{
  FUN_ram_00070a1e(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_ram_00071190(param_1,6);
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x5c))
            (*(short *)(*(int *)(param_1 + 100) + 0x58) + param_1);
  *(int *)(param_1 + 0x50) = DAT_ram_01045708 + 0xb86;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  return;
}


/* ---- disassembly ----
ram:000705a4  add -0x8,sp
ram:000705a6  st.w lp,0x4[sp]
ram:000705aa  st.w r29,0x0[sp]
ram:000705ae  mov r6,r29
ram:000705b0  mov r29,r6
ram:000705b2  ld.w 0x34[r29],r7
ram:000705b6  jarl 0x00070a1e,lp
ram:000705ba  mov r29,r6
ram:000705bc  mov 0x6,r7
ram:000705be  jarl 0x00071190,lp
ram:000705c2  st.w r0,0x68[r29]
ram:000705c6  st.w r0,0x70[r29]
ram:000705ca  st.w r0,0x6c[r29]
ram:000705ce  st.w r0,0x74[r29]
ram:000705d2  ld.w 0x64[r29],r10
ram:000705d6  addi 0x58,r10,r10
ram:000705da  ld.h 0x0[r10],r16
ram:000705de  mov r16,r17
ram:000705e0  add r29,r17
ram:000705e2  mov r17,r6
ram:000705e4  ld.w 0x4[r10],r15
ram:000705e8  mov 0x705f0,lp
ram:000705ee  jmp [r15]
ram:000705f0  movhi 0x104,r0,r13
ram:000705f4  ld.w 0x5708[r13],r13
ram:000705f8  addi 0xb86,r13,r14
ram:000705fc  st.w r14,0x50[r29]
ram:00070600  ld.w 0x64[r29],r10
ram:00070604  addi 0x68,r10,r10
ram:00070608  ld.h 0x0[r10],r11
ram:0007060c  mov r11,r12
ram:0007060e  add r29,r12
ram:00070610  mov r12,r6
ram:00070612  ld.w 0x4[r10],r10
ram:00070616  mov 0x7061e,lp
ram:0007061c  jmp [r10]
ram:0007061e  ld.w 0x4[sp],lp
ram:00070622  ld.w 0x0[sp],r29
ram:00070626  add 0x8,sp
ram:00070628  jmp [lp]
*/
