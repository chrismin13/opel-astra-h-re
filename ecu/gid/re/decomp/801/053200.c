// FUN_ram_00053200 @ ram:00053200  (14 bytes)

void FUN_ram_00053200(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00053200  cmp r0,r6
ram:00053202  be 0x0005320c
ram:00053204  shr 0x1,r7
ram:00053206  bnc 0x0005320c
ram:00053208  jr 0x000b62e8
ram:0005320c  LAB_ram_0005320c: jmp [lp]
*/
