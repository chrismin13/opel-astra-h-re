// FUN_ram_000baf00 @ ram:000baf00  (10 bytes)

int FUN_ram_000baf00(void)

{
  return (int)DAT_ram_01046254;
}


/* ---- disassembly ----
ram:000baf00  movhi 0x104,r0,r10
ram:000baf04  ld.h 0x6254[r10],r10
ram:000baf08  jmp [lp]
*/
