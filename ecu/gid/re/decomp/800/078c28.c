// FUN_ram_00078c28 @ ram:00078c28  (166 bytes)

void FUN_ram_00078c28(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  FUN_ram_0006a736(*(undefined2 *)(iVar1 + 6),param_1 + 0xd4,2);
  FUN_ram_0006a736(*(undefined2 *)(iVar1 + 4),param_1 + 0xac,2);
  FUN_ram_00070962(param_1,*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x30) = 6;
  (**(code **)(*(int *)(param_1 + 100) + 0x6c))
            (*(short *)(*(int *)(param_1 + 100) + 0x68) + param_1);
  FUN_ram_0007be6e(param_1 + 0x68);
  return;
}


/* ---- disassembly ----
ram:00078c28  add -0xc,sp
ram:00078c2a  st.w lp,0x8[sp]
ram:00078c2e  st.w r28,0x4[sp]
ram:00078c32  st.w r29,0x0[sp]
ram:00078c36  mov r6,r29
ram:00078c38  st.w r0,0xd4[r29]
ram:00078c3c  st.w r0,0xac[r29]
ram:00078c40  st.w r0,0xb0[r29]
ram:00078c44  ld.w 0x64[r29],r12
ram:00078c48  addi 0x60,r12,r12
ram:00078c4c  ld.h 0x0[r12],r16
ram:00078c50  mov r16,r17
ram:00078c52  add r29,r17
ram:00078c54  mov r17,r6
ram:00078c56  ld.w 0x8[r29],r7
ram:00078c5a  ld.w 0x4[r12],r15
ram:00078c5e  mov 0x78c66,lp
ram:00078c64  jmp [r15]
ram:00078c66  mov r10,r28
ram:00078c68  ld.hu 0x6[r28],r14
ram:00078c6c  mov r14,r6
ram:00078c6e  movea 0xd4,r29,r7
ram:00078c72  mov 0x2,r8
ram:00078c74  jarl 0x0006a736,lp
ram:00078c78  ld.hu 0x4[r28],r13
ram:00078c7c  mov r13,r6
ram:00078c7e  movea 0xac,r29,r7
ram:00078c82  mov 0x2,r8
ram:00078c84  jarl 0x0006a736,lp
ram:00078c88  mov r29,r6
ram:00078c8a  ld.w 0x34[r29],r7
ram:00078c8e  jarl 0x00070962,lp
ram:00078c92  mov 0x6,r12
ram:00078c94  st.w r12,0x30[r29]
ram:00078c98  ld.w 0x64[r29],r12
ram:00078c9c  addi 0x68,r12,r12
ram:00078ca0  ld.h 0x0[r12],r10
ram:00078ca4  mov r10,r11
ram:00078ca6  add r29,r11
ram:00078ca8  mov r11,r6
ram:00078caa  ld.w 0x4[r12],r17
ram:00078cae  mov 0x78cb6,lp
ram:00078cb4  jmp [r17]
ram:00078cb6  movea 0x68,r29,r6
ram:00078cba  jarl 0x0007be6e,lp
ram:00078cbe  ld.w 0x8[sp],lp
ram:00078cc2  ld.w 0x0[sp],r29
ram:00078cc6  ld.w 0x4[sp],r28
ram:00078cca  add 0xc,sp
ram:00078ccc  jmp [lp]
*/
