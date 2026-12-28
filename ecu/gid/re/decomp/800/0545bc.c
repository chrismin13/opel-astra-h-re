// FUN_ram_000545bc @ ram:000545bc  (16 bytes)

int FUN_ram_000545bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  return iVar1 * (uint)(0 < iVar1);
}


/* ---- disassembly ----
ram:000545bc  ld.w 0x8[r6],r17
ram:000545c0  addi -0x1,r17,r10
ram:000545c4  cmp r0,r10
ram:000545c6  cmovle r0,r10,r10
ram:000545ca  jmp [lp]
*/
