// FUN_ram_00057952 @ ram:00057952  (12 bytes)

int FUN_ram_00057952(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:00057952  ld.bu 0x17d[r6],r17
ram:00057956  addi -0x1,r17,r10
ram:0005795a  sxh r10
ram:0005795c  jmp [lp]
*/
