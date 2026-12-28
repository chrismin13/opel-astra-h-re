// FUN_ram_00062452 @ ram:00062452  (14 bytes)

void FUN_ram_00062452(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00062452  cmp r0,r6
ram:00062454  be 0x0006245e
ram:00062456  shr 0x1,r7
ram:00062458  bnc 0x0006245e
ram:0006245a  jr 0x000b5428
ram:0006245e  LAB_ram_0006245e: jmp [lp]
*/
