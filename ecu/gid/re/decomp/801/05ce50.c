// FUN_ram_0005ce50 @ ram:0005ce50  (14 bytes)

void FUN_ram_0005ce50(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0005ce50  cmp r0,r6
ram:0005ce52  be 0x0005ce5c
ram:0005ce54  shr 0x1,r7
ram:0005ce56  bnc 0x0005ce5c
ram:0005ce58  jr 0x000b62e8
ram:0005ce5c  LAB_ram_0005ce5c: jmp [lp]
*/
