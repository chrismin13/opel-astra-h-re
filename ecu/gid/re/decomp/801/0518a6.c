// FUN_ram_000518a6 @ ram:000518a6  (14 bytes)

void FUN_ram_000518a6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000518a6  cmp r0,r6
ram:000518a8  be 0x000518b2
ram:000518aa  shr 0x1,r7
ram:000518ac  bnc 0x000518b2
ram:000518ae  jr 0x000b62e8
ram:000518b2  LAB_ram_000518b2: jmp [lp]
*/
