// FUN_ram_000bad24 @ ram:000bad24  (22 bytes)

undefined1 FUN_ram_000bad24(void)

{
  return *(undefined1 *)(*(int *)(DAT_ram_010454b8 + 0x18) + 0x11);
}


/* ---- disassembly ----
ram:000bad24  movhi 0x104,r0,r10
ram:000bad28  ld.w 0x54b8[r10],r10
ram:000bad2c  ld.w 0x18[r10],r10
ram:000bad30  ld.b 0x11[r10],r10
ram:000bad34  andi 0xff,r10,r10
ram:000bad38  jmp [lp]
*/
