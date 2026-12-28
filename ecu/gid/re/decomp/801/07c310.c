// FUN_ram_0007c310 @ ram:0007c310  (92 bytes)

void FUN_ram_0007c310(int param_1)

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
ram:0007c310  add -0x8,sp
ram:0007c312  st.w lp,0x4[sp]
ram:0007c316  st.w r29,0x0[sp]
ram:0007c31a  mov r6,r29
ram:0007c31c  ld.w 0x4[r29],r10
ram:0007c320  addi 0x20,r10,r10
ram:0007c324  ld.h 0x0[r10],r16
ram:0007c328  mov r16,r17
ram:0007c32a  add r29,r17
ram:0007c32c  mov r17,r6
ram:0007c32e  ld.w 0x4[r10],r15
ram:0007c332  mov 0x7c33a,lp
ram:0007c338  jmp [r15]
ram:0007c33a  st.h r10,0x10[r29]
ram:0007c33e  ld.w 0x4[r29],r10
ram:0007c342  addi 0x28,r10,r10
ram:0007c346  ld.h 0x0[r10],r13
ram:0007c34a  mov r13,r14
ram:0007c34c  add r29,r14
ram:0007c34e  mov r14,r6
ram:0007c350  mov 0x0,r7
ram:0007c352  mov 0x1,r8
ram:0007c354  ld.w 0x4[r10],r12
ram:0007c358  mov 0x7c360,lp
ram:0007c35e  jmp [r12]
ram:0007c360  ld.w 0x4[sp],lp
ram:0007c364  ld.w 0x0[sp],r29
ram:0007c368  add 0x8,sp
ram:0007c36a  jmp [lp]
*/
