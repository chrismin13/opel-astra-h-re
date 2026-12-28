// FUN_ram_000b7558 @ ram:000b7558  (18 bytes)

undefined1 FUN_ram_000b7558(void)

{
  return *(undefined1 *)(DAT_ram_01045de4 + 0x15);
}


/* ---- disassembly ----
ram:000b7558  movhi 0x104,r0,r10
ram:000b755c  ld.w 0x5de4[r10],r10
ram:000b7560  ld.b 0x15[r10],r10
ram:000b7564  andi 0xff,r10,r10
ram:000b7568  jmp [lp]
*/
