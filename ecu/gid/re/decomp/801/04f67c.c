// FUN_ram_0004f67c @ ram:0004f67c  (12 bytes)

int FUN_ram_0004f67c(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:0004f67c  ld.bu 0x17d[r6],r17
ram:0004f680  addi -0x1,r17,r10
ram:0004f684  sxh r10
ram:0004f686  jmp [lp]
*/
