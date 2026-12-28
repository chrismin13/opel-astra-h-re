// ListView_LastPos @ ram:000520ec  (16 bytes)

int ListView_LastPos(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  return iVar1 * (uint)(0 < iVar1);
}


/* ---- disassembly ----
ram:000520ec  ld.w 0x8[r6],r17
ram:000520f0  addi -0x1,r17,r10
ram:000520f4  cmp r0,r10
ram:000520f6  cmovle r0,r10,r10
ram:000520fa  jmp [lp]
*/
