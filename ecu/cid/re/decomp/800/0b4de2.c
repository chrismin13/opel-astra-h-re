// FUN_ram_000b4de2 @ ram:000b4de2  (28 bytes)

int FUN_ram_000b4de2(void)

{
  return (int)(short)(ushort)*(byte *)(DAT_ram_010d46cc + 0x14) *
         (int)(short)(ushort)*(byte *)(DAT_ram_010d46cc + 0x17);
}


/* ---- disassembly ----
ram:000b4de2  movhi 0x10d,r0,r11
ram:000b4de6  ld.w 0x46cc[r11],r11
ram:000b4dea  ld.b 0x14[r11],r10
ram:000b4dee  ld.b 0x17[r11],r11
ram:000b4df2  andi 0xff,r10,r10
ram:000b4df6  andi 0xff,r11,r11
ram:000b4dfa  mulh r11,r10
ram:000b4dfc  jmp [lp]
*/
