// FUN_ram_000ba040 @ ram:000ba040  (10 bytes)

int FUN_ram_000ba040(void)

{
  return (int)DAT_ram_01045928;
}


/* ---- disassembly ----
ram:000ba040  movhi 0x104,r0,r10
ram:000ba044  ld.h 0x5928[r10],r10
ram:000ba048  jmp [lp]
*/
