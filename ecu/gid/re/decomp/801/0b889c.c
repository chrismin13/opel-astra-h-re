// FUN_ram_000b889c @ ram:000b889c  (14 bytes)

undefined1 FUN_ram_000b889c(void)

{
  return DAT_ram_01045dcd;
}


/* ---- disassembly ----
ram:000b889c  movhi 0x104,r0,r10
ram:000b88a0  ld.b 0x5dcd[r10],r10
ram:000b88a4  andi 0xff,r10,r10
ram:000b88a8  jmp [lp]
*/
