// FUN_ram_00070a1e @ ram:00070a1e  (134 bytes)

void FUN_ram_00070a1e(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 100) + 0x54))
            (*(short *)(*(int *)(param_1 + 100) + 0x50) + param_1);
  FUN_ram_00071190(param_1,2);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  (**(code **)(*(int *)(param_1 + 100) + 0x14))
            (*(short *)(*(int *)(param_1 + 100) + 0x10) + param_1);
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}


/* ---- disassembly ----
ram:00070a1e  add -0xc,sp
ram:00070a20  st.w lp,0x8[sp]
ram:00070a24  st.w r28,0x4[sp]
ram:00070a28  st.w r29,0x0[sp]
ram:00070a2c  mov r6,r29
ram:00070a2e  mov r7,r28
ram:00070a30  ld.w 0x64[r29],r10
ram:00070a34  addi 0x50,r10,r10
ram:00070a38  ld.h 0x0[r10],r16
ram:00070a3c  mov r16,r17
ram:00070a3e  add r29,r17
ram:00070a40  mov r17,r6
ram:00070a42  ld.w 0x4[r10],r15
ram:00070a46  mov 0x70a4e,lp
ram:00070a4c  jmp [r15]
ram:00070a4e  mov r29,r6
ram:00070a50  mov 0x2,r7
ram:00070a52  jarl 0x00071190,lp
ram:00070a56  st.w r0,0x5c[r29]
ram:00070a5a  st.w r0,0x60[r29]
ram:00070a5e  ld.w 0x64[r29],r10
ram:00070a62  addi 0x10,r10,r10
ram:00070a66  ld.h 0x0[r10],r13
ram:00070a6a  mov r13,r14
ram:00070a6c  add r29,r14
ram:00070a6e  mov r14,r6
ram:00070a70  ld.w 0x4[r10],r12
ram:00070a74  mov 0x70a7c,lp
ram:00070a7a  jmp [r12]
ram:00070a7c  mov 0x1,r11
ram:00070a7e  st.b r11,0x38[r29]
ram:00070a82  st.w r0,0x24[r29]
ram:00070a86  st.w r0,0x28[r29]
ram:00070a8a  st.w r28,0x34[r29]
ram:00070a8e  mov 0x1,r10
ram:00070a90  st.b r10,0x2c[r29]
ram:00070a94  ld.w 0x8[sp],lp
ram:00070a98  ld.w 0x0[sp],r29
ram:00070a9c  ld.w 0x4[sp],r28
ram:00070aa0  add 0xc,sp
ram:00070aa2  jmp [lp]
*/
