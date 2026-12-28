// FUN_ram_0004e598 @ ram:0004e598  (12 bytes)

int FUN_ram_0004e598(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:0004e598  ld.bu 0x17d[r6],r17
ram:0004e59c  addi -0x1,r17,r10
ram:0004e5a0  sxh r10
ram:0004e5a2  jmp [lp]
*/
