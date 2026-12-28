// FUN_ram_00078f84 @ ram:00078f84  (64 bytes)

void FUN_ram_00078f84(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_000789e2(param_1);
  FUN_ram_000bcaae(param_1 + 0xc,"%d.%d",uVar1 / 10,(int)uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00078f84  add -0x8,sp
ram:00078f86  st.w lp,0x4[sp]
ram:00078f8a  st.w r29,0x0[sp]
ram:00078f8e  mov r6,r29
ram:00078f90  mov r29,r6
ram:00078f92  jarl 0x000789e2,lp
ram:00078f96  movea 0xc,r29,r6
ram:00078f9a  mov 0xa,r16
ram:00078f9c  mov r10,r15
ram:00078f9e  divh r16,r15
ram:00078fa0  mov r15,r17
ram:00078fa2  mov r17,r8
ram:00078fa4  mov 0xa,r13
ram:00078fa6  mov r10,r12
ram:00078fa8  divh r13,r12,r14
ram:00078fac  mov r14,r9
ram:00078fae  mov 0xd4bd8,r7
ram:00078fb4  jarl 0x000bcaae,lp
ram:00078fb8  ld.w 0x4[sp],lp
ram:00078fbc  ld.w 0x0[sp],r29
ram:00078fc0  add 0x8,sp
ram:00078fc2  jmp [lp]
*/
