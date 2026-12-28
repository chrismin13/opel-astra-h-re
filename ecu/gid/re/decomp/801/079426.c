// FUN_ram_00079426 @ ram:00079426  (64 bytes)

void FUN_ram_00079426(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_00078e84(param_1);
  FUN_ram_000bd96e(param_1 + 0xc,"%d.%d",uVar1 / 10,(int)uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00079426  add -0x8,sp
ram:00079428  st.w lp,0x4[sp]
ram:0007942c  st.w r29,0x0[sp]
ram:00079430  mov r6,r29
ram:00079432  mov r29,r6
ram:00079434  jarl 0x00078e84,lp
ram:00079438  movea 0xc,r29,r6
ram:0007943c  mov 0xa,r16
ram:0007943e  mov r10,r15
ram:00079440  divh r16,r15
ram:00079442  mov r15,r17
ram:00079444  mov r17,r8
ram:00079446  mov 0xa,r13
ram:00079448  mov r10,r12
ram:0007944a  divh r13,r12,r14
ram:0007944e  mov r14,r9
ram:00079450  mov 0xd5d14,r7
ram:00079456  jarl 0x000bd96e,lp
ram:0007945a  ld.w 0x4[sp],lp
ram:0007945e  ld.w 0x0[sp],r29
ram:00079462  add 0x8,sp
ram:00079464  jmp [lp]
*/
