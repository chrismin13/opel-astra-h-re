// FUN_ram_000bc1f2 @ ram:000bc1f2  (16 bytes)

void FUN_ram_000bc1f2(short param_1)

{
  FUN_ram_000bc140((int)param_1,0xfffff001,0xfffff001);
  return;
}


/* ---- disassembly ----
ram:000bc1f2  shl 0x10,r6
ram:000bc1f4  sar 0x10,r6
ram:000bc1f6  movea -0xfff,r0,r7
ram:000bc1fa  movea -0xfff,r0,r8
ram:000bc1fe  jr 0x000bc140
*/
