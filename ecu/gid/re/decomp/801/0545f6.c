// FUN_ram_000545f6 @ ram:000545f6  (16 bytes)

int FUN_ram_000545f6(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  return iVar1 * (uint)(0 < iVar1);
}


/* ---- disassembly ----
ram:000545f6  ld.w 0x8[r6],r17
ram:000545fa  addi -0x1,r17,r10
ram:000545fe  cmp r0,r10
ram:00054600  cmovle r0,r10,r10
ram:00054604  jmp [lp]
*/
