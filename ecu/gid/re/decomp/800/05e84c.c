// FUN_ram_0005e84c @ ram:0005e84c  (14 bytes)

void FUN_ram_0005e84c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0005e84c  cmp r0,r6
ram:0005e84e  be 0x0005e858
ram:0005e850  shr 0x1,r7
ram:0005e852  bnc 0x0005e858
ram:0005e854  jr 0x000b5428
ram:0005e858  LAB_ram_0005e858: jmp [lp]
*/
