// FUN_ram_00057918 @ ram:00057918  (12 bytes)

int FUN_ram_00057918(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:00057918  ld.bu 0x17d[r6],r17
ram:0005791c  addi -0x1,r17,r10
ram:00057920  sxh r10
ram:00057922  jmp [lp]
*/
