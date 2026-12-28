// ListView_LastPos @ ram:0005220e  (16 bytes)

int ListView_LastPos(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  return iVar1 * (uint)(0 < iVar1);
}


/* ---- disassembly ----
ram:0005220e  ld.w 0x8[r6],r17
ram:00052212  addi -0x1,r17,r10
ram:00052216  cmp r0,r10
ram:00052218  cmovle r0,r10,r10
ram:0005221c  jmp [lp]
*/
