// FUN_ram_000624ca @ ram:000624ca  (14 bytes)

void FUN_ram_000624ca(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000624ca  cmp r0,r6
ram:000624cc  be 0x000624d6
ram:000624ce  shr 0x1,r7
ram:000624d0  bnc 0x000624d6
ram:000624d2  jr 0x000b62e8
ram:000624d6  LAB_ram_000624d6: jmp [lp]
*/
