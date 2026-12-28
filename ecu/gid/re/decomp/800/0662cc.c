// FUN_ram_000662cc @ ram:000662cc  (14 bytes)

void FUN_ram_000662cc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000662cc  cmp r0,r6
ram:000662ce  be 0x000662d8
ram:000662d0  shr 0x1,r7
ram:000662d2  bnc 0x000662d8
ram:000662d4  jr 0x000b5428
ram:000662d8  LAB_ram_000662d8: jmp [lp]
*/
