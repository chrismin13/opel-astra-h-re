// FUN_ram_00013df4 @ ram:00013df4  (10 bytes)

void FUN_ram_00013df4(void)

{
  DAT_ram_010030fc = DAT_ram_010030fc | 2;
  return;
}


/* ---- disassembly ----
ram:00013df4  movhi 0x100,r0,r1
ram:00013df8  set1 0x1,0x30fc[r1]
ram:00013dfc  jmp [lp]
*/
