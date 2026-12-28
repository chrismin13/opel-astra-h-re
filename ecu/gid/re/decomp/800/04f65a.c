// FUN_ram_0004f65a @ ram:0004f65a  (12 bytes)

int FUN_ram_0004f65a(int param_1)

{
  return (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
}


/* ---- disassembly ----
ram:0004f65a  ld.bu 0x17d[r6],r17
ram:0004f65e  addi -0x1,r17,r10
ram:0004f662  sxh r10
ram:0004f664  jmp [lp]
*/
