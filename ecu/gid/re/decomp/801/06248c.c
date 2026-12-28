// FUN_ram_0006248c @ ram:0006248c  (14 bytes)

void FUN_ram_0006248c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0006248c  cmp r0,r6
ram:0006248e  be 0x00062498
ram:00062490  shr 0x1,r7
ram:00062492  bnc 0x00062498
ram:00062494  jr 0x000b62e8
ram:00062498  LAB_ram_00062498: jmp [lp]
*/
