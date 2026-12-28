// FUN_ram_0007b32c @ ram:0007b32c  (90 bytes)

undefined4 FUN_ram_0007b32c(int param_1)

{
  FUN_ram_0008e788(*(undefined4 *)(param_1 + 0x114),0);
  FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 0x110) + 0x44))
            ((int)*(short *)(**(int **)(param_1 + 0x110) + 0x40) + *(int *)(param_1 + 0x110));
  return 1;
}


/* ---- disassembly ----
ram:0007b32c  add -0x8,sp
ram:0007b32e  st.w lp,0x4[sp]
ram:0007b332  st.w r29,0x0[sp]
ram:0007b336  mov r6,r29
ram:0007b338  ld.w 0x114[r29],r6
ram:0007b33c  mov 0x0,r7
ram:0007b33e  jarl 0x0008e788,lp
ram:0007b342  ld.w 0x114[r29],r6
ram:0007b346  ld.bu 0x4[r29],r17
ram:0007b34a  mov r17,r7
ram:0007b34c  jarl 0x0008eb4c,lp
ram:0007b350  ld.w 0x110[r29],r16
ram:0007b354  ld.w 0x0[r16],r10
ram:0007b358  addi 0x40,r10,r10
ram:0007b35c  ld.h 0x0[r10],r14
ram:0007b360  ld.w 0x110[r29],r13
ram:0007b364  mov r14,r15
ram:0007b366  add r13,r15
ram:0007b368  mov r15,r6
ram:0007b36a  ld.w 0x4[r10],r12
ram:0007b36e  mov 0x7b376,lp
ram:0007b374  jmp [r12]
ram:0007b376  mov 0x1,r11
ram:0007b378  mov r11,r10
ram:0007b37a  ld.w 0x4[sp],lp
ram:0007b37e  ld.w 0x0[sp],r29
ram:0007b382  add 0x8,sp
ram:0007b384  jmp [lp]
*/
