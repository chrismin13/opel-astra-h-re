// FUN_ram_000bbb08 @ ram:000bbb08  (40 bytes)

void FUN_ram_000bbb08(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000c023e((int)*(short *)(param_1 + 6),*(undefined4 *)(param_1 + 0x10));
  FUN_ram_000abd58(param_1 + 0x14,0,uVar1);
  return;
}


/* ---- disassembly ----
ram:000bbb08  add -0x4,sp
ram:000bbb0a  st.w lp,0x0[sp]
ram:000bbb0e  mov r6,r12
ram:000bbb10  ld.h 0x6[r12],r6
ram:000bbb14  ld.w 0x10[r12],r7
ram:000bbb18  jarl 0x000c023e,lp
ram:000bbb1c  addi 0x14,r12,r6
ram:000bbb20  mov r10,r8
ram:000bbb22  mov 0x0,r7
ram:000bbb24  jarl 0x000abd58,lp
ram:000bbb28  ld.w 0x0[sp],lp
ram:000bbb2c  add 0x4,sp
ram:000bbb2e  jmp [lp]
*/
