// FUN_ram_00062490 @ ram:00062490  (14 bytes)

void FUN_ram_00062490(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00062490  cmp r0,r6
ram:00062492  be 0x0006249c
ram:00062494  shr 0x1,r7
ram:00062496  bnc 0x0006249c
ram:00062498  jr 0x000b5428
ram:0006249c  LAB_ram_0006249c: jmp [lp]
*/
