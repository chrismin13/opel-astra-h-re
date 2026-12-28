// FUN_ram_000bc9c8 @ ram:000bc9c8  (40 bytes)

void FUN_ram_000bc9c8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000c10fe((int)*(short *)(param_1 + 6),*(undefined4 *)(param_1 + 0x10));
  FUN_ram_000acc18(param_1 + 0x14,0,uVar1);
  return;
}


/* ---- disassembly ----
ram:000bc9c8  add -0x4,sp
ram:000bc9ca  st.w lp,0x0[sp]
ram:000bc9ce  mov r6,r12
ram:000bc9d0  ld.h 0x6[r12],r6
ram:000bc9d4  ld.w 0x10[r12],r7
ram:000bc9d8  jarl 0x000c10fe,lp
ram:000bc9dc  addi 0x14,r12,r6
ram:000bc9e0  mov r10,r8
ram:000bc9e2  mov 0x0,r7
ram:000bc9e4  jarl 0x000acc18,lp
ram:000bc9e8  ld.w 0x0[sp],lp
ram:000bc9ec  add 0x4,sp
ram:000bc9ee  jmp [lp]
*/
