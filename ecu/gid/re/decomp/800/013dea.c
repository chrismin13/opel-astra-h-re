// FUN_ram_00013dea @ ram:00013dea  (10 bytes)

void FUN_ram_00013dea(void)

{
  DAT_ram_010030f8 = DAT_ram_010030f8 | 1;
  return;
}


/* ---- disassembly ----
ram:00013dea  movhi 0x100,r0,r1
ram:00013dee  set1 0x0,0x30f8[r1]
ram:00013df2  jmp [lp]
*/
