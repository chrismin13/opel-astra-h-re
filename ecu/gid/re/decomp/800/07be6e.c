// FUN_ram_0007be6e @ ram:0007be6e  (92 bytes)

void FUN_ram_0007be6e(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x24))
                    (*(short *)(*(int *)(param_1 + 4) + 0x20) + param_1);
  *(undefined2 *)(param_1 + 0x10) = uVar1;
  (**(code **)(*(int *)(param_1 + 4) + 0x2c))
            (*(short *)(*(int *)(param_1 + 4) + 0x28) + param_1,0,1);
  return;
}


/* ---- disassembly ----
ram:0007be6e  add -0x8,sp
ram:0007be70  st.w lp,0x4[sp]
ram:0007be74  st.w r29,0x0[sp]
ram:0007be78  mov r6,r29
ram:0007be7a  ld.w 0x4[r29],r10
ram:0007be7e  addi 0x20,r10,r10
ram:0007be82  ld.h 0x0[r10],r16
ram:0007be86  mov r16,r17
ram:0007be88  add r29,r17
ram:0007be8a  mov r17,r6
ram:0007be8c  ld.w 0x4[r10],r15
ram:0007be90  mov 0x7be98,lp
ram:0007be96  jmp [r15]
ram:0007be98  st.h r10,0x10[r29]
ram:0007be9c  ld.w 0x4[r29],r10
ram:0007bea0  addi 0x28,r10,r10
ram:0007bea4  ld.h 0x0[r10],r13
ram:0007bea8  mov r13,r14
ram:0007beaa  add r29,r14
ram:0007beac  mov r14,r6
ram:0007beae  mov 0x0,r7
ram:0007beb0  mov 0x1,r8
ram:0007beb2  ld.w 0x4[r10],r12
ram:0007beb6  mov 0x7bebe,lp
ram:0007bebc  jmp [r12]
ram:0007bebe  ld.w 0x4[sp],lp
ram:0007bec2  ld.w 0x0[sp],r29
ram:0007bec6  add 0x8,sp
ram:0007bec8  jmp [lp]
*/
