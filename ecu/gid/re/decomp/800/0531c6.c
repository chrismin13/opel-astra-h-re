// FUN_ram_000531c6 @ ram:000531c6  (14 bytes)

void FUN_ram_000531c6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000531c6  cmp r0,r6
ram:000531c8  be 0x000531d2
ram:000531ca  shr 0x1,r7
ram:000531cc  bnc 0x000531d2
ram:000531ce  jr 0x000b5428
ram:000531d2  LAB_ram_000531d2: jmp [lp]
*/
