// FUN_ram_0007832e @ ram:0007832e  (34 bytes)

void FUN_ram_0007832e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007832e  add -0x4,sp
ram:00078330  st.w lp,0x0[sp]
ram:00078334  mov r6,r10
ram:00078336  cmp r0,r10
ram:00078338  be 0x00078348
ram:0007833a  andi 0x1,r7,r17
ram:0007833e  cmp r0,r17
ram:00078340  be 0x00078348
ram:00078342  mov r10,r6
ram:00078344  jarl 0x000b62e8,lp
ram:00078348  LAB_ram_00078348: ld.w 0x0[sp],lp
ram:0007834c  add 0x4,sp
ram:0007834e  jmp [lp]
*/
