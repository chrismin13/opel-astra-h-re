// FUN_ram_000bbbe4 @ ram:000bbbe4  (22 bytes)

undefined1 FUN_ram_000bbbe4(void)

{
  return *(undefined1 *)(*(int *)(DAT_ram_01045de4 + 0x18) + 0x11);
}


/* ---- disassembly ----
ram:000bbbe4  movhi 0x104,r0,r10
ram:000bbbe8  ld.w 0x5de4[r10],r10
ram:000bbbec  ld.w 0x18[r10],r10
ram:000bbbf0  ld.b 0x11[r10],r10
ram:000bbbf4  andi 0xff,r10,r10
ram:000bbbf8  jmp [lp]
*/
