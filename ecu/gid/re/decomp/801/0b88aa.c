// FUN_ram_000b88aa @ ram:000b88aa  (14 bytes)

undefined1 FUN_ram_000b88aa(void)

{
  return DAT_ram_01045dcc;
}


/* ---- disassembly ----
ram:000b88aa  movhi 0x104,r0,r10
ram:000b88ae  ld.b 0x5dcc[r10],r10
ram:000b88b2  andi 0xff,r10,r10
ram:000b88b6  jmp [lp]
*/
