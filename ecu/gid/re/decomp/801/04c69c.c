// FUN_ram_0004c69c @ ram:0004c69c  (64 bytes)

undefined4 FUN_ram_0004c69c(int param_1)

{
  if (*(char *)(param_1 + 0xd8) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  FUN_ram_0006852e(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004c69c  add -0x8,sp
ram:0004c69e  st.w lp,0x4[sp]
ram:0004c6a2  st.w r29,0x0[sp]
ram:0004c6a6  mov r6,r29
ram:0004c6a8  ld.bu 0xd8[r29],r17
ram:0004c6ac  cmp r0,r17
ram:0004c6ae  be 0x0004c6c8
ram:0004c6b0  ld.w 0x2c[r29],r10
ram:0004c6b4  ld.h 0x10[r10],r15
ram:0004c6b8  ld.w 0x14[r10],r14
ram:0004c6bc  mov 0x4c6c8,lp
ram:0004c6c2  mov r15,r6
ram:0004c6c4  add r29,r6
ram:0004c6c6  jmp [r14]
ram:0004c6c8  LAB_ram_0004c6c8: mov r29,r6
ram:0004c6ca  jarl 0x0006852e,lp
ram:0004c6ce  ld.w 0x4[sp],lp
ram:0004c6d2  ld.w 0x0[sp],r29
ram:0004c6d6  mov 0x1,r10
ram:0004c6d8  add 0x8,sp
ram:0004c6da  jmp [lp]
*/
