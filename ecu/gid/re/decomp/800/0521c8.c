// FUN_ram_000521c8 @ ram:000521c8  (14 bytes)

void FUN_ram_000521c8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000521c8  cmp r0,r6
ram:000521ca  be 0x000521d4
ram:000521cc  shr 0x1,r7
ram:000521ce  bnc 0x000521d4
ram:000521d0  jr 0x000b5428
ram:000521d4  LAB_ram_000521d4: jmp [lp]
*/
