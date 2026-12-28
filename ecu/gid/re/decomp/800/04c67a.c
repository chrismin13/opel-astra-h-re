// FUN_ram_0004c67a @ ram:0004c67a  (64 bytes)

undefined4 FUN_ram_0004c67a(int param_1)

{
  if (*(char *)(param_1 + 0xd8) != '\0') {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  }
  FUN_ram_000684f4(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004c67a  add -0x8,sp
ram:0004c67c  st.w lp,0x4[sp]
ram:0004c680  st.w r29,0x0[sp]
ram:0004c684  mov r6,r29
ram:0004c686  ld.bu 0xd8[r29],r17
ram:0004c68a  cmp r0,r17
ram:0004c68c  be 0x0004c6a6
ram:0004c68e  ld.w 0x2c[r29],r10
ram:0004c692  ld.h 0x10[r10],r15
ram:0004c696  ld.w 0x14[r10],r14
ram:0004c69a  mov 0x4c6a6,lp
ram:0004c6a0  mov r15,r6
ram:0004c6a2  add r29,r6
ram:0004c6a4  jmp [r14]
ram:0004c6a6  LAB_ram_0004c6a6: mov r29,r6
ram:0004c6a8  jarl 0x000684f4,lp
ram:0004c6ac  ld.w 0x4[sp],lp
ram:0004c6b0  ld.w 0x0[sp],r29
ram:0004c6b4  mov 0x1,r10
ram:0004c6b6  add 0x8,sp
ram:0004c6b8  jmp [lp]
*/
