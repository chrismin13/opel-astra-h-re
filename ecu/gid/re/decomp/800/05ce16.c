// FUN_ram_0005ce16 @ ram:0005ce16  (14 bytes)

void FUN_ram_0005ce16(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0005ce16  cmp r0,r6
ram:0005ce18  be 0x0005ce22
ram:0005ce1a  shr 0x1,r7
ram:0005ce1c  bnc 0x0005ce22
ram:0005ce1e  jr 0x000b5428
ram:0005ce22  LAB_ram_0005ce22: jmp [lp]
*/
