// FUN_ram_0004e5ba @ ram:0004e5ba  (12 bytes)

int FUN_ram_0004e5ba(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:0004e5ba  ld.bu 0x17d[r6],r17
ram:0004e5be  addi -0x1,r17,r10
ram:0004e5c2  sxh r10
ram:0004e5c4  jmp [lp]
*/
