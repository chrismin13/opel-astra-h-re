// FUN_ram_000bb332 @ ram:000bb332  (16 bytes)

void FUN_ram_000bb332(short param_1)

{
  FUN_ram_000bb280((int)param_1,0xfffff001,0xfffff001);
  return;
}


/* ---- disassembly ----
ram:000bb332  shl 0x10,r6
ram:000bb334  sar 0x10,r6
ram:000bb336  movea -0xfff,r0,r7
ram:000bb33a  movea -0xfff,r0,r8
ram:000bb33e  jr 0x000bb280
*/
