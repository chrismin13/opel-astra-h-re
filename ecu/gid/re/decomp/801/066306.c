// FUN_ram_00066306 @ ram:00066306  (14 bytes)

void FUN_ram_00066306(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00066306  cmp r0,r6
ram:00066308  be 0x00066312
ram:0006630a  shr 0x1,r7
ram:0006630c  bnc 0x00066312
ram:0006630e  jr 0x000b62e8
ram:00066312  LAB_ram_00066312: jmp [lp]
*/
