// FUN_ram_000b6698 @ ram:000b6698  (18 bytes)

undefined1 FUN_ram_000b6698(void)

{
  return *(undefined1 *)(DAT_ram_010454b8 + 0x15);
}


/* ---- disassembly ----
ram:000b6698  movhi 0x104,r0,r10
ram:000b669c  ld.w 0x54b8[r10],r10
ram:000b66a0  ld.b 0x15[r10],r10
ram:000b66a4  andi 0xff,r10,r10
ram:000b66a8  jmp [lp]
*/
