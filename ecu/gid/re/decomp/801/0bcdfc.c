// FUN_ram_000bcdfc @ ram:000bcdfc  (14 bytes)

undefined1 FUN_ram_000bcdfc(void)

{
  return DAT_ram_01045de0;
}


/* ---- disassembly ----
ram:000bcdfc  movhi 0x104,r0,r10
ram:000bce00  ld.b 0x5de0[r10],r10
ram:000bce04  andi 0xff,r10,r10
ram:000bce08  jmp [lp]
*/
