// FUN_ram_000a9e44 @ ram:000a9e44  (10 bytes)

void FUN_ram_000a9e44(void)

{
  DAT_ram_fffff16e = DAT_ram_fffff16e | 0x40;
  return;
}


/* ---- disassembly ----
ram:000a9e44  movea -0xe92,r0,r17
ram:000a9e48  set1 0x6,0x0[r17]
ram:000a9e4c  jmp [lp]
*/
